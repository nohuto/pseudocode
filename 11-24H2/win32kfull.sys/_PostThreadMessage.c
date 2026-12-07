/*
 * XREFs of _PostThreadMessage
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     EditionPostInertiaMessage
 *     NtUserPostThreadMessage
 *     xxxProcessEventMessage
 * Callees:
 *     _PostThreadMessageEx
 */

__int64 __fastcall PostThreadMessage(struct tagTHREADINFO *a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  ULONG v9[6]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)v9 = 0LL;
  SetUnavailableInputSource((__int64)v9);
  return PostThreadMessageEx(a1, a2, a3, a4, v9);
}
