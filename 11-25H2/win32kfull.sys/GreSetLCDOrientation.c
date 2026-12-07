/*
 * XREFs of GreSetLCDOrientation
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall GreSetLCDOrientation(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 SessionState; // rax
  void *v4; // rcx
  __int64 result; // rax

  v2 = a1;
  SessionState = W32GetSessionState(a1, a2);
  v4 = &unk_14037B3F0;
  if ( (v2 & 1) == 0 )
  {
    v4 = &unk_14037B220;
  }
  result = *(_QWORD *)(SessionState + 96);
  *(_QWORD *)(result + 13464) = v4;
  return result;
}
