/*
 * XREFs of ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 * Callers:
 *     ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MonitorDpiFromPoint@CDesktopManager@@SAIUtagPOINT@@@Z
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CFlickVisual::Start(__int64 a1, POINT *a2, __int64 a3, int a4)
{
  int v4; // r15d
  CTimelineBase *v7; // rcx
  CBaseObject *v8; // rax
  _QWORD *v9; // rax
  int v10; // eax
  int BitmapFromAtlas; // esi
  int v12; // esi
  __int64 v13; // rcx
  int *v14; // rax
  unsigned int v15; // eax
  CBaseObject **v16; // r15
  void *Theme; // rax
  DWORD v18; // r9d
  _DWORD *v19; // r13
  LONG left; // r12d
  LONG top; // r15d
  HMONITOR v22; // rax
  int v23; // ecx
  int v24; // eax
  CDesktopManager *v25; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  unsigned int nNumerator; // [rsp+30h] [rbp-D0h]
  tagMONITORINFO mi; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h]
  _DWORD v32[43]; // [rsp+64h] [rbp-9Ch] BYREF

  *(POINT *)(a1 + 264) = *a2;
  v4 = a3;
  *(_DWORD *)(a1 + 260) = a3;
  *(_DWORD *)(a1 + 256) = a4;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(a1, &UdwmFlickVisual_Start, a3);
  }
  v7 = *(CTimelineBase **)(a1 + 312);
  if ( v7 )
  {
    CTimelineBase::Release(v7);
  }
  v8 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v8 )
  {
    *(_QWORD *)(a1 + 312) = 0LL;
    goto LABEL_33;
  }
  v9 = CTimeline<float>::CTimeline<float>(v8, *(float *)(a1 + 308), 0.0, 1.0, 0);
  *(_QWORD *)(a1 + 312) = v9;
  if ( !v9 )
  {
LABEL_33:
    BitmapFromAtlas = -2147024882;
    v15 = 64;
    goto LABEL_34;
  }
  v10 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  BitmapFromAtlas = v10;
  if ( v10 < 0 )
  {
    v18 = v10;
    v15 = 66;
    goto LABEL_35;
  }
  v31 = 0;
  v32[0] = 6;
  v12 = 0;
  v32[11] = 6;
  v32[1] = 1;
  v32[3] = 2;
  v32[2] = 7;
  v32[13] = 7;
  v32[6] = 9;
  v32[17] = 9;
  v32[10] = 11;
  v32[14] = 13;
  v32[25] = 13;
  v32[21] = 11;
  v32[8] = 10;
  v32[19] = 10;
  v32[18] = 15;
  v32[29] = 15;
  v13 = 21LL;
  v32[26] = 19;
  v32[37] = 19;
  v14 = v32;
  v32[30] = 21;
  v32[32] = 21;
  v32[38] = 21;
  v32[4] = 8;
  v32[5] = 3;
  v32[7] = 4;
  v32[9] = 5;
  v32[12] = 12;
  v32[15] = 8;
  v32[16] = 14;
  v32[20] = 16;
  v32[22] = 17;
  v32[23] = 12;
  v32[24] = 18;
  v32[27] = 14;
  v32[28] = 20;
  v32[31] = 16;
  v32[33] = 17;
  v32[34] = 22;
  v32[35] = 18;
  v32[36] = 23;
  v32[39] = 20;
  v32[40] = 24;
  do
  {
    if ( *(v14 - 1) == v4 )
    {
      v12 = *v14;
    }
    v14 += 2;
    --v13;
  }
  while ( v13 );
  if ( !v12 )
  {
    BitmapFromAtlas = -2147467259;
    v15 = 110;
LABEL_34:
    v18 = BitmapFromAtlas;
    goto LABEL_35;
  }
  v16 = (CBaseObject **)(a1 + 280);
  if ( *(_QWORD *)(a1 + 280) )
  {
    CBaseObject::Release(*v16);
  }
  Theme = (void *)CDesktopManager::GetTheme(2);
  BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, v12, 0LL, (struct CBitmapSource **)(a1 + 280));
  v18 = BitmapFromAtlas;
  if ( BitmapFromAtlas < 0 )
  {
    v15 = 117;
LABEL_35:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, v15, 0LL);
    CFlickVisual::Stop((CFlickVisual *)a1);
    return (unsigned int)BitmapFromAtlas;
  }
  v19 = (_DWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 296) = *((_QWORD *)*v16 + 3);
  nNumerator = CDesktopManager::MonitorDpiFromPoint(*a2);
  if ( nNumerator < 0x90 )
  {
    *v19 = 32;
    *(_DWORD *)(a1 + 300) = 32;
  }
  CVisual::SetSize(*(CVisual **)(a1 + 288), (const struct tagSIZE *)(a1 + 296));
  left = *(_DWORD *)(a1 + 264) - *v19 / 2;
  top = *(_DWORD *)(a1 + 268) - *(_DWORD *)(a1 + 300) / 2;
  v22 = MonitorFromPoint(*(POINT *)(a1 + 264), 0);
  if ( v22 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v22, &mi) )
    {
      if ( left >= mi.rcMonitor.left )
      {
        if ( *v19 + left > mi.rcMonitor.right )
        {
          left = mi.rcMonitor.right - *v19;
        }
      }
      else
      {
        left = mi.rcMonitor.left;
      }
      if ( top >= mi.rcMonitor.top )
      {
        v23 = *(_DWORD *)(a1 + 300);
        if ( v23 + top > mi.rcMonitor.bottom )
        {
          top = mi.rcMonitor.bottom - v23;
        }
      }
      else
      {
        top = mi.rcMonitor.top;
      }
    }
  }
  CVisual::SetInsetFromParentLeft(*(CVisual **)(a1 + 288), left);
  CVisual::SetInsetFromParentTop(*(CVisual **)(a1 + 288), top);
  CImage::SetBitmapSource(*(CImage **)(a1 + 288), *(struct CBitmapSource **)(a1 + 280));
  CVisual::SetOpacity((CVisual *)a1, 1.0);
  *(_DWORD *)(a1 + 272) = left + *(_DWORD *)(a1 + 296) / 2;
  v24 = MulDiv(20, nNumerator, 96);
  v25 = CDesktopManager::s_pDesktopManagerInstance;
  v26 = *(_DWORD *)(a1 + 260);
  v27 = *(_DWORD *)(a1 + 256);
  *(_DWORD *)(a1 + 276) = top + *(_DWORD *)(a1 + 300) + v24;
  CContactManager::PostFlickFeedbackUpdate(*((_QWORD *)v25 + 20), v27, v26, (_QWORD *)(a1 + 272), 1);
  return (unsigned int)BitmapFromAtlas;
}
