/*
 * XREFs of ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker2@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 *     ?AddPendingStateChange@CInteractionTracker2@@AEAAXW4ScrollState@@AEBUD2DVector3@@M@Z
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker2::AddOrUpdatePendingInertiaStateChange(
        __int64 *a1,
        unsigned int a2,
        float a3,
        int a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // xmm7_4
  double v12; // xmm0_8
  unsigned int v13; // xmm6_4
  float v14; // xmm0_4
  __int64 v15; // rax
  unsigned __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+28h] [rbp-40h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_DWORD *)a1 + 30)
    && (v7 = a1[12], v8 = (unsigned int)(*((_DWORD *)a1 + 30) - 1), *(_DWORD *)(v7 + 24 * v8) == 2) )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        *(float *)(v7 + 24 * v8 + 16) = a3;
LABEL_8:
        v9 = 65;
        goto LABEL_11;
      }
      *(float *)(v7 + 24 * v8 + 8) = a3;
    }
    else
    {
      *(float *)(v7 + 24 * v8 + 4) = a3;
    }
  }
  else
  {
    v11 = *((_DWORD *)a1 + 108);
    v12 = (*(double (__fastcall **)(__int64 *, __int64))(*a1 + 232))(a1, 1LL);
    v13 = LODWORD(v12);
    v14 = (*(float (__fastcall **)(__int64 *, _QWORD))(*a1 + 232))(a1, 0LL);
    v15 = *a1;
    v16 = __PAIR64__(v13, LODWORD(v14));
    v17 = v11;
    (*(void (__fastcall **)(__int64 *, __int64))(v15 + 232))(a1, 2LL);
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((float *)&v16 + 1) = a3;
      }
      else
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v14 = a3;
      }
    }
    else
    {
      *(float *)&v16 = a3;
    }
    CInteractionTracker2::AddPendingStateChange((__int64)a1, 2, (__int64 *)&v16, v14);
    if ( a2 >= 2 )
    {
      goto LABEL_8;
    }
  }
  v9 = 64;
LABEL_11:
  CInteractionTracker2::BigHammerInvalidateConsumingAnimations((__int64)a1, v9);
  v10 = a1[131];
  if ( v10 )
  {
    if ( !a4 )
    {
      CInteractionTrackerBindingManager::AddOrUpdatePendingInertiaStateChangeForBoundTrackers(v10, a1, a2);
    }
  }
}
