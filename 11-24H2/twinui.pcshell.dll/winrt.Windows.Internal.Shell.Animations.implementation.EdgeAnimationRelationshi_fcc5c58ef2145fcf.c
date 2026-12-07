/*
 * XREFs of ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ReportViewDragGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callees:
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
        __int64 a1,
        int a2,
        float *a3)
{
  float v5; // xmm7_4
  int v6; // xmm6_4
  volatile signed __int32 *v7; // rcx
  HMONITOR v8; // rax
  unsigned int v9; // ebx
  LONG v10; // eax
  __m128i v11; // xmm0
  float v12; // xmm1_4
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 **v14; // rax
  POINT pt; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-50h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  tip2::start<tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>>(&v17);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
                 &v17,
                 (volatile signed __int32 **)&pt)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  v5 = *a3;
  v6 = *((_DWORD *)a3 + 1);
  v7 = *tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
          &v17,
          (volatile signed __int32 **)&pt);
  *((float *)v7 + 69) = v5;
  *((_DWORD *)v7 + 70) = v6;
  tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  pt.x = (int)*a3;
  pt.y = (int)a3[1];
  v8 = MonitorFromPoint(pt, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v9 = 0;
  if ( GetMonitorInfoW(v8, &mi) )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
    {
      v10 = mi.rcMonitor.bottom - mi.rcMonitor.top;
      v11 = _mm_cvtsi32_si128(mi.rcMonitor.top);
      v12 = a3[1];
    }
    else
    {
      v10 = mi.rcMonitor.right - mi.rcMonitor.left;
      v11 = _mm_cvtsi32_si128(mi.rcMonitor.left);
      v12 = *a3;
    }
    LOBYTE(v9) = (float)((float)(v12 - _mm_cvtepi32_ps(v11).m128_f32[0]) / (float)v10) >= 0.75;
    v13 = *tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
             &v17,
             (volatile signed __int32 **)&pt);
    *((_DWORD *)v13 + 71) = v9;
    *((_BYTE *)v13 + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
    v14 = tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::operator->(
            &v17,
            (volatile signed __int32 **)&pt);
    tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v14 + 2), 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>((volatile signed __int32 **)&pt);
  }
  else if ( v17 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v17 + 2));
  }
  wil::com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>(&v17);
  return v9;
}
