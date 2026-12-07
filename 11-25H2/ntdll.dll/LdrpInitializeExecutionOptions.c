/*
 * XREFs of LdrpInitializeExecutionOptions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     LdrControlFlowGuardEnforced
 *     LdrpConstructModernAppKeyName
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLogInternal
 *     LdrpPayloadRestrictionMitigationsEnabled
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpQueryIllegalCWDDevices
 *     LdrProtectMrdata
 *     NtClose
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     RtlOpenModernAppOptionsKey
 *     RtlpInitializeLegacyDosDevicePathState
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryApplicationKeyOption
 *     RtlQueryEnvironmentVariable_U
 *     RtlQueryImageFileKeyOption
 *     RtlSetGlobalHeapFeatures
 *     RtlUnicodeStringToInteger
 */

__int64 __fastcall LdrpInitializeExecutionOptions(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        _QWORD *a6)
{
  HANDLE *v6; // r13
  char v8; // r15
  HANDLE v9; // rdi
  unsigned int v10; // esi
  void *v11; // r14
  HANDLE v12; // r12
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  NTSTATUS v17; // eax
  NTSTATUS v18; // esi
  __int64 i; // rsi
  wchar_t *v20; // rdx
  bool *v21; // rax
  ULONG v22; // esi
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  HANDLE *v28; // rbx
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  ULONG v43; // [rsp+40h] [rbp-C0h] BYREF
  char v44; // [rsp+44h] [rbp-BCh]
  ULONG v45; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v46; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v47; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  void *v49; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING *v51; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING Value; // [rsp+78h] [rbp-88h] BYREF
  void *v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  HANDLE *v55; // [rsp+98h] [rbp-68h]
  HANDLE *v56; // [rsp+A0h] [rbp-60h]
  _QWORD *v57; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SourceString[200]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a5;
  v51 = (UNICODE_STRING *)a1;
  v57 = a6;
  *a4 = 0LL;
  v8 = 0;
  *a5 = 0LL;
  v9 = 0LL;
  v55 = a4;
  v10 = 0;
  *(_QWORD *)&Value.Length = a3;
  v11 = 0LL;
  v56 = a5;
  v12 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v46 = 0;
  v54 = 0LL;
  v49 = 0LL;
  DestinationString = 0LL;
  v45 = 0;
  v43 = 0;
  v47 = 0;
  v44 = 1;
  v53 = 0LL;
  LdrpInitializeCriticalSectionExceptionGlobalMitigation();
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL) & 0x4000) == 0 )
  {
    v13 = RtlpOpenImageFileOptionsKeyEx(v51, 9u, 0, &KeyHandle);
    v9 = KeyHandle;
    if ( v13 >= 0 )
    {
      *v55 = KeyHandle;
      if ( (*(_BYTE *)(a2 + 3) & 0x10) != 0 && LdrpConstructModernAppKeyName(SourceString) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v14 = RtlOpenModernAppOptionsKey(&DestinationString, v9, &v49);
        v11 = v49;
        if ( v14 >= 0 )
        {
          *a5 = v49;
        }
      }
      RtlQueryApplicationKeyOption(
        v11,
        v9,
        L"DisableHeapLookaside",
        4,
        (ULONG *)&RtlpDisableHeapLookaside,
        4u,
        v30,
        0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"FrontEndHeapDebugOptions", 4, &v46, 4u, v31, 0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"HeapFeatures", 11, (ULONG *)&v54, 8u, v32, 0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"ShutdownFlags", 4, (ULONG *)&RtlpShutdownProcessFlags, 4u, v33, 0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"UnloadEventTraceDepth", 4, &v43, 4u, v34, 0LL);
      if ( v43 )
      {
        RtlpUnloadEventTraceExNumber = v43;
      }
      v43 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"MaxLoaderThreads", 4, &v43, 4u, v35, 0LL);
      if ( v43 )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 32) + 1036LL) = v43;
      }
      v43 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"UseImpersonatedDeviceMap", 4, &v43, 4u, v36, 0LL);
      if ( v43 )
      {
        LdrpUseImpersonatedDeviceMap = 1;
      }
      v43 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"TracingFlags", 4, &v43, 4u, v37, 0LL);
      if ( v43 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 888), v43);
        v9 = KeyHandle;
        v11 = v49;
      }
      v43 = 0;
      if ( RtlQueryApplicationKeyOption(v11, v9, L"RaiseExceptionOnPossibleDeadlock", 4, &v43, 4u, v38, 0LL) >= 0 )
      {
        RtlpRaiseExceptionOnPossibleDeadlock = v43 != 0;
      }
      v43 = 0;
      if ( RtlQueryApplicationKeyOption(v11, v9, L"LegacyDosDevicePaths", 4, &v43, 4u, v39, 0LL) >= 0 )
      {
        RtlpInitializeLegacyDosDevicePathState(v43);
      }
      v43 = 0;
      if ( RtlQueryImageFileKeyOption(v9, (wchar_t *)L"CFGOptions", 4, &v43, 4u, 0LL) >= 0 && (v43 & 1) != 0 )
      {
        LdrProtectMrdata(0, v15);
        RtlGuardAllowSuppressedCalls = 1;
        LdrProtectMrdata(1, v16);
      }
      if ( (*(_BYTE *)(a2 + 3) & 1) != 0 )
      {
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180179E20;
        *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
        ObjectAttributes.RootDirectory = v9;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v17 = NtOpenKey(&LdrpLargePageDllKeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
        v18 = v17;
        if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          LdrpLargePageDllKeyHandle = 0LL;
        }
        else if ( v17 < 0 )
        {
          goto LABEL_73;
        }
      }
      RtlQueryImageFileKeyOption(v9, (wchar_t *)L"MinimumStackCommitInBytes", 4, &v43, 4u, 0LL);
      if ( *(_QWORD *)(a2 + 792) < (unsigned __int64)v43 )
      {
        *(_QWORD *)(a2 + 792) = v43;
      }
      for ( i = 0LL; i != 6; i += 2LL )
      {
        v20 = (&off_180179DF0)[i];
        v43 = 0;
        RtlQueryImageFileKeyOption(v9, v20, 4, &v43, 4u, 0LL);
        v21 = *(bool **)((char *)&off_180179DF8 + i * 8);
        *v21 = v43 != 0;
      }
      v43 = 0;
      RtlQueryImageFileKeyOption(v9, (wchar_t *)L"MaxDeadActivationContexts", 4, &v43, 4u, 0LL);
      v6 = v56;
      if ( v43 )
      {
        g_SxsMaxDeadActivationContexts = v43;
      }
      v43 = 0;
      if ( RtlQueryImageFileKeyOption(v9, (wchar_t *)L"ImageExpansionMitigation", 4, &v43, 4u, 0LL) >= 0 )
      {
        LdrpImageExpansionMitigation = v43;
      }
      v8 = BYTE1(*(_DWORD *)(a2 + 188)) & 1;
      if ( RtlQueryApplicationKeyOption(v11, v9, (wchar_t *)L"GlobalFlag", 4, &v45, 4u, v40, &v53) < 0 )
      {
        goto LABEL_43;
      }
      v22 = v45;
      if ( (v45 & 0x2000100) != 0 )
      {
        if ( !(unsigned int)LdrpIsVerifierActivationFilterMatched(a2, v11, v9) )
        {
          v22 &= 0xFDFFFEFF;
          v45 = v22;
        }
        if ( (v22 & 0x2000100) != 0 )
        {
          if ( (int)LdrpQueryAndUpdateVerifierLaunchCounter(&v51->Length, &v47) < 0 )
          {
LABEL_43:
            if ( RtlQueryApplicationKeyOption(v11, v9, L"GlobalFlag2", 4, &v45, 4u, v41, 0LL) >= 0 )
            {
              *(_DWORD *)(a2 + 1988) = v45;
            }
            if ( (*(_DWORD *)(a2 + 188) & 0x2000100) != 0 )
            {
              v44 = 0;
              v12 = v53;
            }
            v43 = 0;
            v23 = RtlQueryApplicationKeyOption(
                    v11,
                    v9,
                    L"QueryProcessModuleInformationLoopDetectorCount",
                    4,
                    &v43,
                    4u,
                    v42,
                    0LL);
            v10 = v46;
            if ( v23 >= 0 )
            {
              LdrpQueryProcessModuleInformationLoopDetectorCount = v43;
            }
            goto LABEL_49;
          }
          if ( !v47 )
          {
            v22 &= 0xFDFFFEFF;
            v45 = v22;
          }
        }
      }
      *(_DWORD *)(a2 + 188) = v22;
      goto LABEL_43;
    }
  }
