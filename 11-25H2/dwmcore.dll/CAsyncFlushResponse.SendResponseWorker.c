/*
 * XREFs of ?SendResponseWorker@CAsyncFlushResponse@@CAJPEAVCChannelContext@@IJ@Z
 * Callers:
 *     ?Channel_AsyncFlush@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ASYNCFLUSH@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 */

__int64 __fastcall CAsyncFlushResponse::SendResponseWorker(
        struct CChannelContext *a1,
        unsigned int a2,
        unsigned int a3)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+34h] [rbp-24h]
  __int64 v8; // [rsp+44h] [rbp-14h]

  v6 = 13;
  v7 = 0LL;
  *(_QWORD *)((char *)&v7 + 4) = __PAIR64__(a3, a2);
  v8 = 0LL;
  v3 = CChannelContext::PostMessageToChannel(a1, (const struct MIL_MESSAGE *)&v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x74u, 0LL);
  }
  return v4;
}
