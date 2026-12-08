/*
 * XREFs of MiRotateComplete
 * Callers:
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiRotateComplete(unsigned __int64 *a1)
{
  _KPROCESS *Process; // rdx
  _MMSUPPORT_FULL *p_Blink; // rsi
  unsigned __int64 **v4; // rbx
  unsigned __int8 v5; // al
  unsigned __int64 *i; // rdx

  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink;
  v4 = (unsigned __int64 **)&Process[1].ActiveGroupsMask.Masks[1];
  v5 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
  for ( i = *v4; i != a1; i = (unsigned __int64 *)*i )
  {
    v4 = (unsigned __int64 **)i;
  }
  *v4 = (unsigned __int64 *)*i;
  MiUnlockWorkingSetExclusive(p_Blink, v5);
}
