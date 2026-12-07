/*
 * XREFs of ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 * Callers:
 *     ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 * Callees:
 *     ??$__std_find_trivial@PEAXPEAX@@YAPEAPEAXPEAPEAX0QEAX@Z
 *     ??$_Emplace_reallocate@AEBQEAVCWindowData@@@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@AEAAPEAPEAVCWindowData@@QEAPEAV2@AEBQEAV2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3929246009@@@details@wil@@QEAA_NXZ
 *     ?_GetDesktopWorkArea@CLivePreview@@AEAA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?FindTabWindowData@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetMonitorDesktopWorkArea@CImmersiveState@@QEAA?AUtagRECT@@PEAUHMONITOR__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetMonitorDesktopWorkArea@CImmersiveState@@QEAAXPEAUHMONITOR__@@AEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::Activate(__int64 a1, __int64 a2, unsigned int a3, HWND a4, int a5, int a6, __int64 a7)
{
  unsigned int v8; // ebx
  __int64 v9; // r15
  CDesktopManager *v10; // rax
  const __m128i **v11; // rdi
  __int64 v12; // rdx
  __int64 i; // rcx
  __int64 j; // r12
  unsigned __int64 v15; // rbx
  struct CWindowData *v16; // rcx
  unsigned __int64 *v17; // rdx
  unsigned int v18; // eax
  int v19; // ecx
  bool v20; // al
  const RECT *v21; // rsi
  HMONITOR v22; // rax
  HMONITOR v23; // r15
  struct tagRECT *DesktopWorkArea; // rax
  struct tagRECT v25; // xmm0
  int LastError; // eax
  struct CWindowData *WindowDataByHwnd; // [rsp+30h] [rbp-81h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-79h]
  __int64 v30; // [rsp+40h] [rbp-71h]
  struct tagRECT v31; // [rsp+48h] [rbp-69h] BYREF
  struct tagRECT v32; // [rsp+58h] [rbp-59h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+68h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-19h] BYREF
  RECT rc1; // [rsp+A8h] [rbp-9h] BYREF

  v8 = a3;
  v30 = a2;
  v9 = a2;
  v29 = a3;
  *(_BYTE *)(a1 + 244) = 0;
  *(_BYTE *)(a1 + 243) = a5 == 4;
  *(_DWORD *)(a1 + 256) = a6;
  v10 = CDesktopManager::s_pDesktopManagerInstance;
  *(_WORD *)(a1 + 241) = 1;
  *(_DWORD *)(a1 + 488) = a5;
  v11 = (const __m128i **)(a1 + 448);
  *(_QWORD *)(a1 + 472) = CWindowList::FindWindowDataByHwnd(*((CWindowList **)v10 + 53), a4);
  v12 = *(_QWORD *)(a1 + 456);
  for ( i = *(_QWORD *)(a1 + 448); i != v12; i += 8LL )
  {
    *(_BYTE *)(*(_QWORD *)i + 742LL) &= ~2u;
  }
  if ( *(_QWORD *)(a1 + 448) != *(_QWORD *)(a1 + 456) )
  {
    *(_QWORD *)(a1 + 456) = *v11;
  }
  for ( j = 0LL; (unsigned int)j < v8; j = (unsigned int)(j + 1) )
  {
    WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                         *(HWND *)(v9 + 8 * j));
    v15 = (unsigned __int64)WindowDataByHwnd;
    v16 = WindowDataByHwnd;
    if ( WindowDataByHwnd
      || (WindowDataByHwnd = CWindowList::FindTabWindowData(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               *(HWND *)(v9 + 8 * j)),
          v15 = (unsigned __int64)WindowDataByHwnd,
          (v16 = WindowDataByHwnd) != 0LL) )
    {
      if ( (*((_BYTE *)v16 + 736) & 4) == 0 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3929246009>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3929246009>::GetImpl'::`2'::impl)
          || __std_find_trivial<void *,void *>(*v11, *(const __m128i **)(a1 + 456), v15) == *(const __m128i **)(a1 + 456) )
        {
          v17 = *(unsigned __int64 **)(a1 + 456);
          if ( v17 == *(unsigned __int64 **)(a1 + 464) )
          {
            std::vector<CWindowData *>::_Emplace_reallocate<CWindowData * const &>(a1 + 448, v17, &WindowDataByHwnd);
            v15 = (unsigned __int64)WindowDataByHwnd;
          }
          else
          {
            *v17 = v15;
            *(_QWORD *)(a1 + 456) += 8LL;
          }
        }
        *(_BYTE *)(v15 + 742) |= 2u;
      }
      if ( (*(_DWORD *)(v15 + 116) & 0x20000000) != 0
        && !*(_QWORD *)(v15 + 480)
        && !CWindowData::GetMDIOwner((HWND *)v15) )
      {
        wndpl.length = 44;
        memset(&wndpl.flags, 0, 40);
        SetLastError(0);
        if ( !GetWindowPlacement(*(HWND *)(v15 + 40), &wndpl) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
          if ( LastError >= 0 )
          {
            LastError = -2003304445;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LastError, 0x36Bu, 0LL);
          return CLivePreview::Activate((CLivePreview *)a1);
        }
        if ( (wndpl.flags & 2) == 0 )
        {
          Rect = 0LL;
          AdjustWindowRectEx(&Rect, *(_DWORD *)(v15 + 116), 0, *(_DWORD *)(v15 + 120));
        }
      }
      if ( !*(_BYTE *)(a1 + 242) )
      {
        v18 = *(_DWORD *)(v15 + 128);
        v20 = 0;
        if ( v18 <= 0xA )
        {
          v19 = 1282;
          if ( _bittest(&v19, v18) )
          {
            v20 = 1;
          }
        }
        *(_BYTE *)(a1 + 242) = v20;
      }
      if ( a7 && (v21 = (const RECT *)(a7 + 16LL * (unsigned int)j), v21->right > v21->left) && v21->bottom > v21->top )
      {
        if ( *(_DWORD *)(v15 + 128) == 1 )
        {
          v22 = MonitorFromWindow(*(HWND *)(v15 + 40), 0);
          v23 = v22;
          if ( v22 )
          {
            CImmersiveState::GetMonitorDesktopWorkArea(*(CImmersiveState **)(a1 + 480), &rc1, v22);
            if ( !EqualRect(&rc1, v21) )
            {
              CImmersiveState::SetMonitorDesktopWorkArea(*(CImmersiveState **)(a1 + 480), v23, v21);
            }
          }
          DesktopWorkArea = CLivePreview::_GetDesktopWorkArea((CLivePreview *)a1, &v31, (HWND *)v15);
          v9 = v30;
          v25 = *DesktopWorkArea;
        }
        else
        {
          v25 = *v21;
        }
      }
      else if ( *(_DWORD *)(v15 + 128) == 1 )
      {
        v25 = *CLivePreview::_GetDesktopWorkArea((CLivePreview *)a1, &v32, (HWND *)v15);
      }
      else
      {
        v25 = *(struct tagRECT *)(v15 + 48);
      }
      *(struct tagRECT *)(v15 + 860) = v25;
    }
    v8 = v29;
  }
  return CLivePreview::Activate((CLivePreview *)a1);
}
