/*
 * XREFs of ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopThumbnailCVIVisual::SetVisual(
        CDesktopThumbnailCVIVisual *this,
        struct CDesktopThumbnailCVI *a2,
        RECT *lprcSrc)
{
  int v6; // eax
  unsigned int v7; // ebx
  CMILRefCountBase *v8; // rcx
  CMILRefCountBase *v9; // rcx
  int v11; // eax
  CMILRefCountBase *v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  CMILRefCountBase *v15; // rcx
  CMILRefCountBase *v16; // rcx
  CBaseObject *v17; // rcx
  CMILRefCountBase *v18; // rcx
  int v19; // eax
  CMILRefCountBase *v20; // rcx
  CMILRefCountBase *v21; // rcx
  struct CRenderDataInstruction *v22; // [rsp+30h] [rbp-10h] BYREF
  CMILRefCountBase *v23; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  CMILRefCountBase *v25; // [rsp+70h] [rbp+30h] BYREF
  CMILRefCountBase *v26; // [rsp+88h] [rbp+48h] BYREF

  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  CopyRect((LPRECT)((char *)this + 280), lprcSrc);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v25);
  v6 = CDesktopThumbnailCVI::CreateBrush(a2, &v25, 0LL, &v26, lprcSrc);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v6);
    v8 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      CBaseObject::Release(v8);
    }
LABEL_4:
    v9 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      CBaseObject::Release(v9);
    }
    return v7;
  }
  v23 = 0LL;
  v11 = CCompositor::CreateRectangleGeometryProxy(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6), &v23);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      494LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v11);
    v18 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      CBaseObject::Release(v18);
    }
    if ( v23 )
    {
      CBaseObject::Release(v23);
    }
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v22);
  v12 = v23;
  v13 = CDrawGeometryInstruction::Create(v25, v23, &v22);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v19 = CRenderDataVisual::AddInstruction(this, v22);
    v14 = v19;
    if ( v19 >= 0 )
    {
      CVisual::SetInterpolationMode(this, 1);
      v20 = v25;
      *((_QWORD *)this + 32) = v25;
      if ( v20 )
      {
        CMILRefCountBase::AddRef(v20);
      }
      *((_QWORD *)this + 30) = v12;
      if ( v12 )
      {
        CMILRefCountBase::AddRef(v12);
      }
      *((_QWORD *)this + 33) = a2;
      if ( a2 )
      {
        CMILRefCountBase::AddRef(a2);
      }
      v21 = v26;
      *((_QWORD *)this + 31) = v26;
      if ( v21 )
      {
        CMILRefCountBase::AddRef(v21);
      }
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        496LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
        (const char *)(unsigned int)v19);
    }
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v13);
    v15 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      CBaseObject::Release(v15);
    }
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    v16 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      CBaseObject::Release(v16);
    }
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      CBaseObject::Release(v17);
    }
  }
  return v14;
}
