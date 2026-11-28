/*
 * XREFs of ?GetPositionCookie@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1802CA4E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::GetPositionCookie(CExplorerBrowser *this, unsigned int *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a2 )
  {
    v4 = *((_QWORD *)this + 18);
    if ( v4 )
    {
      v6 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 120LL))(
             v4,
             0LL,
             &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
             &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
