/*
 * XREFs of ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetPerspectiveValue@CTransitionVisualController@@SAJHHPEAM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransitionVisualController::AddAnimationComponent(
        CContainerVisual **this,
        struct CAnimationComponent *a2)
{
  signed __int32 v3; // eax
  DWORD v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  CMILRefCountBase *v7; // rax
  CMILRefCountBase ***v8; // rdx
  signed __int32 v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]
  CMILRefCountBase *v13; // [rsp+48h] [rbp+10h] BYREF
  float v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v3 = CTransitionVisualController::_EnsureTransitionVisualRoot((CTransitionVisualController *)this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v12 = 2229;
    goto LABEL_9;
  }
  v3 = CTransitionVisualController::_EnsureStagingVisualRoot((CTransitionVisualController *)this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v12 = 2230;
    goto LABEL_9;
  }
  v5 = *((_DWORD *)this + 34);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
  {
    v4 = -2147024362;
    v11 = 179;
    v10 = -2147024362;
    goto LABEL_17;
  }
  if ( v6 <= *((_DWORD *)this + 33) )
  {
    *((_QWORD *)this[14] + v5) = v13;
    *((_DWORD *)this + 34) = v6;
    goto LABEL_6;
  }
  v10 = DynArrayImpl<0>::AddMultipleAndSet((__int64)(this + 14), 8u, 1, &v13);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 190;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v11, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v10,
      0x8B8u,
      0LL);
    return v4;
  }
LABEL_6:
  CMILRefCountBase::AddRef(v13);
  v7 = v13;
  v8 = (CMILRefCountBase ***)*((_QWORD *)v13 + 4);
  if ( v8 )
  {
    v3 = CContainerVisual::AddChild(this[18], v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      v12 = 2237;
      goto LABEL_9;
    }
    v7 = v13;
  }
  v3 = CContainerVisual::AddChild(
         this[2],
         (CMILRefCountBase ***)((*((_QWORD *)v7 + 5) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v7 + 5) >> 64)));
  v4 = v3;
  if ( v3 < 0 )
  {
    v12 = 2241;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v3,
      v12,
      0LL);
    return v4;
  }
  v14 = 0.0;
  if ( (int)CTransitionVisualController::GetPerspectiveValue(
              *(_DWORD *)(*((_QWORD *)v13 + 18) + 72LL),
              *((_DWORD *)v13 + 7),
              &v14) >= 0 )
  {
    *(float *)(*((_QWORD *)v13 + 5) + 888LL) = v14;
  }
  return v4;
}
