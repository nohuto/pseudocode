/*
 * XREFs of ?_SlideWindow@CSlide@@IEAAJPEAVCWindowData@@MPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CGrowPanel@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CReposition@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CShrinkPanel@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideIn@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideOut@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetWindowBeginPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSlide::_SlideWindow(
        CSlide *this,
        struct CWindowData *a2,
        float a3,
        struct CAnimationComponent **a4)
{
  int v7; // eax
  int v8; // eax
  CStoryboard *v9; // rcx
  unsigned int v10; // ebx
  tagRECT v11; // xmm1
  CWindowPropertyTracker *WPT; // rax
  CStoryboard *v13; // rcx
  CWindowPropertyTracker *v14; // rax
  int v15; // edi
  int v16; // ebx
  int v17; // eax
  CMILRefCountBase *v18; // rcx
  CMILRefCountBase *v20; // [rsp+38h] [rbp-39h] BYREF
  struct tagPOINT v21; // [rsp+40h] [rbp-31h] BYREF
  struct tagPOINT v22; // [rsp+48h] [rbp-29h] BYREF
  CMILRefCountBase **v23; // [rsp+50h] [rbp-21h]
  CSlide *v24; // [rsp+58h] [rbp-19h]
  char v25; // [rsp+60h] [rbp-11h]
  tagRECT rc; // [rsp+68h] [rbp-9h] BYREF
  tagRECT v27; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( a4 )
  {
    *a4 = 0LL;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
  v7 = (*(__int64 (__fastcall **)(CSlide *, _QWORD))(*(_QWORD *)this + 112LL))(this, *((unsigned int *)a2 + 186));
  v8 = CStoryboard::_CreateAndAddAnimationComponent(this, a2, 1, v7, &v20);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = *(tagRECT *)((char *)v20 + 88);
    rc = v11;
    v27 = v11;
    v23 = &v20;
    v24 = this;
    v25 = 1;
    v21 = 0LL;
    v22 = 0LL;
    WPT = CStoryboard::_GetWPT(v9);
    if ( (int)CWindowPropertyTracker::GetWindowBeginPosition(WPT, *((HWND *)a2 + 5), &v21) >= 0 )
    {
      v14 = CStoryboard::_GetWPT(v13);
      if ( (int)CWindowPropertyTracker::GetWindowEndPosition(v14, *((HWND *)a2 + 5), &v22) >= 0 )
      {
        v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v11, 4));
        v16 = _mm_cvtsi128_si32((__m128i)v11);
        OffsetRect(&rc, v21.x - v16, v21.y - v15);
        OffsetRect(&v27, v22.x - v16, v22.y - v15);
      }
    }
    v17 = *((_DWORD *)a2 + 186);
    if ( (v17 & 0x1000000) != 0 )
    {
      rc = *(tagRECT *)((char *)a2 + 764);
    }
    if ( (v17 & 0x800000) != 0 )
    {
      v27 = *(tagRECT *)((char *)a2 + 796);
    }
    CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v20 + 5), &rc);
    CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v20 + 5), &v27);
    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v20 + 5), a3);
    if ( a4 )
    {
      v18 = v20;
      *a4 = v20;
      if ( v18 )
      {
        CMILRefCountBase::AddRef(v18);
      }
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      224LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\storyboard.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
  return v10;
}
