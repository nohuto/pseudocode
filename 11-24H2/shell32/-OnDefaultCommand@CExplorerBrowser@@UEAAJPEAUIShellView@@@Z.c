/*
 * XREFs of ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x1801D1480
 * Callers:
 *     <none>
 * Callees:
 *     FreeIDListArrayChild @ 0x180090790 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::OnDefaultCommand(IUnknown **this, struct IShellView *a2)
{
  HRESULT v4; // ebx
  struct IShellViewVtbl *lpVtbl; // rax
  unsigned int v6; // edx
  __int64 v7; // rbx
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ID; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (*((_DWORD *)this + 139) & 0x40000) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v11 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v11) >= 0 )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
             v11,
             1LL,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v14) >= 0 )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v14,
                 5LL,
                 0LL,
                 0LL) >= 0 )
          {
            v13 = 0LL;
            v16 = 0;
            if ( (*(int (__fastcall **)(LPVOID, unsigned int *, LPVOID **))(*(_QWORD *)ppv + 32LL))(ppv, &v16, &v13) >= 0 )
            {
              v6 = v16;
              if ( v16 )
              {
                v7 = 0LL;
                do
                {
                  if ( (unsigned int)v7 >= v6 )
                    break;
                  ID = ILFindLastID((LPCITEMIDLIST)v13[v7]);
                  v7 = (unsigned int)(v7 + 1);
                  v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD, int))(*(_QWORD *)v11 + 128LL))(
                         v11,
                         1LL,
                         &ID,
                         0LL,
                         256);
                  v6 = v16;
                }
                while ( v8 >= 0 );
                FreeIDListArrayChild(v13, v6);
              }
            }
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return 0;
  }
  return (unsigned int)v4;
}
