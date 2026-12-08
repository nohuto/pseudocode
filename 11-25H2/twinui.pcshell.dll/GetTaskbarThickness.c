/*
 * XREFs of ?GetTaskbarThickness@@YA?AUThickness@Xaml@UI@Windows@winrt@@AEBUDisplayMonitorInfo@Shell@3WindowsUdk@5@PEAUHMONITOR__@@AEBV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     TaskViewFrame::UpdateWorkAreaAsync$_ResumeCoro$1
 * Callees:
 *     ??0Point@Foundation@Windows@@QEAA@MM@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?ScreenPointToImmersiveMonitorClient@@YA?AVPoint@Foundation@Windows@@PEAUIImmersiveMonitor@@V123@@Z
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
double *__fastcall GetTaskbarThickness(double *a1, __int64 *a2, __int64 a3, __int64 **a4)
{
  int v8; // ebx
  int v9; // ebx
  Windows::Foundation::Point *v10; // rax
  double v11; // xmm6_8
  double v12; // xmm1_8
  Windows::Foundation::Point *v13; // rax
  double v14; // xmm7_8
  Windows::Foundation::Point *v15; // rax
  double v16; // xmm0_8
  Windows::Foundation::Point *v17; // rax
  __int64 *v19; // [rsp+20h] [rbp-50h] BYREF
  float v20; // [rsp+28h] [rbp-48h] BYREF
  __int128 v21; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+90h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
    a2,
    &v22);
  winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
    a2,
    &v21);
  winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v19);
  v8 = 3;
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
    &v19,
    &v23,
    a3);
  if ( v23 )
  {
    v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(&v23);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  if ( !v8 )
  {
    v17 = Windows::Foundation::Point::Point(
            (Windows::Foundation::Point *)&v23,
            *(float *)&v21 - *(float *)&v22.left,
            0.0);
    v11 = 0.0;
    v12 = *ScreenPointToImmersiveMonitorClient(
             &v20,
             *a4,
             _mm_unpacklo_ps((__m128)*(unsigned int *)v17, (__m128)*((unsigned int *)v17 + 1)).m128_i64[0]);
    goto LABEL_10;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v13 = Windows::Foundation::Point::Point(
              (Windows::Foundation::Point *)&v23,
              (float)(*(float *)&v22.right + *(float *)&v22.left) - (float)(*((float *)&v21 + 2) + *(float *)&v21),
              0.0);
      v11 = 0.0;
      v14 = *ScreenPointToImmersiveMonitorClient(
               &v20,
               *a4,
               _mm_unpacklo_ps((__m128)*(unsigned int *)v13, (__m128)*((unsigned int *)v13 + 1)).m128_i64[0]);
      v12 = 0.0;
LABEL_11:
      v16 = 0.0;
      goto LABEL_12;
    }
    v10 = Windows::Foundation::Point::Point(
            (Windows::Foundation::Point *)&v23,
            0.0,
            (float)(*(float *)&v22.bottom + *(float *)&v22.top) - (float)(*((float *)&v21 + 3) + *((float *)&v21 + 1)));
    v11 = ScreenPointToImmersiveMonitorClient(
            &v20,
            *a4,
            _mm_unpacklo_ps((__m128)*(unsigned int *)v10, (__m128)*((unsigned int *)v10 + 1)).m128_i64[0])[1];
    v12 = 0.0;
LABEL_10:
    v14 = 0.0;
    goto LABEL_11;
  }
  v15 = Windows::Foundation::Point::Point(
          (Windows::Foundation::Point *)&v23,
          0.0,
          *((float *)&v21 + 1) - *(float *)&v22.top);
  v11 = 0.0;
  v14 = 0.0;
  v16 = ScreenPointToImmersiveMonitorClient(
          &v20,
          *a4,
          _mm_unpacklo_ps((__m128)*(unsigned int *)v15, (__m128)*((unsigned int *)v15 + 1)).m128_i64[0])[1];
  v12 = 0.0;
LABEL_12:
  *a1 = v12;
  a1[1] = v16;
  a1[2] = v14;
  a1[3] = v11;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  return a1;
}
