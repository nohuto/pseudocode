/*
 * XREFs of CmpStartRMLog
 * Callers:
 *     CmpInitCmRM
 *     CmpStartRMLogs
 * Callees:
 *     CmpIsFileInSystemConfig
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpRmAnalysisPhase
 *     CmpRmReDoPhase
 *     CmpRmUnDoPhase
 *     CmpStartCLFSLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     LockRMLog
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpStartRMLog(char *a1, _OWORD *a2)
{
  unsigned int v2; // edi
  PVOID v3; // r15
  CLFS_INFORMATION *v6; // r12
  bool v8; // zf
  int FileSecurityDescriptor; // ebx
  void *v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  PVOID *v13; // r14
  PLOG_FILE_OBJECT *v14; // r13
  unsigned int *v15; // rcx
  CLFS_INFORMATION *v16; // rax
  CLFS_INFORMATION *v17; // rbx
  FILE_OBJECT *v18; // rcx
  PVOID v19; // rcx
  NTSTATUS v20; // eax
  CLFS_LSN LastLsn; // rax
  CLFS_LSN v22; // rbx
  PVOID v23; // rcx
  NTSTATUS v24; // eax
  FILE_OBJECT *v25; // rcx
  int ppvReadContext; // [rsp+20h] [rbp-A9h]
  CLFS_LSN plsn2; // [rsp+50h] [rbp-79h] BYREF
  ULONG pcbWritten; // [rsp+58h] [rbp-71h] BYREF
  PVOID pvCursorContext; // [rsp+60h] [rbp-69h] BYREF
  PVOID pvReadContext; // [rsp+68h] [rbp-61h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-59h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-51h] BYREF
  UNICODE_STRING GuidString; // [rsp+88h] [rbp-41h] BYREF
  ULONG pcbRestartBuffer; // [rsp+98h] [rbp-31h] BYREF
  CLFS_INFORMATION *Pool2; // [rsp+A0h] [rbp-29h]
  PCUNICODE_STRING Source; // [rsp+A8h] [rbp-21h]
  PVOID ppvRestartBuffer; // [rsp+B0h] [rbp-19h] BYREF
  CLFS_LSN plsn; // [rsp+B8h] [rbp-11h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+C0h] [rbp-9h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+C8h] [rbp-1h] BYREF
  PVOID ppvReadBuffer; // [rsp+D0h] [rbp+7h] BYREF
  CLFS_LSN plsnRecord; // [rsp+D8h] [rbp+Fh] BYREF
  CLS_LSN pvRestartBuffer; // [rsp+E0h] [rbp+17h] BYREF
  CLFS_LSN plsnFirst; // [rsp+E8h] [rbp+1Fh] BYREF
  char v45; // [rsp+130h] [rbp+67h]
  ULONG pcbInfoBuffer; // [rsp+140h] [rbp+77h] BYREF
  char v47; // [rsp+148h] [rbp+7Fh]

  v2 = 0;
  v47 = 1;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v3 = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  pvCursorContext = 0LL;
  plsn2.ullOffset = 0LL;
  pcbWritten = 0;
  pvRestartBuffer.ullOffset = 0LL;
  pvReadContext = 0LL;
  v45 = 0;
  LOBYTE(pcbInfoBuffer) = 0;
  LockRMLog((__int64)a1);
  if ( (*((_DWORD *)a1 + 26) & 1) != 0 )
  {
    goto LABEL_4;
  }
  Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  v6 = Pool2;
  if ( !Pool2 )
  {
    v2 = -1073741670;
LABEL_4:
    ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
    KeLeaveCriticalRegion();
    return v2;
  }
  *((_DWORD *)a1 + 26) |= 2u;
  v8 = a1 == CmRmSystem;
  *((_QWORD *)a1 + 15) = CLFS_LSN_INVALID_EXT;
  if ( v8 )
  {
    Source = &CmpLogPath;
    if ( a2 )
    {
      *(_OWORD *)(*(_QWORD *)(qword_140E09B60 + 64) + 128LL) = *a2;
    }
    FileSecurityDescriptor = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(qword_140E09B60 + 64) + 128LL), &GuidString, 1u);
    if ( FileSecurityDescriptor >= 0 )
    {
      *((_QWORD *)a1 + 9) = 5242880LL;
      v10 = *(void **)(qword_140E09B60 + 1544);
      if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
      {
        v45 = 1;
      }
LABEL_18:
      FileSecurityDescriptor = CmpQueryFileSecurityDescriptor(v10, (struct _PRIVILEGE_SET **)&pvReadContext);
      if ( FileSecurityDescriptor < 0 )
      {
        goto LABEL_56;
      }
      v3 = pvReadContext;
      v13 = (PVOID *)(a1 + 96);
      v14 = (PLOG_FILE_OBJECT *)(a1 + 88);
      v15 = (unsigned int *)(a1 + 68);
      while ( 1 )
      {
        FileSecurityDescriptor = CmpStartCLFSLog(
                                   Source,
                                   &GuidString,
                                   v12,
                                   v3,
                                   ppvReadContext,
                                   (ULONGLONG *)a1 + 9,
                                   v45 == 0,
                                   v15,
                                   (FILE_OBJECT **)a1 + 11,
                                   (PVOID *)a1 + 12);
        if ( FileSecurityDescriptor < 0 )
        {
          goto LABEL_50;
        }
        pcbInfoBuffer = 120;
        v16 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
        v17 = v16;
        if ( v16 )
        {
          ClfsGetLogFileInformation(*v14, v16, &pcbInfoBuffer);
          ExFreePoolWithTag(v17, 0);
        }
        v18 = *v14;
        pcbWritten = 120;
        FileSecurityDescriptor = ClfsGetLogFileInformation(v18, v6, &pcbWritten);
        *((_QWORD *)a1 + 15) = v6->BaseLsn.ullOffset;
        if ( FileSecurityDescriptor < 0 )
        {
LABEL_50:
          if ( pvCursorContext )
          {
            ClfsTerminateReadLog(pvCursorContext);
          }
          if ( FileSecurityDescriptor >= 0 )
          {
            *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 26) & 0xFFFFFFFC | 1;
          }
          else if ( *v13 )
          {
            *v13 = 0LL;
          }
          break;
        }
        if ( ClfsReadRestartArea(*v13, &ppvRestartBuffer, &pcbRestartBuffer, &plsn, &pvCursorContext) == STATUS_LOG_NO_RESTART
          || !ppvRestartBuffer )
        {
          plsn2 = v6->BaseLsn;
          goto LABEL_36;
        }
        plsn2 = *(CLFS_LSN *)ppvRestartBuffer;
        if ( !ClfsLsnEqual(&plsn, &plsn2) )
        {
          goto LABEL_36;
        }
        v19 = *v13;
        plsnFirst = plsn2;
        pvReadContext = 0LL;
        ppvReadBuffer = 0LL;
        pcbReadBuffer = 0;
        plsnUndoNext.ullOffset = 0LL;
        plsnPrevious.ullOffset = 0LL;
        plsnRecord.ullOffset = 0LL;
        LOBYTE(pcbInfoBuffer) = 0;
        if ( ClfsReadLogRecord(
               v19,
               &plsnFirst,
               ClfsContextForward,
               &ppvReadBuffer,
               &pcbReadBuffer,
               (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
               &plsnUndoNext,
               &plsnPrevious,
               &pvReadContext) >= 0 )
        {
          LOBYTE(pcbInfoBuffer) = 1;
          v20 = ClfsReadNextLogRecord(
                  pvReadContext,
                  &ppvReadBuffer,
                  &pcbReadBuffer,
                  (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
                  0LL,
                  &plsnUndoNext,
                  &plsnPrevious,
                  &plsnRecord);
          if ( v20 == STATUS_END_OF_FILE )
          {
            LastLsn = v6->LastLsn;
          }
          else
          {
            if ( v20 < 0 )
            {
              goto LABEL_33;
            }
            LastLsn = plsnRecord;
          }
          plsn2 = LastLsn;
        }
LABEL_33:
        if ( pvReadContext )
        {
          ClfsTerminateReadLog(pvReadContext);
        }
LABEL_36:
        if ( pvCursorContext )
        {
          ClfsTerminateReadLog(pvCursorContext);
          pvCursorContext = 0LL;
        }
        if ( !ClfsLsnEqual(&plsn2, &v6->LastLsn) && (*((_DWORD *)a1 + 26) & 4) != 0 )
        {
          v22 = plsn2;
          if ( (int)CmpRmAnalysisPhase((__int64)a1, plsn2) >= 0 )
          {
            CmpRmReDoPhase((__int64)a1, v22);
            CmpRmUnDoPhase((__int64)a1);
          }
          *((_DWORD *)a1 + 26) &= ~4u;
        }
        v23 = *v13;
        pvRestartBuffer = v6->LastLsn;
        v24 = ClfsWriteRestartArea(v23, &pvRestartBuffer, 8u, 0LL, 0, &pcbWritten, 0LL);
        FileSecurityDescriptor = v24;
        if ( !v47 || v24 != STATUS_LOG_FULL && *((_DWORD *)a1 + 17) <= 0xAu )
        {
          v6 = Pool2;
          goto LABEL_50;
        }
        v47 = 0;
        if ( pvCursorContext )
        {
          ClfsTerminateReadLog(pvCursorContext);
          pvCursorContext = 0LL;
        }
        ClfsDeleteLogByPointer(*v14);
        ClfsDeleteMarshallingArea(*v13);
        v25 = *v14;
        *v13 = 0LL;
        ClfsCloseLogFileObject(v25);
        v6 = Pool2;
        v15 = (unsigned int *)(a1 + 68);
        *((_DWORD *)a1 + 17) = 0;
        *v14 = 0LL;
      }
    }
  }
  else
  {
    FileSecurityDescriptor = CmpQueryNameString(*(void **)(*((_QWORD *)a1 + 10) + 1544LL), &UnicodeString);
    if ( FileSecurityDescriptor >= 0 )
    {
      Source = &UnicodeString;
      if ( a2 )
      {
        *(_OWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL) = *a2;
      }
      FileSecurityDescriptor = RtlStringFromGUIDEx(
                                 (PGUID)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL),
                                 &GuidString,
                                 1u);
      if ( FileSecurityDescriptor >= 0 )
      {
        v11 = *((_QWORD *)a1 + 10);
        *((_QWORD *)a1 + 9) = 0x100000LL;
        v10 = *(void **)(v11 + 1544);
        if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
        {
          FileSecurityDescriptor = CmpIsFileInSystemConfig(&UnicodeString, (BOOLEAN *)&pcbInfoBuffer);
          if ( FileSecurityDescriptor < 0 )
          {
            goto LABEL_56;
          }
          v45 = pcbInfoBuffer;
        }
        goto LABEL_18;
      }
    }
  }
LABEL_56:
  ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
  KeLeaveCriticalRegion();
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  if ( GuidString.Buffer )
  {
    RtlFreeAnsiString(&GuidString);
  }
  ExFreePoolWithTag(v6, 0);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)FileSecurityDescriptor;
}
