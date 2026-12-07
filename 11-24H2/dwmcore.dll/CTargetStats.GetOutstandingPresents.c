/*
 * XREFs of ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 * Callers:
 *     ?GetOutstandingPresentCount@CDDisplayRenderTarget@@UEBAI_K@Z
 *     ?GetOutstandingPresentCount@CLegacyRenderTarget@@UEBAI_K@Z
 *     ?GetSyncLockCount@CDDisplayRenderTarget@@UEBAI_KI@Z
 *     ?GetSyncLockCount@CLegacyRenderTarget@@UEBAI_KI@Z
 * Callees:
 *     ?Update@CTargetStats@@IEAAX_K@Z
 */

__int64 __fastcall CTargetStats::GetOutstandingPresents(CTargetStats *this, LARGE_INTEGER a2)
{
  if ( !*((_QWORD *)this + 4) )
  {
    return 0LL;
  }
  if ( a2.QuadPart )
  {
    CTargetStats::Update(this, a2);
  }
  return *((unsigned int *)this + 63);
}
