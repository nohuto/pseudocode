/*
 * XREFs of ??1NdisStatisticalStopwatch@@QEAA@XZ
 * Callers:
 *     NdisMAllocateSharedMemory
 * Callees:
 *     ?Stop@NdisStatisticalStopwatch@@QEAA_KXZ
 */

void __fastcall NdisStatisticalStopwatch::~NdisStatisticalStopwatch(NdisStatisticalStopwatch *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    NdisStatisticalStopwatch::Stop(this);
  }
}
