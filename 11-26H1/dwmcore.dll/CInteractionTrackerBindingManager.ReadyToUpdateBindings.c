/*
 * XREFs of ?ReadyToUpdateBindings@CInteractionTrackerBindingManager@@AEBA_NXZ
 * Callers:
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 * Callees:
 *     ?IsCleanReady@CInteractionTracker2@@AEAA_NI@Z
 */

char __fastcall CInteractionTrackerBindingManager::ReadyToUpdateBindings(
        CInteractionTrackerBindingManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CInteractionTracker2 **v4; // rbp
  CInteractionTracker2 **v6; // rbx
  char v7; // di
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = (CInteractionTracker2 **)*((_QWORD *)this + 20);
  v6 = (CInteractionTracker2 **)*((_QWORD *)this + 19);
  v7 = 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * (v4 - v6) )
  {
    while ( v6 != v4 )
    {
      if ( !CInteractionTracker2::IsCleanReady(*v6, *((unsigned int *)this + 36), a3, a4)
        || !CInteractionTracker2::IsCleanReady(v6[1], *((unsigned int *)this + 36), v8, v9) )
      {
        return 0;
      }
      v6 += 3;
    }
  }
  return v7;
}
