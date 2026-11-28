/*
 * XREFs of ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CB5D0
 * Callers:
 *     ?GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CA930 (-GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800CABA0 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CB310 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009FB48 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800BCA60 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800CAF7C (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  int *v2; // r12
  unsigned int v3; // esi
  int ResourceStringById; // edi
  __int64 v5; // rbx
  char v6; // dl
  unsigned int i; // r13d
  wchar_t **v8; // rax
  wchar_t **v9; // rbx
  unsigned __int16 **v10; // r8
  unsigned __int64 v11; // r8
  wchar_t *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  wchar_t ***v15; // rdx
  wchar_t *v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]
  unsigned __int16 v20[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h]
  __int64 v22; // [rsp+58h] [rbp-10h]
  int pvData; // [rsp+B0h] [rbp+48h] BYREF
  int v24; // [rsp+B8h] [rbp+50h]
  DWORD pcbData; // [rsp+C0h] [rbp+58h] BYREF
  wchar_t **v26; // [rsp+C8h] [rbp+60h]

  v2 = 0LL;
  v3 = 0;
  ResourceStringById = 0;
  v5 = *((_QWORD *)this + 11);
  switch ( *(_DWORD *)(v5 + 24) )
  {
    case 1:
      v3 = 10;
      v2 = (int *)&unk_180375BB0;
      goto LABEL_8;
    case 2:
      v2 = (int *)&unk_180375B90;
      break;
    case 3:
      v2 = (int *)&unk_180375B90;
      break;
    default:
      goto LABEL_8;
  }
  v3 = 7;
LABEL_8:
  v24 = 0;
  pvData = 0;
  pcbData = 4;
  if ( SHGetValueW(*(HKEY *)(v5 + 32), *(LPCWSTR *)(v5 + 40), *(LPCWSTR *)(v5 + 48), 0LL, &pvData, &pcbData) )
  {
    switch ( *(_DWORD *)(v5 + 24) )
    {
      case 1:
        v6 = BYTE1(dword_18041B828);
        break;
      case 2:
        v6 = BYTE2(dword_18041B828);
        break;
      case 3:
        v6 = HIBYTE(dword_18041B828);
        break;
      default:
        goto LABEL_17;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v6);
    goto LABEL_17;
  }
  v24 = pvData;
LABEL_17:
  for ( i = 0; i < v3; ++i )
  {
    v8 = (wchar_t **)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v26 = v8;
    if ( !v8 )
      return (unsigned int)-2147024882;
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    *(_QWORD *)v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    v21 = -1LL;
    v22 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Accessibility_FilterKeys_Seconds_Format",
                           v20,
                           v10);
    if ( ResourceStringById >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                             &v17,
                             *(const unsigned __int16 **)v20,
                             (float)((float)v2[i] / 1000.0));
      if ( ResourceStringById >= 0 )
      {
        v12 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        if ( *v9 )
          CoTaskMemFree(*v9);
        *v9 = v12;
        v9[2] = (wchar_t *)-1LL;
        v9[1] = (wchar_t *)-1LL;
        *((_DWORD *)v9 + 6) = v2[i];
        ResourceStringById = 0;
        v13 = *((_QWORD *)this + 32);
        if ( v13 != *((_QWORD *)this + 34)
          || (ResourceStringById = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                     (_QWORD *)this + 31,
                                     v13 + 1,
                                     v11),
              ResourceStringById >= 0) )
        {
          v14 = *((_QWORD *)this + 32);
          *((_QWORD *)this + 32) = v14 + 1;
          v15 = (wchar_t ***)(*((_QWORD *)this + 31) + 8 * v14);
          if ( v15 )
            *v15 = v9;
        }
        if ( v24 == v2[i] )
          *((_QWORD *)this + 30) = v9;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    if ( ResourceStringById < 0 )
      return (unsigned int)ResourceStringById;
  }
  return (unsigned int)ResourceStringById;
}
