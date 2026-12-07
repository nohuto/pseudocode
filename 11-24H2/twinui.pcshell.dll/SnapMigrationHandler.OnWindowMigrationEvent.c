/*
 * XREFs of ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowMigrationEvent@_KIAEBUCRect@Geometry@@AEBU12@AEBIAEBIAEBU12@@SnapMigrationHandlerTelemetry@@SAX$$QEA_K$$QEAIAEBUCRect@Geometry@@2AEBI32@Z
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 *     ?Dpi@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$static_lazy@VSnapMigrationHandlerTelemetry@@@details@wil@@QEAAPEAVSnapMigrationHandlerTelemetry@@P6AXXZ@Z
 *     ?HandleWinShiftHotKeyNarratorAnnouncementsAsync@SnapAccessibilityHelpers@@YA?AUfire_and_forget@winrt@@PEAUHWND__@@W4_SHELLSETWINDOWPOS_STATE@@UCRect@Geometry@@2PEAUIImmersiveMonitorManager@@@Z
 *     ?IsEnabled@SnapMigrationHandlerTelemetry@@SA_NE_K@Z
 *     ?MigrationReason@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PreviousDpi@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PreviousWorkArea@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShellContext@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?State@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?WindowMigrationAnswer_@SnapMigrationHandlerTelemetry@@QEBAX_KAEBUtagRECT@@@Z
 *     ?WindowPhysicalFrame@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?WindowPhysicalFrame@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkArea@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall SnapMigrationHandler::OnWindowMigrationEvent(
        SnapMigrationHandler *this,
        const struct winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct winrt::Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *a3)
{
  float *v5; // rax
  float v6; // xmm0_4
  float v7; // xmm1_4
  LONG v8; // ecx
  float *v9; // rax
  float v10; // xmm0_4
  float v11; // xmm1_4
  LONG v12; // ecx
  float *v13; // rax
  float v14; // xmm0_4
  float v15; // xmm1_4
  LONG v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // edi
  struct tagRECT *v19; // rax
  unsigned int left; // esi
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  SnapMigrationHandlerTelemetry *v26; // rcx
  __int64 v27; // rdi
  struct tagRECT v28; // xmm6
  struct tagRECT v29; // xmm7
  __int64 v30; // rax
  const char *v31; // r9
  struct tagRECT v32; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-B4h] BYREF
  int v35; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v36[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct tagRECT v37; // [rsp+80h] [rbp-88h] BYREF
  struct tagRECT v38; // [rsp+90h] [rbp-78h] BYREF
  struct tagRECT v39; // [rsp+A0h] [rbp-68h] BYREF
  struct tagRECT v40; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v5 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowPhysicalFrame(
                    (__int64 *)a3,
                    v36);
    v6 = v5[1] + v5[3];
    v7 = *v5 + v5[2];
    v8 = (int)v5[1];
    v40.left = (int)*v5;
    v40.top = v8;
    v40.right = (int)v7;
    v40.bottom = (int)v6;
    v9 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::PreviousWorkArea(
                    (__int64 *)a3,
                    v36);
    v10 = v9[1] + v9[3];
    v11 = *v9 + v9[2];
    v12 = (int)v9[1];
    v39.left = (int)*v9;
    v39.top = v12;
    v39.right = (int)v11;
    v39.bottom = (int)v10;
    v13 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WorkArea(
                     (__int64 *)a3,
                     v36);
    v14 = v13[1] + v13[3];
    v15 = *v13 + v13[2];
    v16 = (int)v13[1];
    v38.left = (int)*v13;
    v38.top = v16;
    v38.right = (int)v15;
    v38.bottom = (int)v14;
    v17 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::PreviousDpi(
            (__int64 *)a3,
            (unsigned int)(int)v15);
    v34 = v17;
    v18 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Dpi((__int64 *)a3);
    v33 = v18;
    v35 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3);
    *(_QWORD *)&v32.left = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)a3);
    SnapMigrationHandlerTelemetry::WindowMigrationEvent<unsigned __int64,unsigned int,Geometry::CRect const &,Geometry::CRect const &,unsigned int const &,unsigned int const &,Geometry::CRect const &>(
      (__int64 *)&v32.left,
      &v35,
      &v39,
      &v38,
      &v34,
      &v33,
      &v40);
    if ( v17 != v18 || !Geometry::operator==(&v39, &v38) )
    {
      v19 = (struct tagRECT *)SnapLayoutHelpers::ComputeMigrationInfo(
                                (__int64)v36,
                                &v40,
                                &v39.left,
                                (unsigned int *)&v38,
                                v18);
      left = v19[1].left;
      v37 = *v19;
      v21 = _mm_srli_si128((__m128i)v37, 8).m128i_u64[0];
      *(float *)&v32.left = (float)v37.left;
      *(float *)&v32.top = (float)v37.top;
      *(float *)&v32.right = (float)((int)v21 - v37.left);
      *(float *)&v32.bottom = (float)(HIDWORD(v21) - v37.top);
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowPhysicalFrame(
        (__int64 **)a3,
        (__int128 *)&v32.left,
        *(__int64 *)&v37.left);
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::State(
        (__int64 *)a3,
        left);
      v22 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)a3);
      if ( SnapMigrationHandlerTelemetry::IsEnabled(v23) )
      {
        wil::details::static_lazy<SnapMigrationHandlerTelemetry>::get(
          v24,
          (void (__cdecl *)())_lambda_09eb35d4d8d12ef89a70d65a1032a73e_::_lambda_invoker_cdecl_);
        SnapMigrationHandlerTelemetry::WindowMigrationAnswer_(v26, v22, &v37);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
        1u,
        3u,
        v25);
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3) == 1 )
      {
        v27 = *((_QWORD *)this + 5);
        v28 = v37;
        v29 = v38;
        v30 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)a3);
        v32 = v28;
        v36[0] = v29;
        SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync(v30, left, v36, &v32, v27);
      }
    }
    if ( !(unsigned int)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3)
      || (unsigned int)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3) == 2 )
    {
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::ShellContext(
        (__int64 *)a3,
        2LL);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::ShellContext(
        (__int64 *)a3,
        1LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x64,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapmigrationhandler.cpp",
      v31);
  }
}
