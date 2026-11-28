/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x14003FA70
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x14003EE00 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAppTriggerCopySid @ 0x14003E950 (WfpAppTriggerCopySid.c)
 *     WfpAppTriggerCheckProcessCreate @ 0x1400405F0 (WfpAppTriggerCheckProcessCreate.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1401B7600 (memset.c)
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
  __int64 v41; // rax
  char v42; // bl
  __int64 v43; // rbx
  __int64 v44; // rcx
  ULONG_PTR v45; // r8
  __int64 v46; // rdi
  __int64 v47; // rcx
  _DWORD **v48; // rax
  int v49; // r8d
  bool v50; // zf
  char *v51; // [rsp+68h] [rbp-A0h] BYREF
  __int64 TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-90h] BYREF
  PVOID v54; // [rsp+80h] [rbp-88h]
  PVOID P; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+B8h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  PCWSTR SourceString; // [rsp+168h] [rbp+60h] BYREF
  ULONG ReturnLength; // [rsp+170h] [rbp+68h] BYREF

  v4 = *(_FILE_OBJECT **)(a3 + 40);
  v54 = 0LL;
  v5 = 0LL;
  Handle = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  if ( !v4 || (*((_DWORD *)v4 + 20) & 0x4000) != 0 )
  {
    pImageFileName = 0LL;
    IoStatusBlock = 0LL;
    memset(&ObjectAttributes, 0, 44);
    v21 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v21 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v23 = ZwCreateFile(&Handle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v23 < 0 )
      {
        v22 = v23;
LABEL_27:
        if ( !WfpReportSysErrorAsNtStatus((__int64)v4, (int)"WfpCreateProcessNotifyRoutine", v22) )
          goto LABEL_28;
        goto LABEL_102;
      }
      Object = 0LL;
      v21 = ObReferenceObjectByHandle(Handle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      v4 = (_FILE_OBJECT *)Object;
      if ( v21 >= 0 )
        goto LABEL_3;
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
    WfpReportSysErrorAsNtStatus(v7, (int)"FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
    v14 = WfpReportSysErrorAsNtStatus(v20, (int)"WfpAleQueryNormalizedImageFileName", v8);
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
          break;
        *v25++ = v28;
        if ( !--v26 )
        {
          *(v25 - 1) = 0;
          v14 = WfpReportSysErrorAsNtStatus((__int64)v25, (int)"RtlStringCbCopyW", -2147483643);
          goto LABEL_18;
        }
      }
      *v25 = 0;
      v54 = processPathLookasideListSmall;
      RtlInitUnicodeString(&DestinationString, v24);
    }
    goto LABEL_18;
  }
  MaximumLength = FileNameInformation->Name.MaximumLength;
  if ( (unsigned __int16)MaximumLength > 0x200u )
  {
    v14 = WfpPoolAllocNonPaged(MaximumLength + 2, 1348824129LL, &SourceString);
    v18 = v9;
    if ( !v14 )
    {
      v54 = 0LL;
      v13 = (void *)SourceString;
      goto LABEL_11;
    }
  }
  else
  {
    v11 = (char *)processPathLookasideListLarge
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v11[176] )
      PplpLazyInitializeLookasideList((__int64)processPathLookasideListLarge, (__int64)(v11 + 64));
    v13 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v11 + 64));
    if ( v13 )
    {
      v14 = 0LL;
LABEL_10:
      v54 = processPathLookasideListLarge;
      memset(v13, 0, 0x202uLL);
LABEL_11:
      v15 = v9->Name.MaximumLength;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v15;
      DestinationString.Buffer = (PWCH)v13;
      v16 = RtlDowncaseUnicodeString(&DestinationString, &v9->Name, 0);
      if ( v16 )
        v14 = WfpReportSysErrorAsNtStatus(v17, (int)"RtlDowncaseUnicodeString", v16);
      v18 = v9;
      goto LABEL_18;
    }
    v19 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v14 = v19;
    if ( v19
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpAllocateFromPerProcessorLookasideList",
        v19);
      v18 = v9;
    }
    else
    {
      v14 = v19;
      v18 = v9;
      if ( !v19 )
        goto LABEL_10;
    }
  }
LABEL_18:
  if ( v18 )
    FltReleaseFileNameInformation(v18);
