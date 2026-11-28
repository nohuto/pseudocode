/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$16 @ 0x180370B01
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801FBCC0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_16(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v6; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 112) = v3;
  if ( v3 != -2147023781
    && !Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(*(Microsoft::Diagnostics::ETWConsumer **)(a2 + 136)) )
  {
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 8696),
      388LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3,
      v6);
  }
  return 0LL;
}
