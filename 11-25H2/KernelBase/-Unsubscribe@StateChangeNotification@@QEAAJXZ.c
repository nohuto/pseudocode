/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18010E604
 * Callers:
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010EEA8 (--1StateChangeNotification@@QEAA@XZ.c)
 *     _lambda_230d3627a5a4e3fb4fedd74abfd5a98b_::operator() @ 0x18013CAD4 (_lambda_230d3627a5a4e3fb4fedd74abfd5a98b_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  __int64 v2; // rcx
  int v3; // eax
  char *v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 3);
  if ( !v2 )
    return 0LL;
  v3 = RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
  if ( v3 >= 0 )
  {
    *(_OWORD *)this = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    return 0LL;
  }
  v6 = *((_DWORD *)this + 5);
  LODWORD(v5) = *((_DWORD *)this + 4);
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x119,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v3,
           (unsigned __int64)"RtlUnsubscribeWnfNotificationWaitForCompletion %lu:%lu",
           v5,
           v6);
}
