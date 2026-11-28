/*
 * XREFs of NtfsPostRequest @ 0x14000D62C
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140046B2C (McTemplateK0pqd_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E0EC (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsPostRequest(char *StartContext, unsigned __int64 a2, char a3, char a4)
{
  unsigned __int64 v6; // rdi
  PIRP TopLevelIrp; // rax
  _IRP *v9; // rcx
  _DWORD *v10; // rsi
  char v11; // cl
  _DWORD *v12; // r9
  int v13; // eax
  LOCK_OPERATION v14; // r8d
  ULONG v15; // r9d
  char v16; // r9
  char v17; // r8
  char *v19; // rsi
  NTSTATUS v20; // eax
  int v21; // edx
  int v22; // ecx
  int v23; // r9d
  unsigned int v24; // esi
  _OWORD *ActivityIdThread; // rax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a2;
  if ( *((_DWORD *)StartContext + 6) )
    NtfsCleanupFailedTransaction(StartContext, a2);
  if ( (*((_DWORD *)StartContext + 3) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v9 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v9);
    }
    *((_DWORD *)StartContext + 3) &= ~0x100000u;
  }
  if ( *((_QWORD *)StartContext + 49) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(StartContext + 392, a2);
  }
  v10 = StartContext + 4;
  *((_DWORD *)StartContext + 1) |= 0x400u;
  NtfsCleanupIrpContext((__int64)StartContext, 0);
  *((_QWORD *)StartContext + 13) = v6;
  if ( v6 && *(_WORD *)v6 == 6 )
  {
    v11 = StartContext[28];
    v12 = *(_DWORD **)(v6 + 184);
    if ( (unsigned __int8)(v11 - 3) <= 1u )
    {
      StartContext[29] &= ~1u;
      if ( (StartContext[29] & 2) != 0 )
        goto LABEL_19;
      v14 = v11 == 3;
    }
    else
    {
      if ( v11 != 12 || StartContext[29] != 1 )
      {
        if ( v11 != 13 )
        {
          if ( v11 != 20 )
            goto LABEL_19;
          v15 = v12[4];
          if ( !v15 )
            goto LABEL_19;
          v14 = IoWriteAccess;
          goto LABEL_18;
        }
        if ( StartContext[29] )
          goto LABEL_19;
        v13 = v12[6];
        if ( v13 != 590011 && v13 != 589939 )
          goto LABEL_19;
      }
      v14 = IoWriteAccess;
    }
    v15 = v12[2];
LABEL_18:
    NtfsLockUserBuffer((__int64)StartContext, v6, v14, v15);
LABEL_19:
    v10 = StartContext + 4;
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
  }
  *((_DWORD *)StartContext + 4) &= ~1u;
  if ( (*v10 & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v16 = 0;
    }
    else
    {
      v16 = 1;
      if ( a3 )
      {
        v17 = 1;
LABEL_24:
        NtfsAddToWorkqueInternal((__int64)StartContext, v6, v17, v16);
        return 259LL;
      }
    }
    v17 = 0;
    goto LABEL_24;
  }
  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( v6 )
  {
    v19 = StartContext + 120;
    if ( (int)IoGetActivityIdIrp(v6, StartContext + 120) < 0 )
      v19 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v19 = StartContext + 120;
      *(_OWORD *)(StartContext + 120) = *ActivityIdThread;
    }
    else
    {
      v19 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 14) = v19;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(StartContext, &WORKITEM_QUEUE, v19);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v20 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)NtfsFspDispatch,
          StartContext);
  v24 = v20;
  if ( v20 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      McTemplateK0pqd_EtwWriteTransfer(v22, v21, *((_QWORD *)StartContext + 14), v23, 0, v20);
    if ( NtfsStatusDebugFlags
      && v24 < 0xFFFFFFED
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v24, 0x250465u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, v6, v24, v6 != 0, (v24 & 0x80000000) == 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
  return 259LL;
}
