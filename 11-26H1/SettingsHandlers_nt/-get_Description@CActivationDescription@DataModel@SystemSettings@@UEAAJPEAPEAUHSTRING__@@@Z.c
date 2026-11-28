/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A0CDC (-GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A0CFC (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@QEAA_NXZ @ 0x1800A6B3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@detail.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  const WCHAR *v4; // rsi
  __int64 (__fastcall *v5)(SystemSettings::DataModel::CActivationDescription *, char *); // rax
  int String; // ebx
  SystemSettings::DataModel *v7; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  char IsEnabled; // al
  struct SystemSettings::DataModel::CActivationStateSingleton *v12; // rax
  int v13; // ebx
  unsigned __int16 **v14; // r8
  char *v15; // rbx
  int v16; // edi
  HSTRING *v17; // r8
  int v18; // ebx
  unsigned __int16 **v19; // r8
  int v20; // eax
  unsigned __int16 v22[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v23; // [rsp+38h] [rbp-21h]
  __int64 v24; // [rsp+40h] [rbp-19h]
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v26; // [rsp+50h] [rbp-9h]
  __int64 v27; // [rsp+58h] [rbp-1h]
  unsigned __int16 v28[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v29; // [rsp+68h] [rbp+Fh]
  __int64 v30; // [rsp+70h] [rbp+17h]
  _QWORD v31[3]; // [rsp+78h] [rbp+1Fh] BYREF
  char v32; // [rsp+C0h] [rbp+67h] BYREF
  SystemSettings::DataModel *v33; // [rsp+D0h] [rbp+77h] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v2 + 80);
  memset(v31, 0, sizeof(v31));
  v32 = 0;
  String = v5(this, &v32);
  if ( String < 0 || !v32 )
    goto LABEL_24;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v7 = (SystemSettings::DataModel *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                      + 248);
    if ( v7 )
    {
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v33 = 0LL;
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(Current, (unsigned __int16 **)&v33) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        v29 = -1LL;
        v30 = -1LL;
        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                    v28,
                    v9) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          v26 = -1LL;
          v27 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(v7, v25, v10) >= 0 )
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v22,
              (size_t *)L"%ws %ws %ws",
              *(_QWORD *)v28,
              v33,
              *(_QWORD *)v25);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    }
    else
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::GetImpl'::`2'::impl);
      v33 = 0LL;
      if ( IsEnabled )
      {
        v12 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      }
      else
      {
        v13 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 517);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v12 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( v13 )
        {
          v15 = (char *)*((_QWORD *)v12 + 259);
          if ( !v15 )
            v15 = 0LL;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v22,
            v15,
            0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_18;
        }
      }
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescriptionText(
                  v12,
                  (unsigned __int16 **)&v33) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        v23 = -1LL;
        v24 = -1LL;
        SystemSettings::DataModel::GetResourceStringById(v33, v22, v14);
      }
    }
  }
LABEL_18:
  v16 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 516);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v18 = 0;
  if ( v16 < 0 )
  {
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    *(_QWORD *)v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    v29 = -1LL;
    v30 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
      v28,
      v19);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v25,
                (size_t *)L"%ws 0x%X",
                *(_QWORD *)v28,
                (unsigned int)v16) >= 0 )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v31,
              (size_t *)L"%ws %ws",
              *(_QWORD *)v22,
              *(_QWORD *)v25);
      v4 = (const WCHAR *)v31[0];
      v18 = v20;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    if ( v18 < 0 )
      CProviderUtils::LogError(v18, 0x1C22u);
  }
  String = SystemSettings::DataModel::WindowsCreateString(v4, (unsigned __int16 *)a2, v17);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  return (unsigned int)String;
}
