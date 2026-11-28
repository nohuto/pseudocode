/*
 * XREFs of ?_IsHostedInFrame@CDefView@@AEAAHXZ @ 0x1802F6B4C
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802EB380 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_IsHostedInFrame(CDefView *this)
{
  IUnknown *v1; // rcx
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 80);
  v2 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2, &ppvOut) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v5) >= 0 )
    {
      v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
