/*
 * XREFs of ?Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x14002D214
 * Callers:
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x1400A171C (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14002D5C4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x140065F04 (atexit.c)
 */

const struct _tlgProvider_t *WinlogonNotifyProvider::Provider(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 )
  {
    qword_1400E5F50 = 0LL;
    dword_1400E5F5C = 0;
    v4 = &qword_1400E5F48;
    qword_1400E5F48 = (__int64)&WinlogonCoreProvider::`vftable';
    v1 = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    byte_1400E5F58 = 0;
    qword_1400E5F60 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}
