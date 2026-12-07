/*
 * XREFs of IsMiPPointerMessage
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PointerMsgIdFromHookCall@@YA_KPEAUtagTHREADINFO@@I_J@Z
 *     xxxRealInternalGetMessage
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     IsPointerInputClientMessage
 */

_BOOL8 __fastcall IsMiPPointerMessage(unsigned int a1, unsigned __int64 a2)
{
  int v2; // ecx

  if ( a1 - 577 > 3 && !IsPointerInputClientMessage(a1) )
  {
    if ( v2 != 528 || (_WORD)a2 != 582 )
    {
      return 0LL;
    }
    a2 >>= 16;
  }
  return (_WORD)a2 == 1;
}
