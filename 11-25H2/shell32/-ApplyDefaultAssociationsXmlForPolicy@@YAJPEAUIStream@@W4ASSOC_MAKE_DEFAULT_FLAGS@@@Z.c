/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805E1168
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805E1828 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805E1EF4 (-ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1805E42E8 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1800A4D4C (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010FA50 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C1630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180557DB0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??$ShouldApplyAllAssociations@AEA_N_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N$$QEA_N@Z @ 0x1805E0BC0 (--$ShouldApplyAllAssociations@AEA_N_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N$.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805E0CE0 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ @ 0x1805E0EA4 (--1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1805E2A40 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1805E3480 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ @ 0x1805E35F0 (-StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x1805E3948 (-Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z.c)
 *     UserAssocSetWindowsDefault @ 0x1805EB104 (UserAssocSetWindowsDefault.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805F910C (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplyDefaultAssociationsXmlForPolicy(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int DWORD; // eax
  char v6; // cl
  int v7; // r13d
  bool v8; // r12
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 i; // rsi
  __int64 v14; // r15
  __int64 v15; // rcx
  _BYTE *v16; // r14
  const WCHAR *v17; // r8
  unsigned int v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v20[3]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v21[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v23[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  unsigned int v28; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v29[42]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  LODWORD(v22) = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
    LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultAssociationsXmlForPolicy");
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"SetDefaultProgramsForPolicy");
  v29[0] = &OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v29);
  v19[1] = -1;
  v3 = LoadDefaultAssociationsXml(a1, &v24, &v19[1]);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v28 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
              L"version",
              &v28);
    if ( (int)(DWORD + 0x80000000) < 0 || (v6 = 1, DWORD == -2147024894) )
      v6 = 0;
    if ( v6 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x387,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)DWORD);
    v7 = v19[1];
    BYTE2(v19[0]) = (signed int)v19[1] > (int)v28;
    v8 = (signed int)v19[1] > (int)v28;
    if ( v19[1] == -1 )
      v8 = 1;
    BYTE1(v19[0]) = v8;
    LOBYTE(v19[0]) = 1;
    OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool>(
      (__int64)v29,
      (char *)v19 + 1,
      (char *)v19);
    memset(v20, 0, sizeof(v20));
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)v20,
           (__int64)&pszStart,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v9;
    if ( v9 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)v21,
              (__int64)&pszStart,
              0xFFFFFFFFFFFFFFFFuLL);
      v4 = v10;
      if ( v10 >= 0 )
      {
        memset(v23, 0, sizeof(v23));
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v23,
                (__int64)&pszStart,
                0xFFFFFFFFFFFFFFFFuLL);
        v4 = v11;
        if ( v11 >= 0 )
        {
          for ( i = 0LL; i < v25; ++i )
          {
            v14 = *(_QWORD *)(v24 + 8 * i);
            if ( !IsGeneratedProgId((const unsigned __int16 *)(v14 + 1040)) )
            {
              v16 = (_BYTE *)(v14 + 1904);
              if ( v8 || !*v16 )
              {
                UserAssocSetWindowsDefault(v15, v14, v14 + 1040, (unsigned int)v22);
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (__int64)v20,
                        (__int64)L"%s%s",
                        v14 + 1040,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v12 = 925LL;
                  goto LABEL_20;
                }
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (__int64)v21,
                        (__int64)L"%s%s",
                        v14,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v12 = 926LL;
                  goto LABEL_20;
                }
                v17 = L"true";
                if ( !*v16 )
                  v17 = L"false";
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (__int64)v23,
                        (__int64)L"%s%s",
                        v17,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v12 = 927LL;
                  goto LABEL_20;
                }
              }
            }
          }
          if ( !BYTE2(v19[0])
            || (v11 = SHRegSetDWORD(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
                        L"version",
                        v7),
                v4 = v11,
                v11 >= 0) )
          {
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v29);
            OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
              (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v29,
              0,
              v21[0],
              v20[0],
              v23[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v23);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v20);
            v4 = 0;
            goto LABEL_39;
          }
          v12 = 933LL;
        }
        else
        {
          v12 = 916LL;
        }
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x392,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x390,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_39:
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v29);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v24);
  return v4;
}
