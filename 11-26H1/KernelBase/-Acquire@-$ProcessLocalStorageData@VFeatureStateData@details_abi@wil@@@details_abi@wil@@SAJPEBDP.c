/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180078EE0
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x180078A9C (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x180078808 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007926C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180079444 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800797E4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180079AC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18007AB38 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A65D0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x18010BAD4 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        __int64 a1,
        WCHAR **a2)
{
  int Mutant; // eax
  ULONG v4; // ecx
  wil::details *v5; // rcx
  wil::details *v6; // rbx
  DWORD v7; // eax
  bool v8; // dl
  char *v9; // r9
  wil::details *v10; // rsi
  wil::details *v11; // rdi
  int ValueInternal; // eax
  void *v13; // rdx
  unsigned __int64 v14; // r8
  unsigned int v15; // r14d
  WCHAR *v16; // rcx
  WCHAR *v17; // rax
  wil::details::in1diag3 *v18; // rcx
  bool v19; // r8
  WCHAR *v20; // r14
  unsigned int v22; // esi
  void *v23; // rdx
  int v24; // eax
  void *v25; // rdx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE MutantHandle[2]; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v29[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *a2 = 0LL;
  StringCchPrintfW(
    SourceString,
    0x104uLL,
    L"Local\\SM0:%lu:%lu:%hs",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    304,
    a1);
  ObjectAttributes = 0LL;
  MutantHandle[0] = 0LL;
  memset(v29, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  Mutant = BaseFormatObjectAttributes(v29, 0LL, &DestinationString, &ObjectAttributes);
  if ( Mutant < 0 || (Mutant = NtCreateMutant(MutantHandle, 0x1F0001u, ObjectAttributes, 0), Mutant < 0) )
  {
    BaseSetLastNTError(Mutant);
    return wil::details::GetLastErrorFailHr(v5);
  }
  if ( Mutant == 0x40000000 )
    v4 = 183;
  else
    v4 = 0;
  RtlSetLastWin32Error(v4);
  v6 = (wil::details *)MutantHandle[0];
  ObjectAttributes = (POBJECT_ATTRIBUTES)MutantHandle[0];
  if ( !MutantHandle[0] )
    return wil::details::GetLastErrorFailHr(v5);
  v7 = WaitForSingleObjectEx(MutantHandle[0], 0xFFFFFFFF, 0);
  if ( v7 == 258 )
  {
    v11 = 0LL;
    v10 = v6;
  }
  else
  {
    if ( v7 && v7 != 128 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDEA,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v9);
    v10 = v6;
    v11 = v6;
  }
  MutantHandle[0] = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(
                    SourceString,
                    v8,
                    (unsigned __int64 *)MutantHandle,
                    (bool *)v9);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (int)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (int)"wil", (const char *)v15);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (int)"wil", (const char *)v15);
    if ( v11 )
      wil::details::ReleaseMutex(v11, v25);
    wil::details::CloseHandle(v10, v25);
    return v15;
  }
  else
  {
    v16 = (WCHAR *)(4 * (__int64)MutantHandle[0]);
    if ( 4 * (__int64)MutantHandle[0] )
    {
      *a2 = v16;
      ++*(_DWORD *)v16;
      goto LABEL_25;
    }
    *a2 = 0LL;
    v17 = (WCHAR *)wil::details::ProcessHeapAlloc(8u, 0x130uLL, v14);
    v20 = v17;
    if ( v17 )
    {
      *(_OWORD *)MutantHandle = 0LL;
      if ( ((unsigned __int8)v17 & 3) != 0 )
        wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
      v24 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
              (wil::details_abi::SemaphoreValue *)MutantHandle,
              SourceString,
              v19,
              (unsigned __int64)v17 >> 2);
      v22 = v24;
      if ( v24 >= 0 )
      {
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
          (__int64)v20,
          &ObjectAttributes,
          MutantHandle);
        *a2 = v20;
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&MutantHandle[1]);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(MutantHandle);
        v6 = (wil::details *)ObjectAttributes;
LABEL_25:
        if ( v11 )
          wil::details::ReleaseMutex(v11, v13);
        if ( v6 )
          wil::details::CloseHandle(v6, v13);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (int)"wil", (const char *)(unsigned int)v24);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)MutantHandle);
      FreeEnvironmentStringsW(v20);
    }
    else
    {
      v22 = -2147024882;
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (int)"wil", (const char *)0x8007000ELL);
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (int)"wil", (const char *)v22);
    if ( v11 )
      wil::details::ReleaseMutex(v11, v23);
    if ( v6 )
      wil::details::CloseHandle(v6, v23);
    return v22;
  }
}
