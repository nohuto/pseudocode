/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z
 *     __security_check_cookie
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  __int64 v4; // rcx
  int v5; // ecx
  const WCHAR *v6; // rdx
  unsigned int v7; // eax
  HTHEME v8; // rax
  COLORREF v9; // ecx
  HBRUSH SolidBrush; // rax
  HTHEME v11; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( (*((_BYTE *)this + 64) & 0x10) != 0 && (unsigned __int8)ShouldAppsUseDarkMode(v4) )
      {
        v5 = 32;
      }
      else
      {
        v5 = 0;
      }
      v6 = L"DarkMode_DarkTheme::TaskDialog";
      v7 = v5 | *((_DWORD *)this + 16) & 0xFFFFFFDF;
      *((_DWORD *)this + 16) = v7;
      if ( (v7 & 0x20) == 0 )
      {
        v6 = L"TaskDialog";
      }
      v8 = OpenThemeData(a2, v6);
      *((_QWORD *)this + 9) = v8;
      if ( v8 )
      {
        color = 0;
        if ( GetThemeColor(v8, 1, 0, 3802, &color) >= 0 )
        {
          v9 = color;
          *((_DWORD *)this + 22) = color;
          *((_QWORD *)this + 10) = CreateSolidBrush(v9);
        }
        if ( GetThemeColor(*((HTHEME *)this + 9), 15, 0, 3802, &color) >= 0 )
        {
          SolidBrush = CreateSolidBrush(color);
          wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
            (void **)this + 12,
            SolidBrush);
        }
      }
    }
    else
    {
      v11 = OpenThemeData(a2, L"TASKDIALOG");
      *((_QWORD *)this + 9) = v11;
      if ( v11 )
      {
        color = 0;
        if ( GetThemeColor(v11, 1, 0, 3802, &color) >= 0 )
        {
          *((_QWORD *)this + 10) = CreateSolidBrush(color);
        }
      }
    }
  }
}
