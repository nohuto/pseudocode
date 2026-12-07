/*
 * XREFs of ??_GCInputQueue@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CInputQueue@@UEBAJXZ
 * Callees:
 *     ?MarkInvalid@CInputQueue@@UEAAXXZ
 *     GreDeleteFastMutex
 */

CInputQueue *__fastcall CInputQueue::`scalar deleting destructor'(CInputQueue *Buffer, char a2)
{
  *(_QWORD *)Buffer = &CInputQueue::`vftable';
  CInputQueue::MarkInvalid(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
