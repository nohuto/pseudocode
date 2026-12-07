/*
 * XREFs of ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker@@IEAAXW4Enum@InteractionTrackerProperty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::AddOrUpdatePendingInertiaStateChange(
        __int64 *a1,
        unsigned int a2,
        float a3,
        int a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // xmm9_4
  double v12; // xmm0_8
  float v13; // xmm7_4
  double v14; // xmm0_8
  float v15; // xmm8_4
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]
  void *retaddr; // [rsp+78h] [rbp+0h]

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
        v9 = 57;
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
    v11 = *((_DWORD *)a1 + 48);
    v12 = (*(double (__fastcall **)(__int64 *, __int64))(*a1 + 232))(a1, 1LL);
    v13 = *(float *)&v12;
    v14 = (*(double (__fastcall **)(__int64 *, _QWORD))(*a1 + 232))(a1, 0LL);
    v15 = *(float *)&v14;
    (*(void (__fastcall **)(__int64 *, __int64))(*a1 + 232))(a1, 2LL);
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v13 = a3;
      }
      else
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        *(float *)&v14 = a3;
      }
    }
    else
    {
      v15 = a3;
    }
    LODWORD(v17) = v11;
    CInteractionTracker::AddPendingStateChange(
      (__int64)a1,
      2,
      &v16,
      *(float *)&v14,
      __SPAIR64__(LODWORD(v13), LODWORD(v15)),
      v17);
    if ( a2 >= 2 )
    {
      goto LABEL_8;
    }
  }
  v9 = 56;
LABEL_11:
  CInteractionTracker::BigHammerInvalidateConsumingAnimations((__int64)a1, v9);
  v10 = a1[75];
  if ( v10 )
  {
    if ( !a4 )
    {
      CInteractionTrackerBindingManager::AddOrUpdatePendingInertiaStateChangeForBoundTrackers(v10, a1, a2);
    }
  }
}
