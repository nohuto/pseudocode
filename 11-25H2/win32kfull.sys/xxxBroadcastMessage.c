/*
 * XREFs of xxxBroadcastMessage
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     EditionxxxBroadcastSPIChange
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 *     xxxSetInformationThread
 * Callees:
 *     xxxBroadcastMessageEx
 */

__int64 __fastcall xxxBroadcastMessage(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned int a5,
        union tagBROADCASTMSG *a6,
        int a7)
{
  return xxxBroadcastMessageEx(0LL, a2, a3, a4, a5, a6, a7, 0);
}
