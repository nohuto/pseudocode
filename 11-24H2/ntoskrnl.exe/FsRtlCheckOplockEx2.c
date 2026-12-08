/*
 * XREFs of FsRtlCheckOplockEx2
 * Callers:
 *     FsRtlCheckOplock
 *     FsRtlCheckOplockEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_3528882490__private_IsEnabledDeviceUsageNoInline
 *     FsRtlGetMarkHandleInfo
 *     FsRtlpAttachOplockKey
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 */

NTSTATUS FsRtlCheckOplockEx2(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        ULONG FlagsEx2,
        PVOID CompletionRoutineContext,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine,
        ULONGLONG Timeout,
        PVOID NotifyContext,
        POPLOCK_NOTIFY_ROUTINE NotifyRoutine)
{
  ULONG v10; // esi
  POPLOCK v12; // rdi
  NTSTATUS v13; // r12d
  char *v14; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v17; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // ecx
  char v20; // r8
  char *v21; // rax
  _QWORD *v22; // r9
  __int64 v23; // rcx
  _QWORD *v24; // rax
  bool v25; // zf
  _QWORD **i; // rdi
  char v27; // r9
  char *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  struct _FILE_OBJECT *v31; // rdx
  UCHAR MajorFunction; // cl
  int v33; // eax
  unsigned __int8 v34; // al
  int v35; // esi
  bool v36; // r15
  char v37; // r14
  int v38; // edi
  char v39; // al
  bool v40; // zf
  bool v41; // zf
  __int64 v42; // r14
  IRP *v43; // r15
  unsigned int LowPart; // eax
  __int64 v45; // [rsp+20h] [rbp-178h]
  bool v46; // [rsp+80h] [rbp-118h] BYREF
  char v47; // [rsp+81h] [rbp-117h]
  unsigned __int8 v48; // [rsp+82h] [rbp-116h]
  char v49; // [rsp+83h] [rbp-115h]
  char v50[4]; // [rsp+84h] [rbp-114h] BYREF
  int v51; // [rsp+88h] [rbp-110h]
  int v52; // [rsp+8Ch] [rbp-10Ch]
  ULONG v53; // [rsp+90h] [rbp-108h]
  NTSTATUS v54; // [rsp+94h] [rbp-104h]
  IRP *v55; // [rsp+98h] [rbp-100h]
  PVOID v56; // [rsp+A0h] [rbp-F8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE v57; // [rsp+A8h] [rbp-F0h]
  ULONG v58; // [rsp+B0h] [rbp-E8h] BYREF
  int v59; // [rsp+B4h] [rbp-E4h] BYREF
  int v60; // [rsp+B8h] [rbp-E0h] BYREF
  ULONG v61; // [rsp+BCh] [rbp-DCh]
  ULONG v62; // [rsp+C0h] [rbp-D8h]
  POPLOCK_NOTIFY_ROUTINE v63; // [rsp+C8h] [rbp-D0h]
  PVOID v64; // [rsp+D0h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP v65; // [rsp+D8h] [rbp-C0h]
  _QWORD v66[2]; // [rsp+E0h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v67; // [rsp+F0h] [rbp-A8h] BYREF
  ULONG *v68; // [rsp+110h] [rbp-88h]
  __int64 v69; // [rsp+118h] [rbp-80h]
  int *v70; // [rsp+120h] [rbp-78h]
  __int64 v71; // [rsp+128h] [rbp-70h]
  _QWORD *v72; // [rsp+130h] [rbp-68h]
  __int64 v73; // [rsp+138h] [rbp-60h]
  int *v74; // [rsp+140h] [rbp-58h]
  __int64 v75; // [rsp+148h] [rbp-50h]

  v61 = FlagsEx2;
  v10 = Flags;
  v53 = Flags;
  v55 = Irp;
  v12 = Oplock;
  v62 = Flags;
  v56 = CompletionRoutineContext;
  v57 = CompletionRoutine;
  v65 = PostIrpRoutine;
  v64 = NotifyContext;
  v63 = NotifyRoutine;
  v13 = 0;
  v54 = 0;
  v14 = (char *)*Oplock;
  if ( FlagsEx2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (Flags & 4) != 0 )
  {
    v17 = 0LL;
    v57 = 0LL;
    if ( !v14 )
    {
      return 0;
    }
    ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
    if ( CurrentStackLocation->MajorFunction )
    {
      ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
      return STATUS_INVALID_PARAMETER;
    }
    IsEnabledDeviceUsageNoInline = Feature_3528882490__private_IsEnabledDeviceUsageNoInline();
    v19 = *((_DWORD *)v14 + 36) & 0x10000;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !v19 )
      {
        goto LABEL_26;
      }
      v20 = 0;
      v21 = (char *)*((_QWORD *)v14 + 15);
      if ( v21 != v14 + 120 )
      {
        while ( CurrentStackLocation->FileObject != (PFILE_OBJECT)*((_QWORD *)v21 - 4) )
        {
          v21 = *(char **)v21;
          if ( v21 == v14 + 120 )
          {
            goto LABEL_15;
          }
        }
        v20 = 1;
        v17 = (__int64)(v21 - 56);
        v57 = (POPLOCK_WAIT_COMPLETE_ROUTINE)(v21 - 56);
      }
LABEL_15:
      if ( !v20 )
      {
LABEL_26:
        if ( (*((_DWORD *)v14 + 36) & 0x80u) != 0
          && (PFILE_OBJECT)*((_QWORD *)v14 + 1) == CurrentStackLocation->FileObject )
        {
          *((_QWORD *)v14 + 1) = 0LL;
          *(_QWORD *)v14 = 0LL;
          *((_DWORD *)v14 + 36) = *((_DWORD *)v14 + 36) & 0x20 | 1;
          for ( i = (_QWORD **)(v14 + 88); *i != i; FsRtlpRemoveAndCompleteWaitingIrp(*i) )
          {
            ;
          }
        }
        goto LABEL_24;
      }
      FsRtlpOplockDequeueRH(v17);
      v23 = *(_QWORD *)(v17 + 56);
      v24 = *(_QWORD **)(v17 + 64);
      if ( *(_QWORD *)(v23 + 8) == v17 + 56 && *v24 == v17 + 56 )
      {
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v25 = *v22 == (_QWORD)v22;
LABEL_19:
        if ( v25 )
        {
          *((_DWORD *)v14 + 36) &= 0xFFFCFFFF;
        }
        if ( *(_QWORD *)(v17 + 40) )
        {
          FsRtlpClearOwner((__int64)v14, v17);
        }
        FsRtlpSyncWithAckTimeout((PVOID *)(v17 + 88));
        ExFreePoolWithTag((PVOID)v17, 0);
        FsRtlpComputeShareableOplockState((__int64)v14);
        FsRtlpReleaseIrpsWaitingForRH((__int64)v14);
LABEL_24:
        ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
        return 0;
      }
    }
    else
    {
      if ( !v19 )
      {
        goto LABEL_24;
      }
      v27 = 0;
      v28 = (char *)*((_QWORD *)v14 + 15);
      if ( v28 != v14 + 120 )
      {
        while ( CurrentStackLocation->FileObject != (PFILE_OBJECT)*((_QWORD *)v28 - 4) )
        {
          v28 = *(char **)v28;
          if ( v28 == v14 + 120 )
          {
            goto LABEL_36;
          }
        }
        v27 = 1;
        v17 = (__int64)(v28 - 56);
      }
LABEL_36:
      if ( !v27 )
      {
        goto LABEL_24;
      }
      FsRtlpOplockDequeueRH(v17);
      v29 = *(_QWORD *)(v17 + 56);
      v30 = *(_QWORD **)(v17 + 64);
      if ( *(_QWORD *)(v29 + 8) == v17 + 56 && *v30 == v17 + 56 )
      {
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        v25 = *((_QWORD *)v14 + 15) == (_QWORD)(v14 + 120);
        goto LABEL_19;
      }
    }
    __fastfail(3u);
  }
  if ( (Flags & 0x10000000) == 0 )
  {
    v13 = FsRtlpAttachOplockKey(Irp);
    v54 = v13;
  }
  FsRtlpOplockStoreKeyForDeleteOperation(v12, (__int64)Irp, v10);
  if ( v14 != *v12 )
  {
    v14 = (char *)*v12;
  }
  v66[1] = v14;
  if ( (v10 & 2) == 0 && v14 && (Irp->Flags & 2) == 0 && !v13 )
  {
    v46 = (v10 & 0x20000000) != 0;
    LOBYTE(v12) = 1;
    v52 = (int)v12;
    v48 = 1;
    do
    {
      v50[0] = 0;
      if ( (v10 & 0x10) == 0 && !v46 )
      {
        v52 = *((_DWORD *)v14 + 36);
        v31 = (struct _FILE_OBJECT *)*((_QWORD *)v14 + 1);
        MajorFunction = CurrentStackLocation->MajorFunction;
        v33 = v52;
        if ( CurrentStackLocation->MajorFunction == 3 )
        {
          LODWORD(v12) = v48;
          if ( (v52 & 0xFFFF4FFE) == 0 )
          {
            LODWORD(v12) = 0;
          }
          v48 = (unsigned __int8)v12;
        }
        else
        {
          LODWORD(v12) = v48;
        }
        v52 = (int)v12;
        if ( MajorFunction == 4 )
        {
          v25 = (v33 & 0xFFFFDFFE) == 0;
          v34 = (unsigned __int8)v12;
          if ( v25 )
          {
            v34 = 0;
          }
          LODWORD(v12) = v34;
          v52 = v34;
          v48 = v34;
        }
        if ( (v10 & 8) == 0 && MajorFunction != 18 && v31 && v31 == CurrentStackLocation->FileObject )
        {
          LOBYTE(v12) = 0;
          v52 = (int)v12;
          v48 = 0;
          v13 = v54;
          goto LABEL_130;
        }
        v13 = v54;
      }
      if ( (_BYTE)v12 )
      {
        if ( !v46 )
        {
          ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
        }
        v46 = 1;
        v35 = *((_DWORD *)v14 + 36);
        if ( v35 != 1 )
        {
          v36 = 0;
          v49 = 0;
          v37 = 0;
          v47 = 0;
          v38 = 0;
          v51 = 0;
          if ( (v53 & 0x10) != 0 )
          {
            v38 = 20480;
LABEL_100:
            v51 = v38;
          }
          else
          {
            switch ( CurrentStackLocation->MajorFunction )
            {
              case 0u:
                if ( ((v35 & 0x7000) == 0
                   || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE7F) == 0)
                  && ((v35 & 0x1E) == 0
                   || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEFFE7F) == 0)
                  && (CurrentStackLocation->Parameters.Create.Options & 0x100000) == 0
                  || (v35 & 8) != 0
                  && (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE56) == 0
                  && (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
                {
                  break;
                }
                v39 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
                if ( (v39 & 0xFA) == 0 && v39 != 1 || (CurrentStackLocation->Parameters.Create.Options & 0x100000) != 0 )
                {
                  goto LABEL_94;
                }
LABEL_85:
                v36 = 1;
                v49 = 1;
                v38 = 0x4000;
                goto LABEL_100;
              case 2u:
                if ( (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
                {
                  goto LABEL_87;
                }
                break;
              case 3u:
                v36 = (v35 & 8) == 0;
                v49 = v36;
                v38 = 0x4000;
                goto LABEL_100;
              case 4u:
                goto LABEL_94;
              case 6u:
                switch ( CurrentStackLocation->Parameters.Create.Options )
                {
                  case 0xAu:
                  case 0xBu:
                  case 0x28u:
                  case 0x41u:
                    goto LABEL_115;
                  case 0xDu:
                    v41 = v55->AssociatedIrp.MasterIrp->Type == 0;
                    goto LABEL_98;
                  case 0x13u:
                  case 0x27u:
                    goto LABEL_94;
                  case 0x14u:
                    v40 = CurrentStackLocation->Parameters.SetFile.AdvanceOnly == 0;
                    goto LABEL_93;
                  case 0x40u:
                    v41 = (*(_DWORD *)v55->AssociatedIrp.MasterIrp & 1) == 0;
LABEL_98:
                    if ( !v41 )
                    {
                      goto LABEL_99;
                    }
                    goto LABEL_101;
                  default:
                    goto LABEL_101;
                }
              case 9u:
                goto LABEL_85;
              case 0xDu:
                LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
                if ( LowPart > 0x98268 )
                {
                  if ( LowPart == 623428 || LowPart == 623592 )
                  {
                    goto LABEL_94;
                  }
                  v40 = LowPart == 639668;
LABEL_93:
                  if ( v40 )
                  {
LABEL_94:
                    v37 = 1;
                    v47 = 1;
                    v38 = 20480;
                    goto LABEL_100;
                  }
                }
                else
                {
                  switch ( LowPart )
                  {
                    case 0x98268u:
                      goto LABEL_94;
                    case 0x900FCu:
                      if ( (FsRtlGetMarkHandleInfo(v55) & 0x4000) != 0 )
                      {
LABEL_115:
                        v38 = 0x2000;
                        v51 = 0x2000;
                        if ( (v35 & 0xC) != 0 )
                        {
                          v37 = 1;
                          v47 = 1;
                        }
                      }
                      break;
                    case 0x94264u:
                      v36 = (v35 & 8) == 0;
                      v49 = v36;
                      v38 = 0x4000;
                      goto LABEL_100;
                    case 0x980C8u:
                    case 0x98208u:
                      goto LABEL_94;
                  }
                }
                break;
              case 0x11u:
                v40 = (v35 & 8) == 0;
                goto LABEL_93;
              case 0x12u:
LABEL_87:
                FsRtlpOplockCleanup((__int64)v14, (__int64)CurrentStackLocation, 0);
                if ( CurrentStackLocation->MajorFunction == 18 && (v53 & 0x20) != 0 )
                {
                  v38 = 0x2000;
                  v51 = 0x2000;
                  if ( (unsigned int)dword_140E06C50 > 5 )
                  {
                    v58 = v53;
                    v68 = &v58;
                    v69 = 4LL;
                    v59 = 0x2000;
                    v70 = &v59;
                    v71 = 4LL;
                    v66[0] = v14;
                    v72 = v66;
                    v73 = 8LL;
                    v60 = *((_DWORD *)v14 + 36);
                    v74 = &v60;
                    v75 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E06C50,
                      (unsigned __int8 *)&byte_140045787,
                      0LL,
                      0LL,
                      6u,
                      &v67);
                  }
                }
                break;
              case 0x15u:
LABEL_99:
                v38 = 0x2000;
                goto LABEL_100;
              default:
                break;
            }
          }
LABEL_101:
          if ( v36 )
          {
            if ( (*((_DWORD *)v14 + 36) & 0x1F0FFDF) != 0x10
              && !FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v14 + 1), 0) )
            {
              v42 = (__int64)v56;
              v10 = v53;
              v43 = v55;
              v13 = FsRtlpOplockBreakToII(
                      (__int64)v14,
                      (__int64)CurrentStackLocation,
                      (__int64)v55,
                      v53,
                      v45,
                      (__int64)v56,
                      (__int64)v57,
                      (__int64)v65,
                      Timeout,
                      (__int64)v64,
                      (__int64)v63,
                      &v46,
                      v50);
              v54 = v13;
              goto LABEL_125;
            }
LABEL_124:
            v10 = v53;
            v43 = v55;
            v42 = (__int64)v56;
          }
          else
          {
            if ( !v37
              || (*((_DWORD *)v14 + 36) & 0x1F0FFDF) != 0x10
              && FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v14 + 1), 0) )
            {
              goto LABEL_124;
            }
            v42 = (__int64)v56;
            v10 = v53;
            v43 = v55;
            v13 = FsRtlpOplockBreakToNone(
                    (__int64)v14,
                    (__int64)CurrentStackLocation,
                    (__int64)v55,
                    v53,
                    v45,
                    (__int64)v56,
                    (__int64)v57,
                    (__int64)v65,
                    Timeout,
                    (__int64)v64,
                    (__int64)v63,
                    &v46,
                    v50);
            v54 = v13;
          }
LABEL_125:
          if ( !v13 && (*((_DWORD *)v14 + 36) & v38) != 0 )
          {
            LODWORD(v45) = v61;
            v13 = FsRtlpOplockBreakByCacheFlags(
                    (__int64)v14,
                    (__int64)CurrentStackLocation,
                    (__int64)v43,
                    v10,
                    v45,
                    v38,
                    0LL,
                    0LL,
                    v42,
                    (__int64)v57,
                    (__int64)v65,
                    Timeout,
                    (__int64)v64,
                    (__int64)v63,
                    &v46,
                    v50);
            v54 = v13;
          }
          LOBYTE(v12) = v52;
          goto LABEL_130;
        }
        v10 = v53;
      }
LABEL_130:
      if ( v46 && (v10 & 0x20000000) == 0 )
      {
        ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
      }
    }
    while ( v50[0] );
  }
  return v13;
}
