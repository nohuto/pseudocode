/*
 * XREFs of ?SignalFinishedFlush@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?FlushChannels@CComposition@@QEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 */

void __fastcall CChannelContext::SignalFinishedFlush(CChannelContext *this)
{
  signed __int32 v1; // eax
  int v2; // [rsp+30h] [rbp-28h] BYREF
  __int128 v3; // [rsp+34h] [rbp-24h]
  __int64 v4; // [rsp+44h] [rbp-14h]

  v2 = 1;
  v3 = 0LL;
  v4 = 0LL;
  v1 = CChannelContext::PostMessageToChannel(this, (const struct MIL_MESSAGE *)&v2);
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0x78u, 0LL);
  }
}
