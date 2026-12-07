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

  if ( dword_140082A10 <= 1 )
  {
    qword_1400829E0 = qword_1400829F0;
    qword_1400829B0 = qword_1400829C0;
    result = qword_140082990;
  }
  else
  {
    qword_1400829E0 = qword_140082A00 / (dword_140082A10 - 1);
    qword_1400829B0 = qword_1400829D0 / (dword_140082A10 - 1);
    result = qword_1400829A0 / (dword_140082A10 - 1);
  }
  qword_140082980 = result;
  return result;
}
