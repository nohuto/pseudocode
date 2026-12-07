/*
 * XREFs of PspGetSetContextSpecialApc
 * Callers:
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 * Callees:
 *     KeSetEvent
 *     PspGetSetContextInternal
 */

int __fastcall PspGetSetContextSpecialApc(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  void *SetContextInternal; // rax
  PRKEVENT Event[9]; // [rsp+C0h] [rbp-48h] BYREF

  SetContextInternal = (void *)PspGetSetContextInternal(a1, *a4, Event);
  if ( SetContextInternal )
  {
    _fxrstor(SetContextInternal);
  }
  if ( Event[0] )
  {
    LODWORD(SetContextInternal) = KeSetEvent(Event[0], 1, 0);
  }
  return (int)SetContextInternal;
}
