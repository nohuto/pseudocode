/*
 * XREFs of ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawTileImageInstruction@@SAJPEAVCBaseImageProxy@@AEBUtagRECT@@AEBUtagPOINT@@MPEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimatedTransitionVisual::UpdateGeometry2DWithClip(CAnimatedTransitionVisual *this)
{
  int v2; // esi
  int v3; // r14d
  int v4; // eax
  unsigned int v5; // ebx
  CBaseObject *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  struct CRenderDataInstruction *v10; // [rsp+30h] [rbp-50h] BYREF
  struct CBaseGeometryProxy *v11; // [rsp+38h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rcSrc2; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v10 = 0LL;
  v11 = 0LL;
  rcSrc2 = 0LL;
  rcDst = 0LL;
  rc.left = 0;
  rc.top = 0;
  rc.right = *((_DWORD *)this + 226);
  rc.bottom = *((_DWORD *)this + 227);
  v2 = RoundToNearestInt((float)((float)*((int *)this + 202) + *((float *)this + 176)) - (float)*((int *)this + 194));
  v3 = RoundToNearestInt((float)((float)*((int *)this + 203) + *((float *)this + 177)) - (float)*((int *)this + 195));
  OffsetRect(&rc, v2, v3);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v10);
  v4 = CDrawTileImageInstruction::Create(
         *((struct CBaseImageProxy **)this + 67),
         &rc,
         (const struct tagPOINT *)this + 112,
         *((float *)this + 174),
         &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = CRenderDataVisual::AddInstruction((CAnimatedTransitionVisual *)((char *)this + 8), v10);
    v5 = v7;
    if ( v7 >= 0 )
    {
      rcSrc2 = *(tagRECT *)((char *)this + 776);
      OffsetRect(&rcSrc2, v2, v3);
      IntersectRect(&rcDst, (const RECT *)((char *)this + 792), &rcSrc2);
      v11 = 0LL;
      v7 = ResourceHelper::CreateRectangleGeometry(&rcDst, &v11);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = CVisualProxy::SetClip(*((CVisualProxy **)this + 3), v11);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v5 = 0;
          goto LABEL_12;
        }
        v8 = 1170LL;
      }
      else
      {
        v8 = 1167LL;
      }
    }
    else
    {
      v8 = 1157LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v7);
LABEL_12:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v10);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1156LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)v4);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    CBaseObject::Release(v6);
  }
  return v5;
}
