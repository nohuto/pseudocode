/*
 * XREFs of ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x1803F7810
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x180189210 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::Load(CDynamicStorage *this, struct IStorage *a2)
{
  int Instance; // ebx
  unsigned int v4; // edi
  struct IStorageVtbl *lpVtbl; // rax
  int v7; // eax
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v13[32]; // [rsp+60h] [rbp-9h] BYREF

  Instance = 0;
  v4 = 0;
  while ( Instance >= 0 )
  {
    Instance = StringCchPrintfW(v13, 32LL, L"Item %d", v4);
    if ( Instance >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v12 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, _QWORD, __int64, _DWORD, __int64 *))lpVtbl->OpenStream)(
             a2,
             v13,
             0LL,
             18LL,
             0,
             &v12);
      Instance = v7;
      if ( v7 < 0 )
      {
        if ( v7 == -2147287038 )
          return 0;
      }
      else
      {
        punk = 0LL;
        Instance = CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     3u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)&punk);
        if ( Instance >= 0 )
        {
          v11 = 0LL;
          Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v11);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v12);
            if ( Instance >= 0 )
            {
              ppidl = 0LL;
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                Instance = CDynamicStorage::AddIDList((__int64)this - 8, 1u, (__int64)&ppidl, 0);
                ILFree(ppidl);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    ++v4;
  }
  return (unsigned int)Instance;
}
