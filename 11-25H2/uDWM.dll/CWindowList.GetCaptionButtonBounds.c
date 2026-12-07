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
  __int64 v7; // rdx
  CWindowData *v8; // rbp
  int CurrentStyle; // esi
  int v10; // ecx
  int v11; // edx
  int v12; // ebx
  int v13; // r15d
  int MetricsForCaptionBar; // r14d
  float v15; // xmm6_4
  float v16; // xmm7_4
  int v17; // edx
  LONG v18; // edx
  int v20; // ecx
  LONG v21; // ecx
  CWindowData *v22; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0;
  v22 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v22);
  v8 = v22;
  if ( !v22 )
  {
    return (unsigned int)-2147024809;
  }
  LOBYTE(v7) = 1;
  CurrentStyle = CTopLevelWindow::GetCurrentStyle((__int64)v22, v7);
  if ( !CTopLevelWindow::HasRenderedBorder(CurrentStyle) )
  {
    return (unsigned int)-2147024809;
  }
  v10 = *((_DWORD *)v8 + 28);
  v11 = 53;
  v12 = 0;
  v13 = v10 + 1;
  if ( (CurrentStyle & 0x20) == 0 )
  {
    v13 = v10 - 1;
  }
  if ( (CurrentStyle & 2) == 0 )
  {
    v11 = 31;
  }
  MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBarEx(v8, v11, a3);
  v15 = (float)MetricsForCaptionBar;
  if ( (CurrentStyle & 0x400) != 0 )
  {
    v12 = (int)floor((float)(v15 * 2.2272727) + 0.5);
  }
  v16 = v15 * 2.1818182;
  if ( (CurrentStyle & 0x200) != 0 )
  {
    v12 += (int)floor(v16 + 0.5);
  }
  if ( (CurrentStyle & 0x100) != 0 )
  {
    if ( (CurrentStyle & 0x800) != 0 )
    {
      v12 += (int)floor(v16 + 0.5);
    }
    goto LABEL_13;
  }
  if ( (CurrentStyle & 0x800) != 0 )
  {
LABEL_13:
    v12 += (int)floor((float)(v15 * 2.2272727) + 0.5);
  }
  a4->top = 0;
  v17 = 0;
  a4->bottom = MetricsForCaptionBar + *((_DWORD *)v8 + 28);
  if ( *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55) >= 0 )
  {
    v17 = *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55);
  }
  v18 = v17 - v13;
  a4->right = v18;
  a4->left = v18 - v12;
  if ( (CurrentStyle & 0x20000) != 0 && (*((_DWORD *)v8 + 30) & 0x400000) == 0 )
  {
    v20 = 0;
    if ( v12 < 0 )
    {
      v12 = 0;
    }
    if ( *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55) >= 0 )
    {
      v20 = *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55);
    }
    v21 = v20 - v18;
    a4->left = v21;
    a4->right = v21 + v12;
  }
  return v5;
}
