/*
 * XREFs of ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x180294CF0
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180292F8C (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WriteOrderStreamToRegistry(struct IStream *a1, const unsigned __int16 *a2)
{
  int v3; // ebx
  IStream *v5; // rdi
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v10; // [rsp+70h] [rbp-58h]

  v3 = 0;
  hkey = 0LL;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, &hkey) )
  {
    dwDisposition = 0;
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20006u, 0LL, &hkey, &dwDisposition) )
      return (unsigned int)ResultFromLastError();
    v5 = SHOpenRegStream2W(hkey, &pszStart, L"Order", 0x1001u);
    if ( v5 )
    {
      memset_0(v9, 0, 0x50uLL);
      v3 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v9, 1LL);
      if ( v3 >= 0 )
        v3 = ((__int64 (__fastcall *)(struct IStream *, IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
               a1,
               v5,
               v10,
               0LL,
               0LL);
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v3 = -2147024882;
    }
  }
  RegCloseKey(hkey);
  return (unsigned int)v3;
}
