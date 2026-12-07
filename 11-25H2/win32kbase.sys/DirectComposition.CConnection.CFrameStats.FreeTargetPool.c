/*
 * XREFs of ?FreeTargetPool@CFrameStats@CConnection@DirectComposition@@IEAAXXZ
 * Callers:
 *     ??1CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::CFrameStats::FreeTargetPool(
        DirectComposition::CConnection::CFrameStats *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    if ( v2 != (char *)this + 48 )
    {
      GreDeleteFastMutex(v2);
      *((_QWORD *)this + 5) = 0LL;
    }
  }
}
