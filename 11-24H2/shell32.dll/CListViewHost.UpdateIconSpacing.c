/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator()
 * Callees:
 *     ??$UpdateIconSpacing@AEBHAEBMAEAHAEAHAEAH@DesktopIconLayoutTelemetry@@SAXAEBHAEBMAEAH22@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CalculateOptimalSpacingForPrimaryMonitor@@YAXPEBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PEAU2@@Z
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(HWND *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r13d
  int cy; // r15d
  unsigned int v4; // r14d
  HWND v5; // rcx
  __int64 v6; // rdx
  unsigned int updated; // ebx
  void *v9; // rbx
  AccessibilityHelpers *v10; // rcx
  const struct tagLOGFONTW *v11; // r8
  int v12; // r12d
  int v13; // ebx
  int v14; // r12d
  CListViewHost *v15; // rcx
  bool v16; // bl
  void *v17; // rax
  LONG cx; // ebx
  int v19; // ecx
  void *v20; // rcx
  int OptimalSpacing; // eax
  void *v22; // rcx
  int v23[2]; // [rsp+38h] [rbp-89h] BYREF
  struct tagSIZE v24; // [rsp+40h] [rbp-81h]
  int SystemMetrics; // [rsp+48h] [rbp-79h] BYREF
  struct tagSIZE v26; // [rsp+50h] [rbp-71h] BYREF
  int v27; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-61h] BYREF
  void **p_lpMem; // [rsp+68h] [rbp-59h]
  struct tagLVWORKAREAWITHDPI *v30; // [rsp+70h] [rbp-51h] BYREF
  char v31; // [rsp+78h] [rbp-49h]
  void *lpMem; // [rsp+80h] [rbp-41h] BYREF
  LOGFONTW pv; // [rsp+88h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 259)) == 3 )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    cy = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = cy;
    v24.cx = cy;
    v24.cy = cy;
    if ( ((_DWORD)this[129] & 0x20000) == 0 )
    {
      v5 = this[109];
      if ( !v5 )
      {
        v6 = 4244LL;
LABEL_5:
        updated = -2147019873;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)updated);
        return updated;
      }
      v9 = (void *)SendMessageW(v5, 0x31u, 0LL, 0LL);
      if ( !v9 )
      {
        v6 = 4246LL;
        goto LABEL_5;
      }
      memset_0(&pv, 0, sizeof(pv));
      if ( !GetObjectW(v9, 92, &pv) )
      {
        v6 = 4249LL;
        goto LABEL_5;
      }
      *(float *)&v26.cx = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v10) / 100.0;
      LODWORD(lpMem) = AccessibilityHelpers::CalculateTextHeightFromFont(this[109], &pv, v11);
      SystemMetrics = GetSystemMetrics(38);
      v12 = 2 * (_DWORD)lpMem;
      v13 = GetSystemMetrics(39);
      if ( 2 * (int)lpMem <= v13 - GetSystemMetrics(12) )
      {
        v14 = GetSystemMetrics(39);
        v12 = v14 - GetSystemMetrics(12);
      }
      v23[0] = v12;
      LODWORD(v28) = v12;
      SHPhysicalToLogicalDPI(0LL, &SystemMetrics, v23);
      v27 = 0;
      SHComputeDPI(this[109], &v27, 0LL);
      DesktopIconLayoutTelemetry::UpdateIconSpacing<int const &,float const &,int &,int &,int &>(
        &lpMem,
        (int *)&v26,
        (unsigned int *)&v27,
        (unsigned int *)v23,
        (int *)&v28);
      if ( cy <= SystemMetrics )
      {
        v4 = SystemMetrics;
      }
      v24.cx = v4;
      cy += v23[0];
      v24.cy = cy;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v28 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v30 = 0LL;
      v31 = 1;
      v16 = (int)CListViewHost::GetWorkAreasWithDPI(v15, &v28, &v30) >= 0;
      if ( v31 )
      {
        v17 = *p_lpMem;
        *p_lpMem = v30;
        if ( v17 )
        {
          CZeroInitNew::operator delete(v17);
        }
      }
      if ( v16 )
      {
        v26 = 0LL;
        if ( v28 == 1 )
        {
          CalculateOptimalSpacingForPrimaryMonitor((const struct tagLVWORKAREAWITHDPI *)lpMem, v24, &v26);
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v28, v24, &v26);
          updated = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              4299LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            v22 = lpMem;
            lpMem = 0LL;
            if ( v22 )
            {
              CZeroInitNew::operator delete(v22);
            }
            return updated;
          }
        }
        cx = v26.cx;
        v24 = v26;
        v23[0] = 0;
        SHComputeDPI(this[109], v23, 0LL);
        (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[114] + 320LL))(
          this[114],
          (unsigned int)(v23[0] * cx / 96),
          (unsigned int)(v23[0] * v26.cy / 96),
          0LL,
          0LL);
        cy = v24.cy;
        v4 = v24.cx;
      }
      v19 = *((_DWORD *)this + 226);
      this[47] = this[46];
      *((_DWORD *)this + 92) = v4;
      *((_DWORD *)this + 93) = cy;
      *((_DWORD *)this + 96) = v19;
      *((_DWORD *)this + 97) = PhysicalIconSizeAdjustedForDPI;
      v20 = lpMem;
      lpMem = 0LL;
      if ( v20 )
      {
        CZeroInitNew::operator delete(v20);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[114] + 320LL))(
        this[114],
        v4,
        (unsigned int)cy,
        0LL,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
  if ( (updated & 0x80000000) != 0 )
  {
    v6 = 4318LL;
    goto LABEL_6;
  }
  return 0LL;
}
