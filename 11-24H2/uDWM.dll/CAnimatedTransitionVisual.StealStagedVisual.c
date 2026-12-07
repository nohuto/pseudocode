/*
 * XREFs of ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::StealStagedVisual(CContainerVisual **this, CContainerVisual **a2)
{
  unsigned int v2; // edi
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebp
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  struct tagPOINT v9; // rbx
  LONG y; // r15d
  struct tagPOINT *v11; // rcx
  struct tagPOINT v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    CMILRefCountBase::AddRef((CMILRefCountBase *)a2);
  }
  v5 = CContainerVisual::RemoveChild(a2[3], a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x37Cu, 0LL);
    goto LABEL_14;
  }
  if ( *((_BYTE *)this + 928) )
  {
    v7 = CContainerVisual::AddChild(this[85], (CMILRefCountBase ***)a2);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x382u, 0LL);
      goto LABEL_14;
    }
  }
  else
  {
    v8 = CContainerVisual::AddChild((CContainerVisual *)(this + 1), (CMILRefCountBase ***)a2);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x386u, 0LL);
      goto LABEL_14;
    }
  }
  v9 = *(struct tagPOINT *)(*(_QWORD *)a2[19] + 64LL);
  v13 = v9;
  if ( *((_DWORD *)a2 + 44) )
  {
    y = v13.y;
    do
    {
      v11 = (struct tagPOINT *)*((_QWORD *)a2[19] + v2);
      v13 = v11[8];
      v13.x -= v9.x;
      v13.y -= y;
      CVisual::SetOffset(v11, &v13);
      ++v2;
    }
    while ( v2 < *((_DWORD *)a2 + 44) );
  }
  *((_BYTE *)this + 927) = 1;
LABEL_14:
  CBaseObject::Release((CBaseObject *)a2);
  return v6;
}