LABEL_20:
  if ( !v14 )
  {
    TokenHandle = 0LL;
    v29 = 0LL;
    ReturnLength = 0;
    Pool2 = 0LL;
    v51 = 0LL;
    v31 = 0LL;
    LODWORD(TokenInformation) = 0;
    P = 0LL;
    v32 = PsReferencePrimaryToken(Process);
    if ( ObOpenObjectByPointer(v32, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
      goto LABEL_52;
    ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( !(_DWORD)TokenInformation )
      goto LABEL_51;
    v33 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
    if ( v33 != -1073741789 )
      goto LABEL_70;
    Pool2 = (PSID *)ExAllocatePool2(64LL, ReturnLength, 1852864065LL);
    if ( !Pool2 )
    {
      v29 = WfpReportSysErrorAsNtStatus(v35, (int)"WfpCapturePackageSid", -1073741670);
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
      v29 = WfpAppTriggerCopySid(*Pool2, &v51);
      if ( !v29 )
      {
        v31 = v51;
        goto LABEL_51;
      }
    }
    else
    {
LABEL_70:
      v29 = WfpReportSysErrorAsNtStatus(v34, (int)"WfpCapturePackageSid", v33);
    }
LABEL_52:
    if ( TokenHandle )
      ObCloseHandle(TokenHandle, 0);
    if ( v32 )
      PsDereferencePrimaryToken(v32);
    if ( Pool2 )
      ExFreePoolWithTag(Pool2, 0x6E707641u);
    if ( v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          (unsigned int)"WfpCapturePackageSid",
          v29);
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
      PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v38 + 64));
    v40 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 64));
    if ( !v40 )
    {
      v41 = WfpReportSysErrorAsNtStatus(v39, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
      v42 = v41;
      if ( v41
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          (unsigned int)"WfpAllocateFromPerProcessorLookasideList",
          v41);
        goto LABEL_100;
      }
      v42 = v41;
      if ( v41 )
      {
LABEL_100:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
            (unsigned int)"WfpAleInsertProcessInformation",
            v42);
        }
        goto LABEL_102;
      }
    }
    memset(v40 + 8, 0, 0x78uLL);
    *(_QWORD *)v40 = Process;
    v43 = ((HIBYTE(Process)
          + 37
          * (BYTE6(Process)
           + 37
           * (BYTE5(Process)
            + 37
            * (BYTE4(Process)
             + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37LL * (unsigned __int8)Process))))))) << gAleNumHashEntryBits) | 3;
    RtlInitUnicodeString((PUNICODE_STRING)(v40 + 8), Buffer);
    *((_QWORD *)v40 + 3) = v54;
    *((_QWORD *)v40 + 4) = a2;
    *((_QWORD *)v40 + 6) = P;
    *((_QWORD *)v40 + 15) = v43;
    if ( KeGetCurrentIrql() == 2 )
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString, 0);
    }
    else
    {
      NdisAcquireRWLockWrite(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString, 0);
      if ( gWfpPerProContext )
      {
        v44 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v44 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v44 = 4;
      }
    }
    v45 = *((_QWORD *)v40 + 15);
    v46 = 0LL;
    if ( !v45 )
    {
      v45 = -1LL;
      *((_QWORD *)v40 + 15) = -1LL;
    }
    if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 104), v45, 0LL) )
      v46 = WfpReportSysErrorAsNtStatus(v47, (int)"RtlCreateHashTable", -1073741801);
    v42 = v46;
    if ( v46 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          (unsigned int)"WfpHashtableInsert",
          v46);
      }
    }
    else
    {
      v50 = gAleDebugEnabled == 0;
      *((_DWORD *)v40 + 18) = 1;
      *((_WORD *)v40 + 38) = 1;
      *((_QWORD *)v40 + 10) = v40;
      *((_QWORD *)v40 + 11) = WfpAlepProcessInformationCleanup;
      if ( v50 || WfpPoolAllocNonPaged(80LL, 1919247937LL, v40 + 96) )
        *((_QWORD *)v40 + 12) = 0xBADBADFABADBADFAuLL;
      v51 = v40 + 72;
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
      ObfReferenceObject(*(PVOID *)v40);
      v51 = v40 + 72;
      v37 = v40;
      *((_DWORD *)v40 + 18) = (*((_DWORD *)v40 + 18) + 4) ^ (*((_DWORD *)v40 + 18) ^ (*((_DWORD *)v40 + 18) + 4)) & 3;
    }
    if ( gWfpPerProContext )
    {
      v48 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v48 == 4 )
        **v48 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&SourceString);
    if ( !v46 )
    {
      WfpAppTriggerCheckProcessCreate(*((_QWORD *)v37 + 6), (_DWORD)v37 + 8, v49, (_DWORD)v37 + 56, (__int64)(v37 + 64));
      WfpAleDecrementWaitRef(v37 + 72);
      goto LABEL_28;
    }
    if ( v40 )
      PplFreeToLookasideList((__int64)processTableLookasideList, v40);
    goto LABEL_100;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      (unsigned int)"WfpAleCaptureImageFileName",
      v14);
  }
LABEL_102:
  if ( DestinationString.Buffer )
  {
    if ( v54 )
    {
      PplFreeToLookasideList((__int64)v54, DestinationString.Buffer);
    }
    else
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0);
      DestinationString.Buffer = (PWCH)0xBADBADFABADBADFALL;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
LABEL_28:
  if ( v5 )
    ObfDereferenceObject(v5);
  if ( Handle )
    ZwClose(Handle);
}
