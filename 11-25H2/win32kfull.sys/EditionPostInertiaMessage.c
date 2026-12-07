/*
 * XREFs of EditionPostInertiaMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     _PostThreadMessage
 *     Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EditionPostInertiaMessage(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagTHREADINFO *a5)
{
  struct tagTHREADINFO **v5; // rbp

  v5 = *(struct tagTHREADINFO ***)(a1 + 80);
  if ( a5 )
  {
    return PostThreadMessage(a5, a2, a3, a4);
  }
  if ( !(unsigned int)Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline() || PtiCurrent() )
  {
    return PostMessage((struct tagWND *)v5, a2, a3, a4);
  }
  return PostEventMessageEx(v5[2], *((struct tagQ **)v5[2] + 59), 7u, (struct tagWND *)v5, a2, a3, a4, 0LL);
}
