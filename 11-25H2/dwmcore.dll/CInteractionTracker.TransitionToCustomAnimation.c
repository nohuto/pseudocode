/*
 * XREFs of ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callers:
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ?LogBoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTracker@@QEAAJPEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 *     ModuleFailFastForHRESULT
 */

char __fastcall CInteractionTracker::TransitionToCustomAnimation(__int64 a1, CResource *a2, int a3)
{
  __int64 v3; // rbp
  char v4; // si
  CInteractionTracker *v7; // rcx
  signed __int32 WeakReference; // eax
  signed __int32 v9; // eax
  __int64 v10; // r9
  signed __int32 v11; // eax
  int v13; // ecx
  void *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknownWeakRef *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v4 = 0;
  if ( (unsigned __int64)a3 >= 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  if ( !a2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v7 = (CInteractionTracker *)*(unsigned int *)(a1 + 184);
  if ( (_DWORD)v7 )
  {
    v13 = (_DWORD)v7 - 2;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        *((_BYTE *)a2 + 224) &= ~1u;
        return v4;
      }
      CInteractionTracker::StopCustomAnimation((CInteractionTracker *)a1, a3, 0);
    }
    else
    {
      CInteractionTracker::DestroyInteractionAnimations((CInteractionTracker *)a1);
      CInteractionTracker::DestroyDefaultAnimations((CInteractionTracker *)a1, 0);
    }
  }
  v4 = 1;
  if ( (*(_BYTE *)(a1 + 541) & 4) == 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(a1 + 24) + 6420LL);
    *(_BYTE *)(a1 + 541) |= 4u;
    CInteractionTracker::LogBoostCompositorClock(v7, 1u);
  }
  CInteractionTracker::StopCustomAnimation((CInteractionTracker *)a1, v3, 1);
  v15 = 0LL;
  WeakReference = CResource::GetWeakReference(a2, &v15);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  *(_QWORD *)(a1 + 8 * v3 + 352) = v15;
  v9 = CResource::RegisterNotifier((CResource *)a1, a2);
  if ( v9 < 0 )
  {
    ModuleFailFastForHRESULT(v9, retaddr);
  }
  CInteractionTracker::SetState(a1, 3, 0LL, v10);
  v11 = CInteractionTracker::RegisterIndirectTargetsForBoundTrackers(a1, a2, (unsigned int)((_DWORD)v3 != 0) + 1);
  if ( v11 < 0 )
  {
    ModuleFailFastForHRESULT(v11, retaddr);
  }
  return v4;
}
