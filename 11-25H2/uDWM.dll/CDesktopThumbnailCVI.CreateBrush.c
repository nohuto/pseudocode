/*
 * XREFs of ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateImageLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?CreateRectResourceProxy@CCompositor@@QEAAJPEAPEAVCRectResourceProxy@@@Z
 *     ?Height@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUD2D_RECT_F@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     ?Width@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopThumbnailCVI::CreateBrush(
        CDesktopThumbnailCVI *this,
        struct CImageLegacyMilBrushProxy **a2,
        struct CCachedVisualImageProxy **a3,
        struct CRectResourceProxy **a4,
        const struct tagRECT *a5)
{
  __int64 v9; // rbx
  int v10; // ebx
  __int64 v11; // rdx
  CMILRefCountBase *v12; // rcx
  CMILRefCountBase *v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // r10d
  int v18; // r9d
  _DWORD *v19; // rcx
  _DWORD *v20; // r8
  float v21; // xmm2_4
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // r8
  float v26; // xmm3_4
  int v27; // eax
  _DWORD *v28; // rcx
  __int64 v29; // r8
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edx
  int v35; // ecx
  int v36; // eax
  CMILRefCountBase *v37; // rcx
  CMILRefCountBase *v38; // rcx
  CMILRefCountBase *v39; // rcx
  __int64 v41; // [rsp+50h] [rbp-51h]
  CMILRefCountBase *v42; // [rsp+70h] [rbp-31h] BYREF
  CMILRefCountBase *v43; // [rsp+78h] [rbp-29h] BYREF
  __int128 v44; // [rsp+80h] [rbp-21h] BYREF
  __int128 v45; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v43 = 0LL;
  v42 = 0LL;
  if ( a4
    && (v9 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v42),
        v10 = CCompositor::CreateRectResourceProxy(v9, &v42),
        v10 < 0) )
  {
    v11 = 654LL;
  }
  else
  {
    v10 = CDesktopThumbnailCVI::_EnsureResources(this);
    if ( v10 >= 0 )
    {
      v14 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v43);
      v15 = CCompositor::CreateImageLegacyMilBrushProxy(v14, &v43);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v45 = _xmm;
        *(_QWORD *)&v44 = 0LL;
        v17 = 1;
        if ( a4 )
        {
          v18 = 0;
          v44 = 0LL;
        }
        else
        {
          if ( (float)(int)TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(
                             (_DWORD *)this + 8,
                             v16,
                             (char *)this + 32,
                             1LL) == 0.0 )
          {
            v21 = 0.0;
          }
          else
          {
            v22 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(v19);
            v21 = (float)((a5->left - *v20) / v22);
          }
          *(float *)&v44 = v21;
          if ( (float)(int)TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height((__int64)v20) == 0.0 )
          {
            v26 = 0.0;
          }
          else
          {
            v27 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(v24);
            v23 = (unsigned int)((a5->top - *((_DWORD *)this + 9)) >> 31);
            LODWORD(v23) = (a5->top - *((_DWORD *)this + 9)) % v27;
            v26 = (float)((a5->top - *((_DWORD *)this + 9)) / v27);
          }
          *((float *)&v44 + 1) = v26;
          if ( (float)(int)TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(v25, v23) == 0.0 )
          {
            DWORD2(v44) = 0;
          }
          else
          {
            v31 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(v28, (unsigned int)(a5->right - a5->left));
            v32 = 0;
            if ( v30 >= 0 )
            {
              v32 = v30;
            }
            *((float *)&v44 + 2) = (float)(v32 / v31) + v21;
          }
          if ( (float)(int)TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(v29) == 0.0 )
          {
            HIDWORD(v44) = 0;
          }
          else
          {
            v35 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(v33);
            v36 = 0;
            if ( v34 >= 0 )
            {
              v36 = v34;
            }
            *((float *)&v44 + 3) = (float)(v36 / v35) + v26;
          }
        }
        v10 = CImageLegacyMilBrushProxy::Update(
                (__int64)v43,
                (unsigned __int64)v42 & ((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64),
                (__int64)&v45,
                (__int64)&v44,
                0LL,
                v17,
                v18,
                0LL,
                (unsigned __int64)v42 & ((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64),
                v17,
                v41,
                0,
                0,
                *((_QWORD *)this + 3));
        if ( v10 < 0 )
        {
          v11 = 701LL;
          goto LABEL_4;
        }
        if ( a4 )
        {
          v37 = v42;
          *a4 = v42;
          if ( v37 )
          {
            CMILRefCountBase::AddRef(v37);
          }
        }
        v38 = v43;
        *a2 = v43;
        if ( v38 )
        {
          CMILRefCountBase::AddRef(v38);
        }
        if ( a3 )
        {
          *a3 = (struct CCachedVisualImageProxy *)*((_QWORD *)this + 3);
          v39 = (CMILRefCountBase *)*((_QWORD *)this + 3);
          if ( v39 )
          {
            CMILRefCountBase::AddRef(v39);
          }
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          660LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v43);
      return (unsigned int)v10;
    }
    v11 = 657LL;
  }
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
    (const char *)(unsigned int)v10);
  v12 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    CBaseObject::Release(v12);
  }
  v13 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    CBaseObject::Release(v13);
  }
  return (unsigned int)v10;
}
