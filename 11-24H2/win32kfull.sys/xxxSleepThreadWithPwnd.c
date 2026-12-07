/*
 * XREFs of xxxSleepThreadWithPwnd
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall xxxSleepThreadWithPwnd(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  struct tagTHREADINFO **v4; // rbx
  unsigned int v5; // edi

  v2 = 0;
  v3 = a2;
  v4 = (struct tagTHREADINFO **)a1;
  if ( (a2 & 7) == 7 || (a2 & 6) != 0 && (a1 = *((_QWORD *)PtiCurrent(a1, a2) + 59), *(_QWORD *)(a1 + 128)) )
  {
    if ( v4[2] == PtiCurrent(a1, a2) )
    {
      v2 = 1;
      xxxUpdateInputHangInfo((struct tagWND *)v4, 0LL);
    }
  }
  v5 = xxxRealSleepThread(v3, 0, 1, 0, 0LL);
  if ( v2 )
  {
    xxxUpdateInputHangInfo((struct tagWND *)v4, 1LL);
  }
  return v5;
}
