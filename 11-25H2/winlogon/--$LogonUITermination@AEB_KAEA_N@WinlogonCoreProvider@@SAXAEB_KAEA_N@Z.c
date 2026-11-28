/*
 * XREFs of ??$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z @ 0x1400A95EC
 * Callers:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z @ 0x1400A9E04 (-get@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z.c)
 */

char __fastcall WinlogonCoreProvider::LogonUITermination<unsigned __int64 const &,bool &>(__int64 *a1, char *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  char v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  char *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  v4 = wil::details::static_lazy<WinlogonCoreProvider>::get(
         a1,
         _lambda_51cfe6517bd820bd755d010830599ed9_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v10 = *a1;
      v16 = &v9;
      v14 = &v8;
      v12 = &v10;
      v9 = 0x1000000LL;
      v17 = 8LL;
      v15 = 1LL;
      v13 = 8LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(v6, byte_1400CE304, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v4;
}
