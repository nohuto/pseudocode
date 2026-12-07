/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 * Callees:
 *     ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TestHook_ShouldUseAltProgId
 *     UserAssocSetWindowsDefault
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  bool ShouldUseAltProgId; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  WCHAR *v12; // rsi
  WCHAR *v13; // rbx
  __int64 v14; // rcx
  RTL_SRWLOCK v16; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v17[3]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v18[3]; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v19; // [rsp+70h] [rbp-98h] BYREF
  const unsigned __int16 *v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  volatile signed __int32 *v25[42]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v3 = LoadDefaultAssociationsXml(a1, &v21, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      847LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_21;
  }
  OpenWithTelemetry::SetDefaultProgramLogOn::Start<>((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
  memset(v17, 0, sizeof(v17));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v17,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      851LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v25);
    goto LABEL_21;
  }
  memset(v18, 0, sizeof(v18));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v18,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 853LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v10 = 0LL;
  v11 = v21;
  while ( v10 < v22 )
  {
    v12 = *(WCHAR **)(v11 + 8 * v10);
    v13 = v12 + 953;
    if ( !v12[953] || !ShouldUseAltProgId )
    {
      v13 = v12 + 520;
    }
    if ( !IsGeneratedProgId(v13) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
      UserAssocSetWindowsDefault(v14, v12, v13, a2);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             v17,
             (wchar_t *)L"%s%s",
             v13,
             L";");
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 878LL;
        goto LABEL_8;
      }
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             v18,
             (wchar_t *)L"%s%s",
             v12,
             L";");
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 879LL;
        goto LABEL_8;
      }
    }
    ++v10;
  }
  v19 = (const unsigned __int16 *)v17[0];
  v20 = (const unsigned __int16 *)v18[0];
  LODWORD(v16.Ptr) = 0;
  OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
    (OpenWithTelemetry::SetDefaultProgramLogOn *)v25,
    v8,
    &v16,
    &v20,
    &v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v25);
  v4 = 0;
LABEL_21:
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v21);
  return v4;
}
