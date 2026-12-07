/*
 * XREFs of ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsWCOSContainer@@YA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?OnWindowMonitorChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 *     ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pddddd_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::MonitorChange(CAcrylicSheet **this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  struct CWindowData *v5; // rbx
  __int64 v6; // rdi
  int v7; // r14d
  int v8; // r15d
  double v9; // xmm6_8
  bool v10; // cl
  BOOL v11; // esi
  signed __int32 updated; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  CCaptureManager *v15; // rcx
  __int64 (__fastcall *v16)(CCaptureManager *, struct CWindowData *); // rax
  signed __int32 v17; // eax
  CCaptureBorderVisual **v18; // rcx
  CAcrylicSheet *v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-58h]
  struct CWindowData *v22; // [rsp+90h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+98h] [rbp+20h]

  v23 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v22 = 0LL;
  CWindowList::GetSyncedWindowData((CWindowList *)this, a2, 1, &v22);
  v5 = v22;
  if ( v22 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 128LL))(a2);
    v7 = *(_DWORD *)(v6 + 12);
    v8 = *(_DWORD *)(v6 + 8);
    v9 = *(double *)v6;
    if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 7 )
    {
      IsWCOSContainer();
    }
    v10 = *((double *)v5 + 42) != v9 || *((_DWORD *)v5 + 86) != v8 || *((_DWORD *)v5 + 87) != v7;
    v11 = *((_DWORD *)v5 + 88) != *(_DWORD *)(v6 + 16)
       || *((_DWORD *)v5 + 89) != *(_DWORD *)(v6 + 20)
       || *((_DWORD *)v5 + 90) != *(_DWORD *)(v6 + 24)
       || *((_DWORD *)v5 + 91) != *(_DWORD *)(v6 + 28)
       || ((*(_BYTE *)(v6 + 36) ^ *((_BYTE *)v5 + 372)) & 1) != 0
       || *((_DWORD *)v5 + 92) != *(_DWORD *)(v6 + 32);
    *((_OWORD *)v5 + 21) = *(_OWORD *)v6;
    *((_OWORD *)v5 + 22) = *(_OWORD *)(v6 + 16);
    *((_OWORD *)v5 + 23) = *(_OWORD *)(v6 + 32);
    *((_OWORD *)v5 + 24) = *(_OWORD *)(v6 + 48);
    *((_QWORD *)v5 + 50) = *(_QWORD *)(v6 + 64);
    *((_DWORD *)v5 + 87) = v7;
    *((_DWORD *)v5 + 86) = v8;
    *((double *)v5 + 42) = v9;
    if ( *((_QWORD *)v5 + 55) )
    {
      if ( v10 )
      {
        CTopLevelWindow::OnSettingsUpdated(*((CTopLevelWindow **)v5 + 55), 1);
        v20 = this[71];
        if ( v20 )
        {
          if ( this[90] == v5 )
          {
            updated = CAcrylicSheet::SetDpi(v20, v7);
            v4 = updated;
            if ( updated < 0 )
            {
              v21 = 6614;
              goto LABEL_28;
            }
          }
        }
      }
    }
    updated = CWindowList::UpdateWindowScale(this, v5, v11);
    v4 = updated;
    if ( updated < 0 )
    {
      v21 = 6618;
LABEL_28:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v21, 0LL);
      goto LABEL_29;
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0pddddd_EtwEventWriteTransfer(
        v14,
        v13,
        *((_QWORD *)v5 + 5),
        *((_DWORD *)v5 + 86),
        *((_DWORD *)v5 + 88),
        *((_DWORD *)v5 + 89),
        *((_DWORD *)v5 + 90),
        *((_DWORD *)v5 + 91));
    }
    v15 = (CCaptureManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
    v16 = *(__int64 (__fastcall **)(CCaptureManager *, struct CWindowData *))(*(_QWORD *)v15 + 128LL);
    if ( v16 == CCaptureManager::OnWindowMonitorChanged )
    {
      v17 = CCaptureManager::OnWindowMonitorChanged(v15, v5);
    }
    else
    {
      v17 = v16(v15, v5);
    }
    v4 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x19E6u, 0LL);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
    {
      v18 = (CCaptureBorderVisual **)*((_QWORD *)v5 + 58);
      if ( v18 )
      {
        CProjectionBorderVisualShim::SetDpiScale(v18, (float)*((int *)v5 + 87) / 96.0);
      }
    }
  }
LABEL_29:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