LABEL_49:
  if ( LdrControlFlowGuardEnforced() )
  {
    v10 |= 1u;
  }
  RtlSetGlobalHeapFeatures(v24, v10, *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL), v54);
  v18 = 0;
  if ( v44 && !LdrpIsSecureProcess && (SharedUserData.ImageFileExecutionOptions & 1) != 0 )
  {
    if ( AVrfOpenCurrentUserImageFileOptionsKey(&v51->Length, v25, &Handle) < 0 )
    {
      Handle = 0LL;
    }
    else if ( RtlQueryImageFileKeyOption(Handle, (wchar_t *)L"GlobalFlag", 4, &v45, 4u, 0LL) >= 0 )
    {
      v12 = Handle;
      *(_DWORD *)(a2 + 188) |= v45 & 0x2000100;
    }
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x2000100) != 0 || LdrpPayloadRestrictionMitigationsEnabled() )
  {
    v27 = LdrpInitializeApplicationVerifierPackage(&v51->Length, a2, v8, v12, *(void **)&Value.Length, v57);
    v18 = v27;
    if ( v27 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        10444LL,
        "LdrpInitializeExecutionOptions",
        0,
        "Initializing the application verifier package failed with status 0x%08lx\n",
        v27);
      goto LABEL_73;
    }
  }
  else if ( !v11 && !v9 )
  {
    if ( *(_BYTE *)(a2 + 2) )
    {
      v26 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&Value.Length = 0x200000LL;
      Value.Buffer = (wchar_t *)&ObjectAttributes;
      if ( RtlQueryEnvironmentVariable_U(*(PVOID *)(v26 + 128), &stru_180179DA0, &Value) < 0
        || (v18 = RtlUnicodeStringToInteger(&Value, 0, &v43), v18 < 0)
        || !v43 )
      {
        *(_DWORD *)(a2 + 188) |= 0x70u;
      }
    }
  }
  if ( (*(_BYTE *)(a2 + 1988) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 1984) |= 1u;
  }
  if ( v18 >= 0 )
  {
    LdrpQueryIllegalCWDDevices(v9);
    goto LABEL_77;
  }
LABEL_73:
  v28 = v55;
  if ( *v55 )
  {
    NtClose(*v55);
    *v28 = 0LL;
  }
  if ( *v6 )
  {
    NtClose(*v6);
    *v6 = 0LL;
  }
LABEL_77:
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v18;
}
