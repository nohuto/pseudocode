/*
 * XREFs of ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3C0C
 * Callers:
 *     ?GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F810 (-GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUII.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@detai.c)
 */

__int64 __fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::_GetCurrentHighlightIndex(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        unsigned int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // eax
  const WCHAR *v7; // rbp
  __int64 v8; // r10
  __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPCWCH lpString2; // [rsp+78h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::GetImpl'::`2'::impl);
  *a2 = 2;
  v4 = 0;
  lpString2 = 0LL;
  v6 = SHRegAllocData(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Narrator",
         (const WCHAR *)L"MathBrailleNavigationHighlight",
         v5,
         (void **)&lpString2);
  v7 = lpString2;
  v11[0] = lpString2;
  v11[2] = -1LL;
  v11[1] = -1LL;
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)this + 26);
    if ( (*((_QWORD *)this + 27) - v8) >> 4 )
    {
      v9 = 0LL;
      while ( CompareStringOrdinal(*(LPCWCH *)(v8 + 16 * v9), -1, v7, -1, 1) != 2 )
      {
        v8 = *((_QWORD *)this + 26);
        v9 = ++v4;
        if ( v4 >= (unsigned __int64)((*((_QWORD *)this + 27) - v8) >> 4) )
          goto LABEL_10;
      }
      *a2 = v4;
    }
  }
  else if ( (unsigned int)(v6 + 2147024894) > 1 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      788LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return 0LL;
}
