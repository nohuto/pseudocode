/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 * Callees:
 *     ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?IsProgIdInList@@YA_NPEBG0@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TestHook_ShouldUseAltProgId
 *     UserAssocSetWindowsDefault
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  bool ShouldUseAltProgId; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rdi
  BOOL v12; // ebx
  __int64 v13; // r8
  int UserAssociationChoice; // eax
  PCWSTR v15; // r15
  WCHAR *v16; // rbx
  const WCHAR *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  RTL_SRWLOCK v22; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v23[3]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v24[3]; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v25; // [rsp+70h] [rbp-98h] BYREF
  const unsigned __int16 *v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  PCWSTR pszSrch; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v34[42]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  LODWORD(v22.Ptr) = a3;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v3 = LoadDefaultAssociationsXml(a1, &v27, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      975LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_30;
  }
  OpenWithTelemetry::SetDefaultProgramLogOn::Start<>((OpenWithTelemetry::SetDefaultProgramLogOn *)v34);
  memset(v23, 0, sizeof(v23));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v23,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      979LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v23);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v34);
    goto LABEL_30;
  }
  memset(v24, 0, sizeof(v24));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v24,
         (__int64)&pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v9 = 0LL;
  v10 = v27;
  while ( v9 < v28 )
  {
    v11 = *(_QWORD *)(v10 + 8 * v9);
    if ( !IsGeneratedProgId((const unsigned __int16 *)(v11 + 1040)) )
    {
      pszSrch = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v12 = IsFileExt((const unsigned __int16 *)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
      v32 = -1LL;
      v33 = -1LL;
      UserAssociationChoice = GetUserAssociationChoice(!v12, (const unsigned __int16 *)v11, v13, (void **)&pszSrch);
      v15 = pszSrch;
      if ( UserAssociationChoice == -2147023741
        || UserAssociationChoice == -2147024894
        || UserAssociationChoice >= 0
        && SLODWORD(v22.Ptr) <= *(_DWORD *)(v11 + 1120)
        && IsProgIdInList(pszSrch, (PCWSTR)(v11 + 1124)) )
      {
        v16 = (WCHAR *)(v11 + 1906);
        if ( !*(_WORD *)(v11 + 1906) || !ShouldUseAltProgId )
        {
          v16 = (WCHAR *)(v11 + 1040);
        }
        v17 = &pszStart;
        if ( v15 )
        {
          v17 = v15;
        }
        LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v17, v16);
        UserAssocSetWindowsDefault(v18, (WCHAR *)v11, v16, 0);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v23,
                (wchar_t *)L"%s%s",
                v16,
                L";");
        v4 = v19;
        if ( v19 < 0 )
        {
          v20 = 1001LL;
          goto LABEL_28;
        }
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v24,
                (wchar_t *)L"%s%s",
                v11,
                L";");
        v4 = v19;
        if ( v19 < 0 )
        {
          v20 = 1002LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
          goto LABEL_8;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
    }
    ++v9;
  }
  v25 = (const unsigned __int16 *)v23[0];
  v26 = (const unsigned __int16 *)v24[0];
  LODWORD(v22.Ptr) = 2;
  OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
    (OpenWithTelemetry::SetDefaultProgramLogOn *)v34,
    v7,
    &v22,
    &v26,
    &v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v23);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v34);
  v4 = 0;
LABEL_30:
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v27);
  return v4;
}
