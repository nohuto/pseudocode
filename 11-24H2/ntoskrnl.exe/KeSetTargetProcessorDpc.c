/*
 * XREFs of KeSetTargetProcessorDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeGetProcessorIndexFromNumber
 *     KeQueryActiveProcessorCountEx
 */

void __stdcall KeSetTargetProcessorDpc(PRKDPC Dpc, CCHAR Number)
{
  unsigned __int16 v4; // bx
  ULONG ProcessorIndexFromNumber; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  if ( KeForceGroupAwareness )
  {
    v4 = KiActiveGroups - 1;
  }
  else
  {
    v4 = 0;
  }
  if ( Number < KeQueryActiveProcessorCountEx(v4) )
  {
    ProcNumber.Group = v4;
    ProcNumber.Number = Number;
    ProcNumber.Reserved = 0;
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
    if ( ProcessorIndexFromNumber != -1 && !Dpc->DpcData )
    {
      Dpc->Number = ProcessorIndexFromNumber + 2048;
    }
  }
}
