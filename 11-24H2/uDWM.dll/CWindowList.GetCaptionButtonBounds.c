/*
 * XREFs of ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 * Callers:
 *     ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callees:
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?GetMetricsForCaptionBarEx@CWindowData@@QEBAHH_N@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     floor
 */

__int64 __fastcall CWindowList::GetCaptionButtonBounds(CWindowList *this, HWND a2, char a3, struct tagRECT *a4)
{
  unsigned int v5; // edi
  CWindowData *v7; // rbp
  int CurrentStyle; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // ebx
  int v12; // r15d
  int MetricsForCaptionBar; // r14d
  float v14; // xmm6_4
  float v15; // xmm7_4
  int v16; // edx
  LONG v17; // edx
  int v19; // ecx
  LONG v20; // ecx
  CWindowData *v21; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0;
  v21 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v21);
  v7 = v21;
  if ( !v21 )
  {
    return (unsigned int)-2147024809;
  }
  CurrentStyle = CTopLevelWindow::GetCurrentStyle((__int64)v21);
  if ( !CTopLevelWindow::HasRenderedBorder(CurrentStyle) )
  {
    return (unsigned int)-2147024809;
  }
  v9 = *((_DWORD *)v7 + 28);
  v10 = 53;
  v11 = 0;
  v12 = v9 + 1;
  if ( (CurrentStyle & 0x20) == 0 )
  {
    v12 = v9 - 1;
  }
  if ( (CurrentStyle & 2) == 0 )
  {
    v10 = 31;
  }
  MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBarEx(v7, v10, a3);
  v14 = (float)MetricsForCaptionBar;
  if ( (CurrentStyle & 0x400) != 0 )
  {
    v11 = (int)floor((float)(v14 * 2.2272727) + 0.5);
  }
  v15 = v14 * 2.1818182;
  if ( (CurrentStyle & 0x200) != 0 )
  {
    v11 += (int)floor(v15 + 0.5);
  }
  if ( (CurrentStyle & 0x100) != 0 )
  {
    if ( (CurrentStyle & 0x800) != 0 )
    {
      v11 += (int)floor(v15 + 0.5);
    }
    goto LABEL_13;
  }
  if ( (CurrentStyle & 0x800) != 0 )
  {
LABEL_13:
    v11 += (int)floor((float)(v14 * 2.2272727) + 0.5);
  }
  a4->top = 0;
  v16 = 0;
  a4->bottom = MetricsForCaptionBar + *((_DWORD *)v7 + 28);
  if ( *((_DWORD *)v7 + 57) - *((_DWORD *)v7 + 55) >= 0 )
  {
    v16 = *((_DWORD *)v7 + 57) - *((_DWORD *)v7 + 55);
  }
  v17 = v16 - v12;
  a4->right = v17;
  a4->left = v17 - v11;
  if ( (CurrentStyle & 0x20000) != 0 && (*((_DWORD *)v7 + 30) & 0x400000) == 0 )
  {
    v19 = 0;
    if ( v11 < 0 )
    {
      v11 = 0;
    }
    if ( *((_DWORD *)v7 + 57) - *((_DWORD *)v7 + 55) >= 0 )
    {
      v19 = *((_DWORD *)v7 + 57) - *((_DWORD *)v7 + 55);
    }
    v20 = v19 - v17;
    a4->left = v20;
    a4->right = v20 + v11;
  }
  return v5;
}
