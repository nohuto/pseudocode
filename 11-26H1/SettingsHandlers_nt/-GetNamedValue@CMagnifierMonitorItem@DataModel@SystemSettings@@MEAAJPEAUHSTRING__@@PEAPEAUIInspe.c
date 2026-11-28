/*
 * XREFs of ?GetNamedValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007B6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x180075ACC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::GetNamedValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING_HEADER *v7; // rax
  int String; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  HSTRING_HEADER *v12; // rax
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  __int64 v15; // r9
  HSTRING_HEADER *v16; // rax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  unsigned int v20; // ebx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  unsigned int v23[2]; // [rsp+20h] [rbp-50h] BYREF
  WCHAR sourceString[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v25; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7A70, (const unsigned __int16 *)a3) )
  {
    *(_QWORD *)v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           (HSTRING_HEADER *)sourceString,
           (const WCHAR **)v23);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v7[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v9 = 1839LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7AD0, v6) )
  {
    *(_QWORD *)v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 248);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (HSTRING_HEADER *)sourceString,
            (const WCHAR **)v23);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v12[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v9 = 1844LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7AF8, v11) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a3);
    if ( String < 0 )
    {
      v9 = 1849LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7AA0, v13) )
  {
    v15 = *((unsigned int *)this + 70);
    *(_OWORD *)sourceString = 0LL;
    v25 = 0LL;
    StringCchPrintfW((unsigned __int16 *)sourceString, 0x10uLL, (size_t *)L"%u%%", v15);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v16[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v9 = 1856LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E92D8, v14) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x640u, a3);
    if ( String < 0 )
    {
      v9 = 1861LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E92C0, v17) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x64u, a3);
    if ( String < 0 )
    {
      v9 = 1866LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7B40, v18) )
  {
    v23[0] = 0;
    v20 = 100;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", (const WCHAR *)L"ZoomIncrement", v23) >= 0 )
      v20 = v23[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v20, a3);
    if ( String < 0 )
    {
      v9 = 1879LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7B58, v19) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 320), a3);
    if ( String < 0 )
    {
      v9 = 1884LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7B78, v21) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 1, a3);
    if ( String < 0 )
    {
      v9 = 1889LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7B10, v22) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 2, a3);
    if ( String < 0 )
    {
      v9 = 1894LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
