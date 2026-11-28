/*
 * XREFs of TxfRedoCreateNewFile @ 0x14028EBCC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB46C (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1401ED038 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED210 (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x14028DE70 (TxfGenericCCORCTableMatchColumns.c)
 */

void __fastcall TxfRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  char matched; // al
  int v21; // ecx
  const char *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ebx
  HANDLE *v31; // rbx
  NTSTATUS v32; // eax
  NTSTATUS v33; // ebx
  int FileAttributes; // [rsp+28h] [rbp-100h]
  ULONG CreateOptions; // [rsp+40h] [rbp-E8h]
  _QWORD v36[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+98h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-80h] BYREF
  __int64 *v39; // [rsp+D8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  void *Status; // [rsp+138h] [rbp+10h] BYREF
  PVOID Object; // [rsp+140h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+148h] [rbp+20h]

  plsn2 = a4;
  v8 = 0LL;
  Status = 0LL;
  v36[0] = 0LL;
  Object = 0LL;
  v39 = *(__int64 **)(a2 + 208);
  v9 = v39;
  v37 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(v39[3] + 472));
  v10 = *(_QWORD *)(a3 + 8);
  if ( v39[86] < v10 )
    v39[86] = v10;
  ExReleaseFastMutex((PFAST_MUTEX)(v9[3] + 472));
  if ( (int)TxfOpenFileCheckId(
              a1,
              (PRTL_AVL_TABLE *)a2,
              a3,
              (unsigned __int64 *)(a3 + 96),
              0LL,
              2,
              0,
              0LL,
              &Status,
              v36) >= 0 )
  {
    v11 = *(_QWORD *)(v36[0] + 24LL);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            (__int64)Status,
            a3 + *(unsigned __int16 *)(a3 + 114),
            *(_WORD *)(a3 + 112),
            FileAttributes,
            FileHandle,
            (__int64)&Object);
    NtfsAcquireSharedVcb(a1, v9[2], 1);
    if ( Object )
    {
      v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
    v13 = TxfComputeChildOpenResultCode(
            v12,
            (const CLFS_LSN *)v8,
            *(const CLFS_LSN **)(v11 + 184),
            (_QWORD *)(a3 + 8),
            plsn2);
    v14 = v13;
    if ( (unsigned __int16)v13 == 0x2000 )
    {
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    else
    {
      matched = TxfGenericCCORCTableMatchColumns((__int64)TxfData + 128, (unsigned __int16)v13, 6u, (v13 >> 15) & 6);
      if ( (matched & 1) != 0 )
      {
        v21 = v12;
        if ( v14 )
          v21 = v14;
        v22 = "CCORC";
        if ( !v14 )
          v22 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28420, v22, v21);
        if ( v12 == -1073741801
          || (v23 = (unsigned int)(v12 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v25 = (unsigned int)(v12 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316F05u);
      }
      else if ( (matched & 6) != 0 )
      {
        if ( (matched & 2) != 0 )
        {
          NtfsReleaseVcb(a1, v9[2]);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 184), 0);
          WORD1(v37) = 2 * *(_WORD *)(a3 + 112);
          LOWORD(v37) = WORD1(v37);
          if ( WORD1(v37) )
            v28 = a3 + *(unsigned __int16 *)(a3 + 114);
          else
            v28 = 0LL;
          *((_QWORD *)&v37 + 1) = v28;
          WORD1(v36[0]) = 2 * *(_WORD *)(a3 + 116);
          LOWORD(v36[0]) = WORD1(v36[0]);
          if ( WORD1(v36[0]) )
            v29 = a3 + *(unsigned __int16 *)(a3 + 118);
          else
            v29 = 0LL;
          v36[1] = v29;
          *(&ObjectAttributes.Length + 1) = 0;
          memset(&ObjectAttributes.Attributes + 1, 0, 20);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = Status;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v37;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.SecurityDescriptor = (PVOID)(a3 + *(unsigned int *)(a3 + 188));
          v30 = ((*(_BYTE *)(a3 + 196) & 1) != 0 ? 1 : 64) | 0x200000;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          CreateOptions = v30;
          v31 = FileHandle;
          v32 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0xE0100u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  *(_DWORD *)(a3 + 184),
                  0,
                  2u,
                  CreateOptions,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x900u,
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
          LODWORD(Status) = v32;
          if ( v32 == -1073741771 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              28519,
              "Status",
              -1073741771);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316F6Du);
            ExRaiseStatus(-1073741566);
          }
          if ( v32 < 0 )
          {
            v33 = (int)Status;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Status < 0xFFFFFFED
              && (_DWORD)Status != -1073741802
              && (_DWORD)Status != -1073741807
              && (unsigned int)((_DWORD)Status + 2147483643) > 1
              && (_DWORD)Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 0x316F76u);
            }
            ExRaiseStatus(v33);
          }
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ObReferenceObjectByHandle(*v31, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
          ObfDereferenceObject(Object);
          v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 96), 0);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          NtfsAcquireExclusiveScbEx(a1, v11, 0);
        }
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v8 + 144) = *(_OWORD *)(a3 + 136);
        *(_OWORD *)(v8 + 160) = *(_OWORD *)(a3 + 152);
        *(_QWORD *)(v8 + 176) = *(_QWORD *)(a3 + 168);
        NtfsAcquireExclusiveScbEx(a1, v9[10], 0);
        TxfAddTxfFileIdInternal(a1, v8, v11, (_QWORD *)(a3 + 8), 1, (__int64 *)plsn2, 0LL);
      }
    }
    NtfsReleaseVcb(a1, v9[2]);
  }
}
