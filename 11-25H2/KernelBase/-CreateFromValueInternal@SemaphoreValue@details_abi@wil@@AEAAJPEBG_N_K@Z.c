/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1800665C0
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180065F00 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180100F7C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18006697C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800669B0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     BaseFormatObjectAttributes @ 0x180066B60 (BaseFormatObjectAttributes.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  signed __int64 v6; // r8
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  LONG v9; // edi
  WCHAR v10; // ax
  bool v11; // zf
  WCHAR *v12; // rax
  __int64 v13; // rdx
  WCHAR *v14; // rax
  __int64 v15; // r14
  __int64 v16; // r8
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  char *v20; // r8
  WCHAR v21; // r9
  WCHAR *v22; // rax
  unsigned __int64 v23; // r12
  LONG v24; // esi
  LONG v25; // r15d
  int v26; // eax
  ULONG v27; // ecx
  wil::details *v28; // rcx
  __int64 v29; // rdx
  WCHAR *v30; // rax
  __int64 v31; // r8
  WCHAR *v32; // rcx
  __int64 v33; // rbx
  char *v34; // rax
  WCHAR v35; // dx
  WCHAR *v36; // rax
  int Semaphore; // eax
  ULONG v38; // ecx
  wil::details *v39; // rcx
  int LastErrorFailHr; // eax
  unsigned int v42; // esi
  int v43; // eax
  unsigned int v44; // ebx
  LONG MaximumCount; // [rsp+20h] [rbp-E0h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v49; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+70h] [rbp-90h]
  int v52; // [rsp+78h] [rbp-88h]
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v6 = a2 - (char *)SourceString;
  v7 = SourceString;
  v8 = 260LL;
  v9 = 1;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v10 = *(WCHAR *)((char *)v7 + v6);
    if ( !v10 )
      break;
    *v7++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v8 == 0;
  v12 = v7 - 1;
  v13 = 260LL;
  if ( !v11 )
    v12 = v7;
  *v12 = 0;
  v14 = SourceString;
  do
  {
    if ( !*v14 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 );
  v15 = 2147483646LL;
  v16 = (260 - v13) & -(__int64)(v13 != 0);
  if ( v13 )
  {
    v17 = &SourceString[v16];
    v18 = 260 - v16;
    if ( v16 != 260 )
    {
      v19 = 2147483646LL;
      v20 = (char *)((char *)L"_p0" - (char *)v17);
      do
      {
        if ( !v19 )
          break;
        v21 = *(WCHAR *)((char *)v17 + (_QWORD)v20);
        if ( !v21 )
          break;
        *v17 = v21;
        --v19;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v22 = v17 - 1;
    if ( v18 )
      v22 = v17;
    *v22 = 0;
  }
  ObjectAttributes = 0LL;
  SemaphoreHandle = 0LL;
  v23 = a4 >> 31;
  v24 = a4 & 0x7FFFFFFF;
  v25 = 1;
  if ( v24 )
    v25 = v24;
  v51 = 0LL;
  v52 = 0;
  v49 = 0LL;
  v50 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v26 = BaseFormatObjectAttributes(&v49, 0LL, &DestinationString, &ObjectAttributes);
  if ( v26 < 0 || (v26 = NtCreateSemaphore(&SemaphoreHandle, 0x1F0003u, ObjectAttributes, v24, v25), v26 < 0) )
  {
    BaseSetLastNTError(v26);
  }
  else
  {
    if ( v26 == 0x40000000 )
      v27 = 183;
    else
      v27 = 0;
    RtlSetLastWin32Error(v27);
    if ( SemaphoreHandle )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(this);
      goto LABEL_28;
    }
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v28);
  v42 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"wil",
      (const char *)(unsigned int)LastErrorFailHr,
      MaximumCount);
    return v42;
  }
LABEL_28:
  v29 = 260LL;
  v30 = SourceString;
  do
  {
    if ( !*v30 )
      break;
    ++v30;
    --v29;
  }
  while ( v29 );
  v31 = (260 - v29) & -(__int64)(v29 != 0);
  if ( v29 )
  {
    v32 = &SourceString[v31];
    v33 = 260 - v31;
    if ( 260 != v31 )
    {
      v34 = (char *)((char *)L"h" - (char *)v32);
      do
      {
        if ( !v15 )
          break;
        v35 = *(WCHAR *)((char *)v32 + (_QWORD)v34);
        if ( !v35 )
          break;
        *v32 = v35;
        --v15;
        ++v32;
        --v33;
      }
      while ( v33 );
    }
    v36 = v32 - 1;
    if ( v33 )
      v36 = v32;
    *v36 = 0;
  }
  SemaphoreHandle = 0LL;
  ObjectAttributes = 0LL;
  if ( (_DWORD)v23 )
    v9 = v23;
  v51 = 0LL;
  v52 = 0;
  v49 = 0LL;
  v50 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  Semaphore = BaseFormatObjectAttributes(&v49, 0LL, &DestinationString, &SemaphoreHandle);
  if ( Semaphore < 0
    || (Semaphore = NtCreateSemaphore(
                      (PHANDLE)&ObjectAttributes,
                      0x1F0003u,
                      (POBJECT_ATTRIBUTES)SemaphoreHandle,
                      v23,
                      v9),
        Semaphore < 0) )
  {
    BaseSetLastNTError(Semaphore);
  }
  else
  {
    if ( Semaphore == 0x40000000 )
      v38 = 183;
    else
      v38 = 0;
    RtlSetLastWin32Error(v38);
    if ( ObjectAttributes )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z((char *)this + 8);
      return 0LL;
    }
  }
  v43 = wil::details::GetLastErrorFailHr(v39);
  v44 = v43;
  if ( v43 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8D,
    (unsigned int)"wil",
    (const char *)(unsigned int)v43,
    MaximumCount);
  return v44;
}
