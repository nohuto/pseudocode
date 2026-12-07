/*
 * XREFs of UpdateFairResourceUsage
 * Callers:
 *     ??1VIDMM_DMA_POOL@@QEAA@XZ
 *     VidMmInitDmaPool
 * Callees:
 *     <none>
 */

__int64 UpdateFairResourceUsage()
{
  __int64 result; // rax

  if ( dword_1400829D0 <= 1 )
  {
    qword_1400829A0 = qword_1400829B0;
    qword_140082970 = qword_140082980;
    result = qword_140082950;
  }
  else
  {
    qword_1400829A0 = qword_1400829C0 / (dword_1400829D0 - 1);
    qword_140082970 = qword_140082990 / (dword_1400829D0 - 1);
    result = qword_140082960 / (dword_1400829D0 - 1);
  }
  qword_140082940 = result;
  return result;
}
