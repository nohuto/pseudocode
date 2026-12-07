/*
 * XREFs of LdrpMapDllNtFileName
 * Callers:
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 * Callees:
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCheckForRetryLoading
 *     LdrpCodeAuthzCheckDllAllowed
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     LdrpMapDllWithSectionHandle
 *     LdrpSetModuleSigningLevel
 *     LdrpValidateIntegrityContinuity
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtRaiseHardError
 *     RtlGetCurrentServiceSessionId
 *     ZwSystemDebugControl
 */

__int64 __fastcall LdrpMapDllNtFileName(__int64 a1, UNICODE_STRING *a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG v6; // eax
  _BYTE *v7; // r12
  _BYTE *v8; // rcx
  int i; // r13d
  NTSTATUS v10; // eax
  int v11; // edi
  ULONG v12; // r13d
  int v13; // eax
  int v15; // r9d
  char *v16; // rcx
  int v17; // r9d
  char *v18; // rcx
  __int64 v19; // rdx
  HANDLE FileHandle; // [rsp+40h] [rbp-49h] BYREF
  HANDLE SectionHandle; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING InputBuffer; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 Parameters[2]; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-9h] BYREF
  char v26; // [rsp+F0h] [rbp+67h] BYREF
  ULONG v27; // [rsp+100h] [rbp+77h] BYREF
  ULONG Response; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 176);
  Response = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  InputBuffer = 0LL;
  SectionHandle = 0LL;
  if ( LdrpCheckForRetryLoading(a1, 0) )
  {
    return 3221226029LL;
  }
  LdrpLogDllState(*(_QWORD *)(v2 + 48), v2 + 72, 0x14A5u);
  v6 = 64;
  ObjectAttributes.Length = 48;
  if ( !LdrpUseImpersonatedDeviceMap )
  {
    v6 = 2112;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v6;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v8 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v16 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v16 & 0x20) != 0 )
    {
      LOBYTE(v15) = -1;
      LdrpLogEtwEvent(5253, -1, 255, v15, 0LL, 0LL);
    }
  }
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *a2;
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  for ( i = 0; ; i = 1 )
  {
    v10 = NtOpenFile(
            &FileHandle,
            0x100021u,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_DELETE,
            FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    v11 = v10;
    if ( v10 >= 0 )
    {
      break;
    }
    if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND || v10 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      return (unsigned int)-1073741515;
    }
    if ( v10 != STATUS_ACCESS_DENIED || i || !LdrpCheckComponentOnDemandEtwEvent((unsigned __int16 *)a1) )
    {
      return (unsigned int)v11;
    }
  }
  if ( LdrpAuditIntegrityContinuity
    && (v11 = LdrpValidateIntegrityContinuity(a1, FileHandle), v11 < 0)
    && LdrpEnforceIntegrityContinuity
    || (v12 = 0x1000000, (*(_DWORD *)(a1 + 32) & 0x1000000) != 0)
    && (v19 = *(_QWORD *)(a1 + 56), v27 = 0, v26 = 0, (NtCurrentPeb()->BitField & 0x10) == 0)
    && (v11 = LdrpSetModuleSigningLevel(FileHandle, v19, &v27, 8u, &v26), v11 < 0) )
  {
LABEL_34:
    NtClose(FileHandle);
    return (unsigned int)v11;
  }
  if ( UseWOW64 && (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v12 = 17825792;
  }
  v13 = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, v12, FileHandle);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( (unsigned int)(v13 + 1073740674) > 1 )
    {
      if ( v13 == -1073741801 )
      {
LABEL_24:
        LdrpLogError(v11, 133, 0, v2 + 72);
        goto LABEL_34;
      }
      if ( v13 != -1073740702 )
      {
        if ( v13 != -1073741670 && v13 != -1073741523 )
        {
          Parameters[1] = v13;
          Parameters[0] = v2 + 72;
          if ( NtRaiseHardError(STATUS_INVALID_IMAGE_FORMAT, 2u, 1u, Parameters, 1u, &Response) >= 0
            && LdrInitState != 3 )
          {
            ++LdrpFatalHardErrorCount;
          }
        }
        goto LABEL_24;
      }
    }
    v11 = LdrAppxHandleIntegrityFailure(v13);
    goto LABEL_24;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v18 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v18 & 0x20) != 0 )
    {
      LOBYTE(v17) = -1;
      LdrpLogEtwEvent(5254, -1, 255, v17, 0LL, 0LL);
    }
  }
  if ( !UseWOW64
    && (*(_DWORD *)(a1 + 32) & 0x100) == 0
    && (v11 = LdrpCodeAuthzCheckDllAllowed((const void **)a2, (__int64)FileHandle), (int)(v11 + 0x80000000) >= 0)
    && v11 != -1073741275
    || (v11 = LdrpMapDllWithSectionHandle(a1, SectionHandle), !v3)
    || v11 < 0 )
  {
    NtClose(SectionHandle);
    goto LABEL_34;
  }
  *(_QWORD *)(a1 + 184) = FileHandle;
  *(_QWORD *)(a1 + 24) = SectionHandle;
  return (unsigned int)v11;
}
