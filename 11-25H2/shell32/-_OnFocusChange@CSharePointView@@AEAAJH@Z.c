/*
 * XREFs of ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x180488FBC
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180487240 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_OnFocusChange(CSharePointView *this, int a2)
{
  unsigned int v2; // ebx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  v7 = 0LL;
  if ( v4 && (**v4)(v4, &GUID_000214f1_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    LOBYTE(v2) = a2 == 0;
    (*(void (__fastcall **)(__int64, CSharePointView *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, this, v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
