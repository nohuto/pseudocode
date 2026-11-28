/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1805E0ED0
 * Callers:
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805E231C (-ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1805E42E8 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1800A4D4C (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010FA50 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C1630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ @ 0x1805E0C60 (--$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA-AV01@XZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1805E0C98 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z.c)
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x1805E0E78 (--1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1805E2A40 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     TestHook_ShouldUseAltProgId @ 0x1805E4D2C (TestHook_ShouldUseAltProgId.c)
 *     UserAssocSetWindowsDefault @ 0x1805EB104 (UserAssocSetWindowsDefault.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805F910C (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  char ShouldUseAltProgId; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rsi
  const unsigned __int16 *v13; // rbx
  __int64 v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v17[3]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v18[3]; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v19; // [rsp+70h] [rbp-98h] BYREF
  const unsigned __int16 *v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  _BYTE v25[336]; // [rsp+A8h] [rbp-60h] BYREF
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
      (void *)0x34F,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_21;
  }
  OpenWithTelemetry::SetDefaultProgramLogOn::Start<>((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
  memset(v17, 0, sizeof(v17));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v17,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x353,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
    goto LABEL_21;
  }
  memset(v18, 0, sizeof(v18));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v18,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 853LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v10 = 0LL;
  v11 = v21;
  while ( v10 < v22 )
  {
    v12 = *(_QWORD *)(v11 + 8 * v10);
    v13 = (const unsigned __int16 *)(v12 + 1906);
    if ( !*(_WORD *)(v12 + 1906) || !ShouldUseAltProgId )
      v13 = (const unsigned __int16 *)(v12 + 1040);
    if ( !IsGeneratedProgId(v13) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
      UserAssocSetWindowsDefault(v14, v12, v13, a2);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v17,
             (__int64)L"%s%s",
             v13,
             L";");
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 878LL;
        goto LABEL_8;
      }
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v18,
             (__int64)L"%s%s",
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
  LODWORD(v16) = 0;
  OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
    (OpenWithTelemetry::SetDefaultProgramLogOn *)v25,
    v8,
    (unsigned int *)&v16,
    &v20,
    &v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
  v4 = 0;
LABEL_21:
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v21);
  return v4;
}
