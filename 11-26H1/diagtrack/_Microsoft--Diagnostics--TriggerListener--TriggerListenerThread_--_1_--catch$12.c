/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$12 @ 0x180370BA4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch_12(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+20h] [rbp-18h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 264),
      250LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      (const char *)v3,
      v5);
  return 0LL;
}
