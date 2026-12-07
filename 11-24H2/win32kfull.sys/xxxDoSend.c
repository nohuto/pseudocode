/*
 * XREFs of ?xxxDoSend@@YA_JPEAUtagWND@@I_K_J@Z
 * Callers:
 *     xxxGetWindowText
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDefWindowProc
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxDoSend(struct tagWND *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == *((_QWORD *)PtiCurrent((__int64)a1, a2) + 58) )
  {
    return xxxSendTransformableMessageTimeout(a1, 0xDu, 0, 0, 0LL, 1, 1);
  }
  else
  {
    return xxxDefWindowProc((struct tagTHREADINFO **)a1, 13LL, a3, a4);
  }
}
