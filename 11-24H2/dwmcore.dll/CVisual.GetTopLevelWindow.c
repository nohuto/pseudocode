/*
 * XREFs of ?GetTopLevelWindow@CVisual@@QEBA_KXZ
 * Callers:
 *     ?GetHwnd@CVisual@@MEBAPEAUHWND__@@XZ
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 */

unsigned __int64 __fastcall CVisual::GetTopLevelWindow(CVisual *this)
{
  int *v1; // rcx

  v1 = (int *)*((_QWORD *)this + 28);
  if ( v1[1] >= 0 )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)((char *)CSparseStorage::AllocatedStorage::FindSlot((CSparseStorage::AllocatedStorage *)v1, 1) + 4);
  }
}
