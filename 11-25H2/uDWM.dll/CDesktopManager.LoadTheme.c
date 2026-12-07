/*
 * XREFs of ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?EnsureThemeStatics@CWindowIconic@@SAJXZ
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?InitializeHighContrast@CDesktopManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     IsOpenThemeDataPresent
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::LoadTheme(CDesktopManager *this)
{
  __int64 v2; // r8
  HRESULT CurrentThemeName; // eax
  signed int v4; // ebx
  HMODULE Library; // rax
  HTHEME v6; // rax
  HTHEME v7; // rax
  HTHEME v8; // rax
  HTHEME v9; // rax
  HTHEME v10; // rax
  const wchar_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // al
  HRESULT ThemeInt; // eax
  __int64 v16; // r8
  signed __int32 v17; // eax
  DWORD v18; // r9d
  signed __int32 LastError; // eax
  signed __int32 v21; // eax
  CContactManager *v22; // rcx
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  const wchar_t *v26; // rax
  bool v27; // zf
  unsigned int pszSizeBuff; // [rsp+20h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+30h] [rbp-48h] BYREF

  if ( !IsOpenThemeDataPresent() )
  {
    return 0LL;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoadTheme_Start,
      v2,
      1u,
      &v29);
  }
  CurrentThemeName = GetCurrentThemeName((LPWSTR)this + 284, 260, 0LL, 0, 0LL, 0);
  v4 = CurrentThemeName;
  if ( CurrentThemeName < 0 )
  {
    pszSizeBuff = 620;
    goto LABEL_39;
  }
  SetLastError(0);
  Library = LoadLibraryExW((LPCWSTR)this + 284, 0LL, 2u);
  *((_QWORD *)this + 136) = Library;
  if ( !Library )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    pszSizeBuff = 621;
    goto LABEL_20;
  }
  SetLastError(0);
  v6 = OpenThemeData(0LL, L"DWMWindow");
  *((_QWORD *)this + 70) = v6;
  if ( !v6 )
  {
    v17 = GetLastError();
    v4 = v17;
    if ( v17 > 0 )
    {
      v4 = (unsigned __int16)v17 | 0x80070000;
    }
    pszSizeBuff = 623;
    goto LABEL_20;
  }
  SetLastError(0);
  v7 = OpenThemeData(0LL, L"DWMTouch");
  *((_QWORD *)this + 137) = v7;
  if ( !v7 )
  {
    v21 = GetLastError();
    v4 = v21;
    if ( v21 > 0 )
    {
      v4 = (unsigned __int16)v21 | 0x80070000;
    }
    pszSizeBuff = 624;
    goto LABEL_20;
  }
  SetLastError(0);
  v8 = OpenThemeData(0LL, L"DWMPen");
  *((_QWORD *)this + 138) = v8;
  if ( !v8 )
  {
    v23 = GetLastError();
    v4 = v23;
    if ( v23 > 0 )
    {
      v4 = (unsigned __int16)v23 | 0x80070000;
    }
    pszSizeBuff = 625;
    goto LABEL_20;
  }
  SetLastError(0);
  v9 = OpenThemeData(0LL, L"Animations");
  *((_QWORD *)this + 139) = v9;
  if ( !v9 )
  {
    v24 = GetLastError();
    v4 = v24;
    if ( v24 > 0 )
    {
      v4 = (unsigned __int16)v24 | 0x80070000;
    }
    pszSizeBuff = 627;
    goto LABEL_20;
  }
  SetLastError(0);
  v10 = OpenThemeData(0LL, L"TimingFunction");
  *((_QWORD *)this + 140) = v10;
  if ( !v10 )
  {
    v25 = GetLastError();
    v4 = v25;
    if ( v25 > 0 )
    {
      v4 = (unsigned __int16)v25 | 0x80070000;
    }
    pszSizeBuff = 628;
LABEL_20:
    if ( v4 >= 0 )
    {
      v4 = -2003304445;
    }
    v18 = v4;
    goto LABEL_23;
  }
  v11 = CharLowerW((LPWSTR)this + 284);
  if ( wcsstr(v11, L"aero.msstyles")
    || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
          1u,
          v12,
          v13),
        v26 = CharLowerW((LPWSTR)this + 284),
        v27 = wcsstr(v26, L"aerotest.msstyles") == 0LL,
        v14 = 0,
        !v27) )
  {
    v14 = 1;
  }
  *((_BYTE *)this + 26) = v14;
  CDesktopManager::InitializeHighContrast(this);
  CurrentThemeName = CTopLevelWindow::EnsureImages();
  v4 = CurrentThemeName;
  if ( CurrentThemeName < 0 )
  {
    pszSizeBuff = 638;
LABEL_39:
    v18 = CurrentThemeName;
LABEL_23:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D684, 1LL, v18, pszSizeBuff, 0LL);
    goto LABEL_24;
  }
  CurrentThemeName = CWindowIconic::EnsureThemeStatics();
  v4 = CurrentThemeName;
  if ( CurrentThemeName < 0 )
  {
    pszSizeBuff = 639;
    goto LABEL_39;
  }
  ThemeInt = GetThemeInt(*((HTHEME *)this + 70), 0, 0, 2431, (int *)this + 110);
  v4 = ThemeInt;
  if ( ThemeInt >= 0 )
  {
    CurrentThemeName = GetThemeInt(*((HTHEME *)this + 70), 46, 1, 2431, (int *)this + 111);
    v4 = CurrentThemeName;
    if ( CurrentThemeName < 0 )
    {
      pszSizeBuff = 643;
    }
    else
    {
      CurrentThemeName = GetThemeInt(*((HTHEME *)this + 70), 46, 3, 2431, (int *)this + 112);
      v4 = CurrentThemeName;
      if ( CurrentThemeName >= 0 )
      {
        if ( GetSystemMetrics(95) > 0 )
        {
          CContactManager::ForceAtlasInitialize(v22, 0xFFFFFFFFFFFFFFFFuLL);
        }
        goto LABEL_24;
      }
      pszSizeBuff = 644;
    }
    goto LABEL_39;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D684, 1LL, ThemeInt, 0x282u, 0LL);
LABEL_24:
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoadTheme_End,
      v16,
      1u,
      &v29);
  }
  if ( v4 < 0 )
  {
    if ( *((_BYTE *)this + 25) )
    {
      v4 = -2003302654;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D684, 1LL, 0x88980702, 0x293u, 0LL);
    }
  }
  return (unsigned int)v4;
}
