/*
 * XREFs of ?GetNamedValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D60D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180041930 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$?0$0BA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BA@G@Z @ 0x1800CBABC (--$-0$0BA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BA@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::GetNamedValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  _QWORD *v8; // rsi
  HSTRING_HEADER *v9; // rax
  int String; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v13; // r8
  _QWORD *v14; // rsi
  HSTRING_HEADER *v15; // rax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  const unsigned __int16 *v21; // r8
  unsigned int v22; // ecx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  unsigned int v26; // ebx
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  unsigned int v29[2]; // [rsp+20h] [rbp-50h] BYREF
  wchar_t Buffer[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v31; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376270, v6) )
  {
    v8 = (_QWORD *)((char *)this + 216);
    if ( v8[3] > 7uLL )
      v8 = (_QWORD *)*v8;
    *(_QWORD *)v29 = v8;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           (HSTRING_HEADER *)Buffer,
           (const WCHAR **)v29,
           (unsigned int)v7);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v9[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 2383LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376300, v7) )
  {
    v14 = (_QWORD *)((char *)this + 248);
    if ( v14[3] > 7uLL )
      v14 = (_QWORD *)*v14;
    *(_QWORD *)v29 = v14;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (HSTRING_HEADER *)Buffer,
            (const WCHAR **)v29,
            (unsigned int)v13);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v15[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 2388LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803762E8, v13) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a3);
    if ( String < 0 )
    {
      v11 = 2393LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803762C8, v16) )
  {
    v18 = *((unsigned int *)this + 70);
    *(_OWORD *)Buffer = 0LL;
    v31 = 0LL;
    StringCchPrintfW(Buffer, 16LL, L"%u%%", v18);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)Buffer, v19);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v20[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 2400LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803763B0, v17) )
  {
    if ( *((_BYTE *)this + 329) )
      v22 = *((_DWORD *)this + 53);
    else
      v22 = 0;
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v22, a3);
    if ( String < 0 )
    {
      v11 = 2405LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364D20, v21) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x640u, a3);
    if ( String < 0 )
    {
      v11 = 2410LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364D58, v23) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x64u, a3);
    if ( String < 0 )
    {
      v11 = 2415LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803764F8, v24) )
  {
    v29[0] = 0;
    v26 = 100;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", (const WCHAR *)L"ZoomIncrement", v29) >= 0 )
      v26 = v29[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v26, a3);
    if ( String < 0 )
    {
      v11 = 2428LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376390, v25) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 320), a3);
    if ( String < 0 )
    {
      v11 = 2433LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376358, v27) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 1, a3);
    if ( String < 0 )
    {
      v11 = 2438LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376328, v28) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 2, a3);
    if ( String < 0 )
    {
      v11 = 2443LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           a3);
}
