/*
 * XREFs of ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetBrushNoRef@CAnimatedTransitionVisual@@QEAAPEAVCImageLegacyMilBrushProxy@@XZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimatedTransitionVisual::UpdateBackgroundWithClip(CAnimatedTransitionVisual *this)
{
  const RECT *v2; // r14
  int v3; // r10d
  int v4; // edx
  int v5; // eax
  struct CBaseGeometryProxy **v6; // rsi
  __int64 v7; // r9
  int v8; // r8d
  int RectangleGeometry; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct CBaseLegacyMilBrushProxy *BrushNoRef; // rax
  int v13; // ebx
  int v14; // eax
  struct CRenderDataInstruction *v16; // [rsp+30h] [rbp-40h] BYREF
  struct CBaseGeometryProxy *v17; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = 0LL;
  v16 = 0LL;
  v2 = (const RECT *)((char *)this + 792);
  v3 = *((_DWORD *)this + 199);
  v4 = *((_DWORD *)this + 200) - *((_DWORD *)this + 198);
  v5 = *((_DWORD *)this + 201) - v3;
  rc = *(tagRECT *)((char *)this + 808);
  rcDst = 0LL;
  v6 = (struct CBaseGeometryProxy **)((char *)this + 664);
  v7 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = (unsigned int)v5;
  }
  v8 = 0;
  if ( v4 >= 0 )
  {
    v8 = v4;
  }
  RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                        v2->left,
                        v3,
                        v8,
                        v7,
                        (struct CRectangleGeometryProxy **)this + 83);
  v10 = RectangleGeometry;
  if ( RectangleGeometry >= 0 )
  {
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v16);
    BrushNoRef = CAnimatedTransitionVisual::GetBrushNoRef(this);
    RectangleGeometry = CDrawGeometryInstruction::Create(BrushNoRef, *v6, &v16);
    v10 = RectangleGeometry;
    if ( RectangleGeometry >= 0 )
    {
      RectangleGeometry = CRenderDataVisual::AddInstruction((CAnimatedTransitionVisual *)((char *)this + 8), v16);
      v10 = RectangleGeometry;
      if ( RectangleGeometry >= 0 )
      {
        v13 = RoundToNearestInt(*((float *)this + 177));
        v14 = RoundToNearestInt(*((float *)this + 176));
        OffsetRect(&rc, v14, v13);
        IntersectRect(&rcDst, v2, &rc);
        v17 = 0LL;
        RectangleGeometry = ResourceHelper::CreateRectangleGeometry(&rcDst, &v17);
        v10 = RectangleGeometry;
        if ( RectangleGeometry >= 0 )
        {
          RectangleGeometry = CVisualProxy::SetClip(*((CVisualProxy **)this + 3), v17);
          v10 = RectangleGeometry;
          if ( RectangleGeometry >= 0 )
          {
            v10 = 0;
            goto LABEL_17;
          }
          v11 = 1118LL;
        }
        else
        {
          v11 = 1115LL;
        }
      }
      else
      {
        v11 = 1109LL;
      }
    }
    else
    {
      v11 = 1107LL;
    }
  }
  else
  {
    v11 = 1101LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)RectangleGeometry);
LABEL_17:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v16);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v17);
  return v10;
}
