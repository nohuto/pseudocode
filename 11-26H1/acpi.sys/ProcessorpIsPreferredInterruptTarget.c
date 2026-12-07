/*
 * XREFs of ProcessorpIsPreferredInterruptTarget
 * Callers:
 *     ProcessorpIndexInstance
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessorpIsPreferredInterruptTarget(ULONG a1)
{
  unsigned int v2; // r8d
  NTSTATUS ProcessorNumberFromIndex; // eax
  unsigned __int16 i; // r9
  char *v5; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  if ( ProcessorpPreferredCpuSetActive )
  {
    ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(a1, &ProcNumber);
    v2 = 0;
    if ( ProcessorNumberFromIndex >= 0 )
    {
      for ( i = 0; i < (unsigned __int16)ProcessorpPreferredCpuSetGroupCount; ++i )
      {
        v5 = (char *)ProcessorpPreferredCpuSet + 16 * i;
        if ( ProcNumber.Group == *((_WORD *)v5 + 4) )
        {
          return (unsigned int)KeCheckProcessorGroupAffinity((__int64)v5, a1);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
