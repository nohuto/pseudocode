/*
 * XREFs of WfpCreateProcessNotifyRoutine
 * Callers:
 *     CreateProcessNotifyRoutineEx
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpAleDecrementWaitRef
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpAppTriggerCheckProcessCreate
 *     WfpAppTriggerCopySid
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

void __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v4; // rcx
  PVOID v5; // r13
  NTSTATUS FileNameInformationUnsafe; // eax
  __int64 v7; // rcx
  int v8; // ebx
  PFLT_FILE_NAME_INFORMATION v9; // r14
  __int64 MaximumLength; // rax
  char *v11; // rbx
  __int64 v12; // rcx
  void *v13; // r15
  __int64 v14; // rbx
  USHORT v15; // ax
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  int v22; // r8d
  NTSTATUS v23; // ebx
  const WCHAR *v24; // r9
  WCHAR *v25; // rcx
  __int64 v26; // rdx
  signed __int64 v27; // r8
  WCHAR v28; // ax
  __int64 v29; // r14
  PSID *Pool2; // rdi
  void *v31; // rsi
  PACCESS_TOKEN v32; // rbx
  NTSTATUS v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  const WCHAR *Buffer; // rdi
  char *v37; // rsi
  char *v38; // rbx
  __int64 v39; // rcx
  char *v40; // r15
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rcx
  ULONG_PTR v44; // r8
  __int64 v45; // rdi
  __int64 v46; // rcx
  _DWORD **v47; // rax
  __int64 v48; // r8
  bool v49; // zf
  PLARGE_INTEGER AllocationSize; // [rsp+28h] [rbp-E0h]
  PLARGE_INTEGER AllocationSizea; // [rsp+28h] [rbp-E0h]
  char *v52; // [rsp+68h] [rbp-A0h] BYREF
  __int64 TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-90h] BYREF
  PVOID v55; // [rsp+80h] [rbp-88h]
  PVOID P; // [rsp+88h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+B8h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  PCWSTR SourceString; // [rsp+168h] [rbp+60h] BYREF
  ULONG ReturnLength; // [rsp+170h] [rbp+68h] BYREF

  v4 = *(_FILE_OBJECT **)(a3 + 40);
  v55 = 0LL;
  v5 = 0LL;
  Handle = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  if ( !v4 || (v4->Flags & 0x4000) != 0 )
  {
    pImageFileName = 0LL;
    IoStatusBlock = 0LL;
    memset(&ObjectAttributes, 0, 44);
    v21 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v21 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v23 = ZwCreateFile(
              &Handle,
              FILE_GENERIC_READ,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ,
              FILE_OPEN,
              0,
              0LL,
              0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v23 < 0 )
      {
        v22 = v23;
LABEL_27:
        if ( !WfpReportSysErrorAsNtStatus((__int64)v4, "WfpCreateProcessNotifyRoutine", v22) )
        {
          goto LABEL_28;
        }
        goto LABEL_102;
      }
      Object = 0LL;
      v21 = ObReferenceObjectByHandle(Handle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      v4 = (_FILE_OBJECT *)Object;
      if ( v21 >= 0 )
      {
        goto LABEL_3;
      }
    }
    v22 = v21;
    goto LABEL_27;
  }
LABEL_3:
  SourceString = 0LL;
  FileNameInformation = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
  v8 = FileNameInformationUnsafe;
  if ( FileNameInformationUnsafe )
  {
    WfpReportSysErrorAsNtStatus(v7, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
    v14 = WfpReportSysErrorAsNtStatus(v20, "WfpAleQueryNormalizedImageFileName", v8);
    goto LABEL_20;
  }
  v9 = FileNameInformation;
  if ( !FileNameInformation->Name.Length )
  {
    SourceString = 0LL;
    v14 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, &SourceString);
    v18 = v9;
    if ( !v14 )
    {
      v24 = SourceString;
      v25 = (WCHAR *)SourceString;
      v26 = 8LL;
      v27 = (char *)L"Unknown" - (char *)SourceString;
      while ( v26 != -2147483638 )
      {
        v28 = *(WCHAR *)((char *)v25 + v27);
        if ( !v28 )
        {
          break;
        }
        *v25++ = v28;
        if ( !--v26 )
        {
          *(v25 - 1) = 0;
          v14 = WfpReportSysErrorAsNtStatus((__int64)v25, "RtlStringCbCopyW", -2147483643);
          goto LABEL_18;
        }
      }
      *v25 = 0;
      v55 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString, v24);
    }
    goto LABEL_18;
  }
  MaximumLength = FileNameInformation->Name.MaximumLength;
  if ( (unsigned __int16)MaximumLength > 0x200u )
  {
    v14 = WfpPoolAllocNonPaged(MaximumLength + 2, 'PelA', &SourceString);
    v18 = v9;
    if ( !v14 )
    {
      v55 = 0LL;
      v13 = (void *)SourceString;
      goto LABEL_11;
    }
  }
  else
  {
    v11 = (char *)processPathLookasideListLarge
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v11[176] )
    {
      PplpLazyInitializeLookasideList((__int64)processPathLookasideListLarge, (__int64)(v11 + 64));
    }
    v13 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v11 + 64));
    if ( v13 )
    {
      v14 = 0LL;
LABEL_10:
      v55 = processPathLookasideListLarge;
      memset(v13, 0, 0x202uLL);
LABEL_11:
      v15 = v9->Name.MaximumLength;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v15;
      DestinationString.Buffer = (PWCH)v13;
      v16 = RtlDowncaseUnicodeString(&DestinationString, &v9->Name, 0);
      if ( v16 )
      {
        v14 = WfpReportSysErrorAsNtStatus(v17, "RtlDowncaseUnicodeString", v16);
      }
      v18 = v9;
      goto LABEL_18;
    }
    v19 = WfpReportSysErrorAsNtStatus(v12, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v14 = v19;
    if ( v19
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(AllocationSize) = v19;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAllocateFromPerProcessorLookasideList",
        AllocationSize);
      v18 = v9;
    }
    else
    {
      v14 = v19;
      v18 = v9;
      if ( !v19 )
      {
        goto LABEL_10;
      }
    }
  }
LABEL_18:
  if ( v18 )
  {
    FltReleaseFileNameInformation(v18);
  }
LABEL_20:
  if ( !v14 )
  {
    TokenHandle = 0LL;
    v29 = 0LL;
    ReturnLength = 0;
    Pool2 = 0LL;
    v52 = 0LL;
    v31 = 0LL;
    LODWORD(TokenInformation) = 0;
    P = 0LL;
    v32 = PsReferencePrimaryToken(Process);
    if ( ObOpenObjectByPointer(v32, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    {
      goto LABEL_52;
    }
    ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( !(_DWORD)TokenInformation )
    {
      goto LABEL_51;
    }
    v33 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
    if ( v33 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_70;
    }
    Pool2 = (PSID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'npvA');
    if ( !Pool2 )
    {
      v29 = WfpReportSysErrorAsNtStatus(v35, "WfpCapturePackageSid", -1073741670);
      goto LABEL_52;
    }
    v33 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, Pool2, ReturnLength, &ReturnLength);
    if ( v33 >= 0 )
    {
      if ( !*Pool2 )
      {
LABEL_51:
        P = v31;
        goto LABEL_52;
      }
      v29 = WfpAppTriggerCopySid(*Pool2, &v52);
      if ( !v29 )
      {
        v31 = v52;
        goto LABEL_51;
      }
    }
    else
    {
LABEL_70:
      v29 = WfpReportSysErrorAsNtStatus(v34, "WfpCapturePackageSid", v33);
    }
LABEL_52:
    if ( TokenHandle )
    {
      ObCloseHandle(TokenHandle, 0);
    }
    if ( v32 )
    {
      PsDereferencePrimaryToken(v32);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'npvA');
    }
    if ( v29 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(AllocationSizea) = v29;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpCapturePackageSid",
          AllocationSizea);
      }
      goto LABEL_102;
    }
    Buffer = DestinationString.Buffer;
    LOWORD(SourceString) = 0;
    v37 = 0LL;
    BYTE2(SourceString) = 0;
    v38 = (char *)processTableLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v38[176] )
    {
      PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v38 + 64));
    }
    v40 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 64));
    if ( !v40 )
    {
      v41 = WfpReportSysErrorAsNtStatus(v39, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
      if ( v41
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(AllocationSizea) = v41;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpAllocateFromPerProcessorLookasideList",
          AllocationSizea);
        goto LABEL_100;
      }
      if ( v41 )
      {
LABEL_100:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          LODWORD(AllocationSizea) = v41;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
            "WfpAleInsertProcessInformation",
            AllocationSizea);
        }
        goto LABEL_102;
      }
    }
    memset(v40 + 8, 0, 0x78uLL);
    *(_QWORD *)v40 = Process;
    v42 = ((HIBYTE(Process)
          + 37
          * (BYTE6(Process)
           + 37
           * (BYTE5(Process)
            + 37
            * (BYTE4(Process)
             + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37LL * (unsigned __int8)Process))))))) << gAleNumHashEntryBits) | 3;
    RtlInitUnicodeString((PUNICODE_STRING)(v40 + 8), Buffer);
    *((_QWORD *)v40 + 3) = v55;
    *((_QWORD *)v40 + 4) = a2;
    *((_QWORD *)v40 + 6) = P;
    *((_QWORD *)v40 + 15) = v42;
    if ( KeGetCurrentIrql() == 2 )
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString, 0);
    }
    else
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString, 0);
      if ( gWfpPerProContext )
      {
        v43 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v43 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v43 = 4;
      }
    }
    v44 = *((_QWORD *)v40 + 15);
    v45 = 0LL;
    if ( !v44 )
    {
      v44 = -1LL;
      *((_QWORD *)v40 + 15) = -1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 104), v44, 0LL) )
    {
      v45 = WfpReportSysErrorAsNtStatus(v46, "RtlCreateHashTable", -1073741801);
    }
    LODWORD(v41) = v45;
    if ( v45 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(AllocationSizea) = v45;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpHashtableInsert",
          AllocationSizea);
      }
    }
    else
    {
      v49 = gAleDebugEnabled == 0;
      *((_DWORD *)v40 + 18) = 1;
      *((_WORD *)v40 + 38) = 1;
      *((_QWORD *)v40 + 10) = v40;
      *((_QWORD *)v40 + 11) = WfpAlepProcessInformationCleanup;
      if ( v49 || WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)v40 + 12) )
      {
        *((_QWORD *)v40 + 12) = 0xBADBADFABADBADFAuLL;
      }
      v52 = v40 + 72;
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
      ObfReferenceObject(*(PVOID *)v40);
      v52 = v40 + 72;
      v37 = v40;
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
    }
    if ( gWfpPerProContext )
    {
      v47 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v47 == 4 )
      {
        **v47 = 0;
      }
    }
    NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString);
    if ( !v45 )
    {
      WfpAppTriggerCheckProcessCreate(
        *((void **)v37 + 6),
        (__int64)(v37 + 8),
        v48,
        (_DWORD *)v37 + 14,
        (_LIST_ENTRY **)v37 + 8);
      WfpAleDecrementWaitRef((__int64)(v37 + 72));
      goto LABEL_28;
    }
    if ( v40 )
    {
      PplFreeToLookasideList((__int64)processTableLookasideList, v40);
    }
    goto LABEL_100;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(AllocationSize) = v14;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfpAleCaptureImageFileName",
      AllocationSize);
  }
LABEL_102:
  if ( DestinationString.Buffer )
  {
    if ( v55 )
    {
      PplFreeToLookasideList((__int64)v55, DestinationString.Buffer);
    }
    else
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0);
      DestinationString.Buffer = (PWCH)0xBADBADFABADBADFALL;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_28:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
