/*
 * XREFs of KiIsIntelPebsSupported
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KeProcessorProfileControlArea
 * Callees:
 *     <none>
 */

bool __fastcall KiIsIntelPebsSupported(struct _KPRCB *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  bool result; // al

  result = 0;
  if ( a1->CpuVendor == 2 )
  {
    v2 = __readmsr(0x1A0u);
    if ( (v2 & 0x1080) == 0x80 )
    {
      return 1;
    }
  }
  return result;
}
