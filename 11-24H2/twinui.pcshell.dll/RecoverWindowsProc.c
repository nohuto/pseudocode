/*
 * XREFs of RecoverWindowsProc
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 */

__int64 __fastcall RecoverWindowsProc(HWND a1, _QWORD *a2)
{
  HWND v3; // rdx
  HWND v4; // rdx
  void *v5; // r8
  HWND v6; // rdx
  bool v7; // al
  __int64 v8; // rdx
  _OWORD *v9; // r8
  bool v11; // zf
  HWND v12; // rdx
  HWND hWnd[2]; // [rsp+20h] [rbp-10h] BYREF

  hWnd[1] = 0LL;
  hWnd[0] = a1;
  if ( !IsWindowVisible(a1) || !(unsigned int)GetWindowBand((__int64)hWnd[0], (__int64)&hWnd[1]) )
  {
    return 1LL;
  }
  if ( (LODWORD(hWnd[1]) == 1 || LODWORD(hWnd[1]) == 8) && LODWORD(hWnd[1]) != 1 )
  {
    v7 = !CApplicationManagerUtility::IsOwnedWindow(
            (CApplicationManagerUtility *)hWnd[0],
            (HWND)(unsigned int)(LODWORD(hWnd[1]) - 1))
      && CApplicationManagerUtility::IsTrayWindowStyleCheck(hWnd[0], v12);
    BYTE4(hWnd[1]) = 0;
LABEL_10:
    if ( !v7 )
    {
      return 1LL;
    }
    goto LABEL_11;
  }
  if ( (unsigned int)(LODWORD(hWnd[1]) - 1) <= 1 || LODWORD(hWnd[1]) == 16 )
  {
    if ( !(unsigned int)IsShellManagedWindow((__int64)hWnd[0]) )
    {
      goto LABEL_7;
    }
    v11 = !ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(
             (ShellManagedWindowHelper *)hWnd[0],
             v3);
  }
  else
  {
    v11 = GetPropW(hWnd[0], L"Microsoft.Windows.ImmersiveZBIDWindowAsClassic") == 0LL;
  }
  if ( v11 )
  {
    return 1LL;
  }
LABEL_7:
  if ( CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)hWnd[0], v3) )
  {
    BYTE4(hWnd[1]) = 0;
  }
  else
  {
    if ( !CApplicationManagerUtility::IsOwnedWindow((CApplicationManagerUtility *)hWnd[0], v4) )
    {
      BYTE4(hWnd[1]) = 0;
      v7 = CApplicationManagerUtility::IsTrayWindowStyleCheck(hWnd[0], v6);
      goto LABEL_10;
    }
    BYTE4(hWnd[1]) = 1;
  }
LABEL_11:
  v8 = a2[1];
  if ( v8 != a2[3]
    || (int)CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
              (__int64)a2,
              v8 + 1,
              v5) >= 0 )
  {
    ++a2[1];
    v9 = (_OWORD *)(16LL * a2[1] + *a2 - 16LL);
    if ( v9 )
    {
      *v9 = *(_OWORD *)hWnd;
    }
  }
  return 1LL;
}
