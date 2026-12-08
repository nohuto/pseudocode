/*
 * XREFs of ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63582292@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetMonitorFromLastInvocationPoint@CActionCenterExperienceManager@@AEAAPEAUHMONITOR__@@XZ
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CActionCenterExperienceManager::GetViewPosition(CActionCenterExperienceManager *this, LPRECT lprc)
{
  HMONITOR MonitorFromLastInvocationPoint; // rax
  const char *v5; // r9
  ExperienceManagerUtils *v6; // r12
  __int64 v7; // rdx
  HMONITOR right; // rdx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, SID *, GUID *, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *); // rsi
  tagRECT rcMonitor; // xmm6
  LONG v19; // ecx
  float v20; // xmm0_4
  int bottom; // eax
  float v22; // xmm1_4
  int v23; // ecx
  int v24; // edx
  LONG v25; // r8d
  char IsEnabled; // al
  LONG v27; // edx
  LONG v28; // ecx
  int top; // edx
  LONG v30; // ecx
  float v31; // xmm0_4
  int PerMonitorDpi; // eax
  int v33; // edi
  double v34; // xmm0_8
  int v35; // eax
  double v36; // xmm0_8
  int v37; // ebx
  int v38; // [rsp+38h] [rbp-49h] BYREF
  __int64 v39; // [rsp+40h] [rbp-41h] BYREF
  __int64 v40; // [rsp+48h] [rbp-39h] BYREF
  int v41[2]; // [rsp+50h] [rbp-31h] BYREF
  RECT rc; // [rsp+58h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+68h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  SetRectEmpty(lprc);
  if ( !*((_QWORD *)this + 19) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
  {
    MonitorFromLastInvocationPoint = CActionCenterExperienceManager::GetMonitorFromLastInvocationPoint(this);
  }
  else
  {
    v40 = 0LL;
    MonitorFromLastInvocationPoint = MonitorFromPoint(0LL, 1u);
  }
  v6 = (ExperienceManagerUtils *)MonitorFromLastInvocationPoint;
  if ( MonitorFromLastInvocationPoint == (HMONITOR)-1LL )
  {
    v7 = 1531LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(MonitorFromLastInvocationPoint, &mi) )
  {
    v7 = 1534LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  *lprc = mi.rcMonitor;
  v38 = 3;
  if ( !*((_BYTE *)this + 400) || !*((_QWORD *)this + 44) )
  {
    goto LABEL_55;
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
    (__int64 **)this + 44,
    &v40,
    (__int64)v6);
  v10 = v40;
  if ( v40 )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
      &v40,
      &rc);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)v41 = 0LL;
      v39 = 0LL;
      v11 = *((_QWORD *)this + 78);
      v12 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v13 = v12(v11, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v39);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1555LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
        return v14;
      }
      v16 = v39;
      v17 = *(__int64 (__fastcall **)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *))(*(_QWORD *)v39 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
      v13 = v17(v16, v6, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v41);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1556LL;
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v41 + 80LL))(*(_QWORD *)v41, &v38);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1557LL;
        goto LABEL_20;
      }
      rcMonitor = mi.rcMonitor;
      if ( !v38 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
        {
          *lprc = rcMonitor;
          goto LABEL_50;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63582292>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63582292>::GetImpl'::`2'::impl) )
        {
          bottom = mi.rcWork.bottom;
          v28 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
          top = mi.rcWork.top;
        }
        else
        {
          bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12));
          v28 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
          top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
        }
        lprc->left = (int)*(float *)&rc.left;
        lprc->top = top;
        lprc->right = v28;
        goto LABEL_48;
      }
      if ( v38 == 1 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63582292>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63582292>::GetImpl'::`2'::impl);
        v27 = (int)*(float *)&rc.top;
        if ( IsEnabled )
        {
          v23 = mi.rcWork.bottom;
        }
        else
        {
          v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12));
        }
        lprc->left = _mm_cvtsi128_si32((__m128i)rcMonitor);
        lprc->top = v27;
        lprc->right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
        goto LABEL_38;
      }
      if ( v38 != 2 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63582292>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63582292>::GetImpl'::`2'::impl) )
        {
          v19 = mi.rcWork.top;
          v20 = *(float *)&rc.bottom + *(float *)&rc.top;
          lprc->left = _mm_cvtsi128_si32((__m128i)rcMonitor);
          lprc->top = v19;
          lprc->right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
          bottom = (int)v20;
        }
        else
        {
          v22 = *(float *)&rc.bottom + *(float *)&rc.top;
          lprc->left = _mm_cvtsi128_si32((__m128i)rcMonitor);
          lprc->top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
          lprc->right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
          bottom = (int)v22;
        }
LABEL_48:
        lprc->bottom = bottom;
        goto LABEL_50;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
      {
        goto LABEL_36;
      }
      if ( *((_BYTE *)this + 776) && (unsigned int)Mirror_IsThreadRTL() )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63582292>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63582292>::GetImpl'::`2'::impl) )
        {
          v23 = mi.rcWork.bottom;
          v24 = mi.rcWork.top;
        }
        else
        {
          v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12));
          v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
        }
        v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
        goto LABEL_37;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63582292>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63582292>::GetImpl'::`2'::impl) )
      {
        v23 = mi.rcWork.bottom;
        v25 = (int)(float)(*(float *)&rc.left + *(float *)&rc.right);
        v24 = mi.rcWork.top;
      }
      else
      {
LABEL_36:
        v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12));
        v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
        v25 = (int)(float)(*(float *)&rc.left + *(float *)&rc.right);
      }
LABEL_37:
      lprc->left = _mm_cvtsi128_si32((__m128i)rcMonitor);
      lprc->top = v24;
      lprc->right = v25;
LABEL_38:
      lprc->bottom = v23;
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
      goto LABEL_53;
    }
    v30 = (int)*(float *)&rc.top;
    right = (HMONITOR)(unsigned int)mi.rcMonitor.right;
    v31 = *(float *)&rc.bottom + *(float *)&rc.top;
    lprc->left = mi.rcMonitor.left;
    lprc->top = v30;
    lprc->right = (int)right;
    lprc->bottom = (int)v31;
  }
  else
  {
    *lprc = mi.rcWork;
  }
LABEL_53:
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
LABEL_55:
  PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi(v6, right);
  v33 = PerMonitorDpi;
  v34 = *((double *)this + 81);
  if ( v34 > 0.0 )
  {
    lprc->bottom -= MulDiv((int)v34, PerMonitorDpi, 96);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && v38 == 1 )
  {
    lprc->top += MulDiv(4, v33, 96);
  }
  rc = 0LL;
  LODWORD(v39) = 0;
  v35 = (*(__int64 (__fastcall **)(_QWORD, RECT *, __int64 *))(**((_QWORD **)this + 56) + 40LL))(
          *((_QWORD *)this + 56),
          &rc,
          &v39);
  if ( v35 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1762LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v35);
  }
  if ( !IsRectEmpty(&rc) && lprc->bottom > rc.top && (((_DWORD)v39 - 1) & 0xFFFFFFFD) == 0 )
  {
    lprc->bottom = rc.top;
  }
  if ( *((_BYTE *)this + 401) )
  {
    v36 = *((double *)this + 86);
    if ( v36 <= 0.0 )
    {
      lprc->top = lprc->bottom - MulDiv((int)*((float *)this + 44), v33, 96);
    }
    else
    {
      lprc->top = lprc->bottom - MulDiv((int)v36, v33, 96);
    }
  }
  v37 = MulDiv((int)*((float *)this + 43), v33, 96);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl)
    || *((_BYTE *)this + 776) )
  {
    goto LABEL_82;
  }
  if ( !v38 )
  {
LABEL_75:
    lprc->right = v37 + lprc->left;
    goto LABEL_77;
  }
  if ( v38 != 2 )
  {
LABEL_82:
    if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      goto LABEL_75;
    }
  }
  lprc->left = lprc->right - v37;
LABEL_77:
  if ( !*((_BYTE *)this + 401) )
  {
    *((double *)this + 84) = (double)MulDiv((int)*((float *)this + 44), v33, 96);
  }
  return 0LL;
}
