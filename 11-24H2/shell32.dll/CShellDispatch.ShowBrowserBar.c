/*
 * XREFs of ?ShowBrowserBar@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellDispatch::ShowBrowserBar(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  int ServiceForWebBrowserApp; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( !a2 || !*a2 || !a4 )
  {
    return 2147942487LL;
  }
  a4->vt = 11;
  a4->iVal = 0;
  v9 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    ServiceForWebBrowserApp = IUnknown_QueryServiceForWebBrowserApp(
                                *((_QWORD *)this + 9),
                                (__int64)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
                                (__int64)&v9);
    if ( ServiceForWebBrowserApp >= 0 )
    {
      v10[2] = 0LL;
      v12 = 0LL;
      v10[0] = 8LL;
      v10[1] = a2;
      v11 = 0LL;
      ServiceForWebBrowserApp = (*(__int64 (__fastcall **)(__int64, _QWORD *, struct tagVARIANT *, __int128 *))(*(_QWORD *)v9 + 440LL))(
                                  v9,
                                  v10,
                                  a3,
                                  &v11);
      if ( ServiceForWebBrowserApp >= 0 )
      {
        a4->iVal = -1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)ServiceForWebBrowserApp;
}
