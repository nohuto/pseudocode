/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180066244
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180064B14 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180065F00 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180066508 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18006697C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     BaseFormatObjectAttributes @ 0x180066B60 (BaseFormatObjectAttributes.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180066DC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068244 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180089F98 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        __int64 a1,
        WCHAR **a2)
{
  int v3; // eax
  ULONG v4; // ecx
  wil::details *v5; // rcx
  wil::details *v6; // rbx
  DWORD v7; // eax
  bool v8; // dl
  char *v9; // r9
  wil::details *v10; // rdi
  int ValueInternal; // eax
  void *v12; // rdx
  unsigned int v13; // esi
  WCHAR *v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  void *v18; // rdx
  void *v19; // rdx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE MutantHandle; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+80h] [rbp-80h]
  wil::details *v29; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a2 = 0LL;
  StringCchPrintfW(SourceString, 0x104uLL, L"Local\\SM0:%lu:%lu:%hs", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess));
  ObjectAttributes = 0LL;
  MutantHandle = 0LL;
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  v28 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v3 = BaseFormatObjectAttributes(v26, 0LL, &DestinationString, &ObjectAttributes);
  if ( v3 < 0 || (v3 = NtCreateMutant(&MutantHandle, 0x1F0001u, ObjectAttributes, 0), v3 < 0) )
  {
    BaseSetLastNTError(v3);
    v6 = 0LL;
  }
  else
  {
    if ( v3 == 0x40000000 )
      v4 = 183;
    else
      v4 = 0;
    RtlSetLastWin32Error(v4);
    v6 = (wil::details *)MutantHandle;
  }
  v29 = v6;
  if ( !v6 )
    return wil::details::GetLastErrorFailHr(v5);
  v7 = WaitForSingleObjectEx(v6, 0xFFFFFFFF, 0);
  if ( v7 == 258 )
  {
    v10 = 0LL;
  }
  else
  {
    if ( (v7 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v9);
    v10 = v6;
  }
  v24 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(SourceString, v8, &v24, (bool *)v9);
  v13 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v13, v20);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v13, v21);
    if ( v10 )
      wil::details::ReleaseMutex(v10, v19);
    wil::details::CloseHandle(v6, v19);
    return v13;
  }
  else
  {
    v14 = (WCHAR *)(4 * v24);
    if ( 4 * v24 )
    {
      *a2 = v14;
      *(_DWORD *)*a2 = *(_DWORD *)v14 + 1;
      goto LABEL_13;
    }
    v15 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
            SourceString,
            &v29,
            a2);
    v16 = v15;
    if ( v15 >= 0 )
    {
LABEL_13:
      if ( v10 )
        wil::details::ReleaseMutex(v10, v12);
      if ( v29 )
        wil::details::CloseHandle(v29, v12);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)(unsigned int)v15, 304);
    if ( v10 )
      wil::details::ReleaseMutex(v10, v18);
    if ( v29 )
      wil::details::CloseHandle(v29, v18);
    return v16;
  }
}
