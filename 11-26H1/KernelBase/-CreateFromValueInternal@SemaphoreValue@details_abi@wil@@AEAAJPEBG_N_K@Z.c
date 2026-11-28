/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180079444
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180078EE0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800A5450 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800797E4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180079818 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        WCHAR *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v7; // rax
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  LONG v11; // ebx
  bool v12; // zf
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  WCHAR *v15; // rax
  WCHAR *v16; // rcx
  LONG MaximumCount; // r12d
  int v18; // eax
  ULONG v19; // ecx
  wil::details *v20; // rcx
  unsigned __int64 v21; // r15
  WCHAR *v22; // rcx
  __int64 v23; // rax
  int LastErrorFailHr; // eax
  unsigned int v25; // esi
  WCHAR *v27; // rcx
  int Semaphore; // eax
  ULONG v29; // ecx
  wil::details *v30; // rcx
  int v31; // eax
  unsigned int v32; // ebx
  const wchar_t *v33; // r9
  __int64 v34; // rcx
  WCHAR *v35; // r8
  const wchar_t *v36; // rcx
  WCHAR *v37; // rdx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v42[2]; // [rsp+60h] [rbp-A0h]
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v7 = SourceString;
  v8 = 2147483646LL;
  v9 = 2147483646LL;
  v10 = 260LL;
  v11 = 1;
  do
  {
    if ( !v9 )
      break;
    if ( !*a2 )
      break;
    *v7++ = *a2++;
    --v9;
    --v10;
  }
  while ( v10 );
  v12 = v10 == 0;
  v13 = v7 - 1;
  v14 = 260LL;
  if ( !v12 )
    v13 = v7;
  v15 = SourceString;
  *v13 = 0;
  while ( *v15 )
  {
    ++v15;
    if ( !--v14 )
      goto LABEL_15;
  }
  v33 = L"_p0";
  v34 = 2147483646LL;
  v35 = &SourceString[260 - v14];
  do
  {
    if ( !v34 )
      break;
    if ( !*v33 )
      break;
    *v35++ = *v33++;
    --v34;
    --v14;
  }
  while ( v14 );
  v16 = v35 - 1;
  if ( v14 )
    v16 = v35;
  *v16 = 0;
LABEL_15:
  ObjectAttributes = 0LL;
  v42[0] = 0LL;
  SemaphoreHandle = 0LL;
  MaximumCount = 1;
  if ( (a4 & 0x7FFFFFFF) != 0 )
    MaximumCount = a4 & 0x7FFFFFFF;
  v41 = 0LL;
  *(_OWORD *)((char *)v42 + 12) = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v18 = BaseFormatObjectAttributes(&v41, 0LL, &DestinationString, &ObjectAttributes);
  if ( v18 < 0
    || (v18 = NtCreateSemaphore(&SemaphoreHandle, 0x1F0003u, ObjectAttributes, a4 & 0x7FFFFFFF, MaximumCount), v18 < 0) )
  {
    BaseSetLastNTError(v18);
  }
  else
  {
    if ( v18 == 0x40000000 )
      v19 = 183;
    else
      v19 = 0;
    RtlSetLastWin32Error(v19);
    if ( SemaphoreHandle )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(this);
      goto LABEL_23;
    }
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
  v25 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x88, (int)"wil", (const char *)(unsigned int)LastErrorFailHr);
    return v25;
  }
LABEL_23:
  v21 = a4 >> 31;
  v22 = SourceString;
  v23 = 260LL;
  while ( *v22 )
  {
    ++v22;
    if ( !--v23 )
      goto LABEL_34;
  }
  v36 = L"h";
  v37 = &SourceString[260 - v23];
  do
  {
    if ( !v8 )
      break;
    if ( !*v36 )
      break;
    *v37++ = *v36++;
    --v8;
    --v23;
  }
  while ( v23 );
  v27 = v37 - 1;
  if ( v23 )
    v27 = v37;
  *v27 = 0;
LABEL_34:
  SemaphoreHandle = 0LL;
  v42[0] = 0LL;
  ObjectAttributes = 0LL;
  if ( (_DWORD)v21 )
    v11 = v21;
  v41 = 0LL;
  *(_OWORD *)((char *)v42 + 12) = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  Semaphore = BaseFormatObjectAttributes(&v41, 0LL, &DestinationString, &SemaphoreHandle);
  if ( Semaphore < 0
    || (Semaphore = NtCreateSemaphore(
                      (PHANDLE)&ObjectAttributes,
                      0x1F0003u,
                      (POBJECT_ATTRIBUTES)SemaphoreHandle,
                      v21,
                      v11),
        Semaphore < 0) )
  {
    BaseSetLastNTError(Semaphore);
  }
  else
  {
    if ( Semaphore == 0x40000000 )
      v29 = 183;
    else
      v29 = 0;
    RtlSetLastWin32Error(v29);
    if ( ObjectAttributes )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z((char *)this + 8);
      return 0LL;
    }
  }
  v31 = wil::details::GetLastErrorFailHr(v30);
  v32 = v31;
  if ( v31 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x8D, (int)"wil", (const char *)(unsigned int)v31);
  return v32;
}
