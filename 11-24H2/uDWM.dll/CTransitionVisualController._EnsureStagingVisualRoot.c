/*
 * XREFs of ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 * Callers:
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callees:
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionVisualController::_EnsureStagingVisualRoot(CTransitionVisualController *this)
{
  struct tagPOINT v1; // rbx
  signed __int32 inserted; // edi
  int v5; // eax
  struct tagPOINT *v6; // rcx
  unsigned int v7; // eax
  CContainerVisual *v8; // rcx
  struct tagPOINT v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  inserted = 0;
  v9 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)inserted;
  }
  inserted = CTransitionVisualController::_EnsureTransitionVisualRoot(this);
  if ( inserted < 0 )
  {
    v7 = 661;
    goto LABEL_15;
  }
  v5 = CContainerVisual::Create((CBaseObject ***)&v9);
  v1 = v9;
  inserted = v5;
  if ( v5 < 0 )
  {
    v7 = 662;
    goto LABEL_15;
  }
  inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 1), *(CMILRefCountBase ****)&v9, 0LL);
  if ( inserted < 0 )
  {
    v7 = 665;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      inserted,
      v7,
      0LL);
    if ( !*(_QWORD *)&v1 )
    {
      return (unsigned int)inserted;
    }
    v8 = (CContainerVisual *)*((_QWORD *)this + 1);
    if ( *(CContainerVisual **)(*(_QWORD *)&v1 + 24LL) == v8 )
    {
      CContainerVisual::RemoveChild(v8, *(struct CVisualProxy ***)&v1);
    }
    goto LABEL_9;
  }
  *((struct tagPOINT *)this + 18) = v1;
  if ( v1 )
  {
    CMILRefCountBase::AddRef(*(CMILRefCountBase **)&v1);
  }
  v6 = (struct tagPOINT *)*((_QWORD *)this + 18);
  v9.x = -32000;
  v9.y = -32000;
  CVisual::SetOffset(v6, &v9);
  inserted = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 48LL))(*((_QWORD *)this + 18));
  if ( inserted < 0 )
  {
    v7 = 677;
    goto LABEL_15;
  }
LABEL_9:
  if ( v1 )
  {
    CBaseObject::Release(*(CBaseObject **)&v1);
  }
  return (unsigned int)inserted;
}
