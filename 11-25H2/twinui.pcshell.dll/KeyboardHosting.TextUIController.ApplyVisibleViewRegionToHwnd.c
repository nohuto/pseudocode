/*
 * XREFs of ?ApplyVisibleViewRegionToHwnd@TextUIController@KeyboardHosting@@AEAAJPEAUHWND__@@PEBUTextUIViewInfo@2@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ??$SetVisibleViewRect@AEAURect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAURect@Foundation@Windows@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHRGN__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TextUIController::ApplyVisibleViewRegionToHwnd(
        void **this,
        HWND a2,
        const struct KeyboardHosting::TextUIViewInfo *a3)
{
  __int64 v6; // rax
  HRGN RectRgn; // rax
  const __m128i *v8; // rdi
  const __m128i *v9; // r14
  HRGN v10; // rbx
  __m128 v11; // xmm2
  float v12; // xmm1_4
  HRGN v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  HRGN hrgnSrc2; // [rsp+20h] [rbp-30h] BYREF
  HRGN hrgnDst; // [rsp+28h] [rbp-28h] BYREF
  __m128 v19; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v6 = *((_QWORD *)a3 + 21) - *((_QWORD *)a3 + 20);
  hrgnDst = 0LL;
  if ( v6 >> 4 )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
      (void **)&hrgnDst,
      RectRgn);
    v8 = (const __m128i *)*((_QWORD *)a3 + 20);
    v9 = (const __m128i *)*((_QWORD *)a3 + 21);
    v10 = hrgnDst;
    while ( v8 != v9 )
    {
      v11 = (__m128)_mm_loadu_si128(v8);
      hrgnSrc2 = 0LL;
      v12 = _mm_shuffle_ps(v11, v11, 85).m128_f32[0];
      v19 = v11;
      v13 = CreateRectRgn(
              (int)v11.m128_f32[0],
              (int)v12,
              (int)(float)(_mm_shuffle_ps(v11, v11, 170).m128_f32[0] + v11.m128_f32[0]),
              (int)(float)(_mm_shuffle_ps(v11, v11, 255).m128_f32[0] + v12));
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
        (void **)&hrgnSrc2,
        v13);
      if ( !hrgnSrc2 )
      {
        v14 = -2147024890;
        v15 = 2326LL;
        goto LABEL_9;
      }
      if ( !CombineRgn(v10, v10, hrgnSrc2, 2) )
      {
        v14 = -2147418113;
        v15 = 2327LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)v14);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnSrc2);
        goto LABEL_16;
      }
      TouchKeyboardExperienceTelemetryLogger::SetVisibleViewRect<Windows::Foundation::Rect &>((struct Windows::Foundation::Rect *)&v19);
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnSrc2);
      ++v8;
    }
    if ( !SetWindowRgn(a2, v10, 1) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2331LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x8000FFFFLL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>>::swap(
      this + 30,
      (void **)&hrgnDst);
  }
  else if ( !SetWindowRgn(a2, 0LL, 1) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2344LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)0x8000FFFFLL);
  }
  v14 = 0;
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
  return v14;
}
