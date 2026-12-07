/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 * Callees:
 *     ??$ShouldApplyAllAssociations@AEA_N_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N$$QEA_N@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z
 *     __security_check_cookie
 *     UserAssocSetWindowsDefault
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
  RTL_SRWLOCK *v13; // r8
  __int64 v14; // rdx
  unsigned __int64 i; // rsi
  WCHAR *v16; // r15
  __int64 v17; // rcx
  _BYTE *v18; // r14
  const WCHAR *v19; // r8
  unsigned int v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v22[3]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v23[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v25[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  unsigned int v30; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  LODWORD(v24) = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultAssociationsXmlForPolicy");
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"SetDefaultProgramsForPolicy");
  v31[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v31);
  v21[1] = -1;
  v3 = LoadDefaultAssociationsXml(a1, &v26, &v21[1]);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v30 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
              L"version",
              &v30);
    if ( (int)(DWORD + 0x80000000) < 0 || (v6 = 1, DWORD == -2147024894) )
    {
      v6 = 0;
    }
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        903LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)DWORD);
    }
    v7 = v21[1];
    BYTE2(v21[0]) = (signed int)v21[1] > (int)v30;
    v8 = (signed int)v21[1] > (int)v30;
    if ( v21[1] == -1 )
    {
      v8 = 1;
    }
    BYTE1(v21[0]) = v8;
    LOBYTE(v21[0]) = 1;
    OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool>(
      (__int64)v31,
      (char *)v21 + 1,
      (char *)v21);
    memset(v22, 0, sizeof(v22));
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v22,
           (__int64)&pszStart,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v9;
    if ( v9 >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v23,
              (__int64)&pszStart,
              0xFFFFFFFFFFFFFFFFuLL);
      v4 = v10;
      if ( v10 >= 0 )
      {
        memset(v25, 0, sizeof(v25));
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v25,
                (__int64)&pszStart,
                0xFFFFFFFFFFFFFFFFuLL);
        v4 = v11;
        if ( v11 >= 0 )
        {
          for ( i = 0LL; i < v27; ++i )
          {
            v16 = *(WCHAR **)(v26 + 8 * i);
            if ( !IsGeneratedProgId(v16 + 520) )
            {
              v18 = v16 + 952;
              if ( v8 || !*v18 )
              {
                UserAssocSetWindowsDefault(v17, v16, v16 + 520, v24);
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (LPVOID *)v22,
                        (wchar_t *)L"%s%s",
                        v16 + 520,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v14 = 925LL;
                  goto LABEL_20;
                }
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (LPVOID *)v23,
                        (wchar_t *)L"%s%s",
                        v16,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v14 = 926LL;
                  goto LABEL_20;
                }
                v19 = L"true";
                if ( !*v18 )
                {
                  v19 = L"false";
                }
                v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                        (LPVOID *)v25,
                        (wchar_t *)L"%s%s",
                        v19,
                        L";");
                v4 = v11;
                if ( v11 < 0 )
                {
                  v14 = 927LL;
                  goto LABEL_20;
                }
              }
            }
          }
          if ( !BYTE2(v21[0])
            || (v11 = SHRegSetDWORD(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
                        L"version",
                        v7),
                v4 = v11,
                v11 >= 0) )
          {
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
              (__int64)v31,
              v12,
              v13);
            OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
              (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v31,
              0,
              (const char *)v23[0],
              v22[0],
              v25[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v23);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v22);
            v4 = 0;
            goto LABEL_39;
          }
          v14 = 933LL;
        }
        else
        {
          v14 = 916LL;
        }
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          914LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        912LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      900LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_39:
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy(v31);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v26);
  return v4;
}
