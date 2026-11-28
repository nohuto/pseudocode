/*
 * XREFs of ?SetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800385E0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@detai.c)
 */

__int64 __fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::SetValue(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  int v10; // esi
  int v12; // eax
  unsigned int v13; // ebx
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::GetImpl'::`2'::impl);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v5 = 0;
  if ( !((__int64)(*((_QWORD *)this + 27) - *((_QWORD *)this + 26)) >> 4) )
    return 2147942487LL;
  v6 = 0LL;
  while ( 1 )
  {
    lpString1 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v15 = -1LL;
    v16 = -1LL;
    v7 = 2 * v6;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(SystemSettings::DataModel **)(*((_QWORD *)this + 26) + 8 * v7 + 8),
                           (const unsigned __int16 *)&lpString1,
                           v8);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v13 = v10;
      goto LABEL_11;
    }
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v6 = ++v5;
    if ( v5 >= (unsigned __int64)((__int64)(*((_QWORD *)this + 27) - *((_QWORD *)this + 26)) >> 4) )
      return 2147942487LL;
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Narrator",
          (const WCHAR *)L"MathBrailleNavigationHighlight",
          *(const BYTE **)(*((_QWORD *)this + 26) + 8 * v7));
  v13 = v12;
  if ( v12 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"MathBrailleNavigationHighlight");
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v12);
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v13;
}
