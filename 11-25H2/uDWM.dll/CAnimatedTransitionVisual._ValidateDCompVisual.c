/*
 * XREFs of ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?GetBrushNoRef@CAnimatedTransitionVisual@@QEAAPEAVCImageLegacyMilBrushProxy@@XZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRectangle@CRectangleGeometryProxy@@QEAAJMMMMMMMMMMMM_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimatedTransitionVisual::_ValidateDCompVisual(CAnimatedTransitionVisual *this)
{
  int v2; // eax
  CBaseObject *v3; // rcx
  struct CBaseLegacyMilBrushProxy *BrushNoRef; // rax
  int v6; // eax
  unsigned int v7; // edi
  CBaseObject *v8; // rcx
  LONG v9; // r8d
  struct tagPOINT **v10; // rax
  struct tagPOINT *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  struct CRenderDataInstruction *v14; // [rsp+80h] [rbp+10h] BYREF
  struct tagPOINT v15; // [rsp+88h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = *((_DWORD *)this + 10);
  if ( (v2 & 0x1000) != 0 || (v2 & 0x2000) != 0 || (v2 & 0x20) != 0 )
  {
    if ( *((_BYTE *)this + 927) )
    {
      v15.x = *((_DWORD *)this + 202);
      v9 = *((_DWORD *)this + 203);
      v15.y = v9;
      v10 = *(struct tagPOINT ***)(*((_QWORD *)this + 85) + 152LL);
      v11 = *v10;
      if ( (*v10)[8].x != v15.x || v11[8].y != v9 )
      {
        CVisual::SetOffset(v11, &v15);
      }
      goto LABEL_6;
    }
    if ( (v2 & 0x2000) != 0 )
    {
      CRenderDataVisual::ClearInstructions(*((CRenderDataVisual **)this + 85));
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 85) + 232LL) )
    {
LABEL_6:
      *((_DWORD *)this + 10) &= 0xFFFFCFDF;
      goto LABEL_7;
    }
    CRectangleGeometryProxy::SetRectangle(
      *((CRectangleGeometryProxy **)this + 83),
      (float)*((int *)this + 202),
      (float)*((int *)this + 203),
      (float)*((int *)this + 204));
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v14);
    BrushNoRef = CAnimatedTransitionVisual::GetBrushNoRef(this);
    v6 = CDrawGeometryInstruction::Create(BrushNoRef, *((struct CBaseGeometryProxy **)this + 83), &v14);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v12 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 85), v14);
      v7 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1415LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1414LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v6);
      v8 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        CBaseObject::Release(v8);
      }
    }
    return v7;
  }
LABEL_7:
  v3 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    CBaseObject::Release(v3);
  }
  return 0LL;
}
