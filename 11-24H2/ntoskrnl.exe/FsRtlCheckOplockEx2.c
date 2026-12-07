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
  __int64 FileObject; // rdx
  char v21; // r8
  char *v22; // rax
  _QWORD *v23; // r9
  __int64 v24; // rcx
  _QWORD *v25; // rax
  bool v26; // zf
  _QWORD **i; // rdi
  char v28; // r9
  __int64 v29; // rdx
  char *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  struct _FILE_OBJECT *v33; // rdx
  UCHAR MajorFunction; // cl
  int v35; // eax
  unsigned __int8 v36; // al
  int v37; // esi
  bool v38; // r15
  char v39; // r14
  int v40; // edi
  char v41; // al
  bool v42; // zf
  bool v43; // zf
  __int64 v44; // r14
  IRP *v45; // r15
  unsigned int LowPart; // eax
  __int64 v47; // [rsp+20h] [rbp-178h]
  bool v48; // [rsp+80h] [rbp-118h] BYREF
  char v49; // [rsp+81h] [rbp-117h]
  unsigned __int8 v50; // [rsp+82h] [rbp-116h]
  char v51; // [rsp+83h] [rbp-115h]
  char v52[4]; // [rsp+84h] [rbp-114h] BYREF
  int v53; // [rsp+88h] [rbp-110h]
  int v54; // [rsp+8Ch] [rbp-10Ch]
  ULONG v55; // [rsp+90h] [rbp-108h]
  NTSTATUS v56; // [rsp+94h] [rbp-104h]
  IRP *v57; // [rsp+98h] [rbp-100h]
  PVOID v58; // [rsp+A0h] [rbp-F8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE v59; // [rsp+A8h] [rbp-F0h]
  ULONG v60; // [rsp+B0h] [rbp-E8h] BYREF
  int v61; // [rsp+B4h] [rbp-E4h] BYREF
  int v62; // [rsp+B8h] [rbp-E0h] BYREF
  ULONG v63; // [rsp+BCh] [rbp-DCh]
  ULONG v64; // [rsp+C0h] [rbp-D8h]
  POPLOCK_NOTIFY_ROUTINE v65; // [rsp+C8h] [rbp-D0h]
  PVOID v66; // [rsp+D0h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP v67; // [rsp+D8h] [rbp-C0h]
  _QWORD v68[2]; // [rsp+E0h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v69; // [rsp+F0h] [rbp-A8h] BYREF
  ULONG *v70; // [rsp+110h] [rbp-88h]
  __int64 v71; // [rsp+118h] [rbp-80h]
  int *v72; // [rsp+120h] [rbp-78h]
  __int64 v73; // [rsp+128h] [rbp-70h]
  _QWORD *v74; // [rsp+130h] [rbp-68h]
  __int64 v75; // [rsp+138h] [rbp-60h]
  int *v76; // [rsp+140h] [rbp-58h]
  __int64 v77; // [rsp+148h] [rbp-50h]

  v63 = FlagsEx2;
  v10 = Flags;
  v55 = Flags;
  v57 = Irp;
  v12 = Oplock;
  v64 = Flags;
  v58 = CompletionRoutineContext;
  v59 = CompletionRoutine;
  v67 = PostIrpRoutine;
  v66 = NotifyContext;
  v65 = NotifyRoutine;
  v13 = 0;
  v56 = 0;
  v14 = (char *)*Oplock;
  if ( FlagsEx2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (Flags & 4) != 0 )
  {
    v17 = 0LL;
    v59 = 0LL;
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
      FileObject = (__int64)CurrentStackLocation->FileObject;
      v21 = 0;
      v22 = (char *)*((_QWORD *)v14 + 15);
      if ( v22 != v14 + 120 )
      {
        while ( FileObject != *((_QWORD *)v22 - 4) )
        {
          v22 = *(char **)v22;
          if ( v22 == v14 + 120 )
          {
            goto LABEL_15;
          }
        }
        v21 = 1;
        v17 = (__int64)(v22 - 56);
        v59 = (POPLOCK_WAIT_COMPLETE_ROUTINE)(v22 - 56);
      }
LABEL_15:
      if ( !v21 )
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
      FsRtlpOplockDequeueRH(v17, FileObject);
      v24 = *(_QWORD *)(v17 + 56);
      v25 = *(_QWORD **)(v17 + 64);
      if ( *(_QWORD *)(v24 + 8) == v17 + 56 && *v25 == v17 + 56 )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        v26 = *v23 == (_QWORD)v23;
LABEL_19:
        if ( v26 )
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
      v28 = 0;
      v29 = (__int64)(v14 + 120);
      v30 = (char *)*((_QWORD *)v14 + 15);
      if ( v30 != v14 + 120 )
      {
        while ( CurrentStackLocation->FileObject != (PFILE_OBJECT)*((_QWORD *)v30 - 4) )
        {
          v30 = *(char **)v30;
          if ( v30 == (char *)v29 )
          {
            goto LABEL_36;
          }
        }
        v28 = 1;
        v17 = (__int64)(v30 - 56);
      }
LABEL_36:
      if ( !v28 )
      {
        goto LABEL_24;
      }
      FsRtlpOplockDequeueRH(v17, v29);
      v31 = *(_QWORD *)(v17 + 56);
      v32 = *(_QWORD **)(v17 + 64);
      if ( *(_QWORD *)(v31 + 8) == v17 + 56 && *v32 == v17 + 56 )
      {
        *v32 = v31;
        *(_QWORD *)(v31 + 8) = v32;
        v26 = *((_QWORD *)v14 + 15) == (_QWORD)(v14 + 120);
        goto LABEL_19;
      }
    }
    __fastfail(3u);
  }
  if ( (Flags & 0x10000000) == 0 )
  {
    v13 = FsRtlpAttachOplockKey(Irp);
    v56 = v13;
  }
  FsRtlpOplockStoreKeyForDeleteOperation(v12, (__int64)Irp, v10);
  if ( v14 != *v12 )
  {
    v14 = (char *)*v12;
  }
  v68[1] = v14;
  if ( (v10 & 2) == 0 && v14 && (Irp->Flags & 2) == 0 && !v13 )
  {
    v48 = (v10 & 0x20000000) != 0;
    LOBYTE(v12) = 1;
    v54 = (int)v12;
    v50 = 1;
    do
    {
      v52[0] = 0;
      if ( (v10 & 0x10) == 0 && !v48 )
      {
        v54 = *((_DWORD *)v14 + 36);
        v33 = (struct _FILE_OBJECT *)*((_QWORD *)v14 + 1);
        MajorFunction = CurrentStackLocation->MajorFunction;
        v35 = v54;
        if ( CurrentStackLocation->MajorFunction == 3 )
        {
          LODWORD(v12) = v50;
          if ( (v54 & 0xFFFF4FFE) == 0 )
          {
            LODWORD(v12) = 0;
          }
          v50 = (unsigned __int8)v12;
        }
        else
        {
          LODWORD(v12) = v50;
        }
        v54 = (int)v12;
        if ( MajorFunction == 4 )
        {
          v26 = (v35 & 0xFFFFDFFE) == 0;
          v36 = (unsigned __int8)v12;
          if ( v26 )
          {
            v36 = 0;
          }
          LODWORD(v12) = v36;
          v54 = v36;
          v50 = v36;
        }
        if ( (v10 & 8) == 0 && MajorFunction != 18 && v33 && v33 == CurrentStackLocation->FileObject )
        {
          LOBYTE(v12) = 0;
          v54 = (int)v12;
          v50 = 0;
          v13 = v56;
          goto LABEL_130;
        }
        v13 = v56;
      }
      if ( (_BYTE)v12 )
      {
        if ( !v48 )
        {
          ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
        }
        v48 = 1;
        v37 = *((_DWORD *)v14 + 36);
        if ( v37 != 1 )
        {
          v38 = 0;
          v51 = 0;
          v39 = 0;
          v49 = 0;
          v40 = 0;
          v53 = 0;
          if ( (v55 & 0x10) != 0 )
          {
            v40 = 20480;
LABEL_100:
            v53 = v40;
          }
          else
          {
            switch ( CurrentStackLocation->MajorFunction )
            {
              case 0u:
                if ( ((v37 & 0x7000) == 0
                   || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE7F) == 0)
                  && ((v37 & 0x1E) == 0
                   || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEFFE7F) == 0)
                  && (CurrentStackLocation->Parameters.Create.Options & 0x100000) == 0
                  || (v37 & 8) != 0
                  && (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE56) == 0
                  && (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
                {
                  break;
                }
                v41 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
                if ( (v41 & 0xFA) == 0 && v41 != 1 || (CurrentStackLocation->Parameters.Create.Options & 0x100000) != 0 )
                {
                  goto LABEL_94;
                }
LABEL_85:
                v38 = 1;
                v51 = 1;
                v40 = 0x4000;
                goto LABEL_100;
              case 2u:
                if ( (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
                {
                  goto LABEL_87;
                }
                break;
              case 3u:
                v38 = (v37 & 8) == 0;
                v51 = v38;
                v40 = 0x4000;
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
                    v43 = v57->AssociatedIrp.MasterIrp->Type == 0;
                    goto LABEL_98;
                  case 0x13u:
                  case 0x27u:
                    goto LABEL_94;
                  case 0x14u:
                    v42 = CurrentStackLocation->Parameters.SetFile.AdvanceOnly == 0;
                    goto LABEL_93;
                  case 0x40u:
                    v43 = (*(_DWORD *)v57->AssociatedIrp.MasterIrp & 1) == 0;
LABEL_98:
                    if ( !v43 )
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
                  v42 = LowPart == 639668;
LABEL_93:
                  if ( v42 )
                  {
LABEL_94:
                    v39 = 1;
                    v49 = 1;
                    v40 = 20480;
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
                      if ( (FsRtlGetMarkHandleInfo(v57) & 0x4000) != 0 )
                      {
LABEL_115:
                        v40 = 0x2000;
                        v53 = 0x2000;
                        if ( (v37 & 0xC) != 0 )
                        {
                          v39 = 1;
                          v49 = 1;
                        }
                      }
                      break;
                    case 0x94264u:
                      v38 = (v37 & 8) == 0;
                      v51 = v38;
                      v40 = 0x4000;
                      goto LABEL_100;
                    case 0x980C8u:
                    case 0x98208u:
                      goto LABEL_94;
                  }
                }
                break;
              case 0x11u:
                v42 = (v37 & 8) == 0;
                goto LABEL_93;
              case 0x12u:
LABEL_87:
                FsRtlpOplockCleanup((__int64)v14, (__int64)CurrentStackLocation, 0LL);
                if ( CurrentStackLocation->MajorFunction == 18 && (v55 & 0x20) != 0 )
                {
                  v40 = 0x2000;
                  v53 = 0x2000;
                  if ( (unsigned int)dword_140E06C50 > 5 )
                  {
                    v60 = v55;
                    v70 = &v60;
                    v71 = 4LL;
                    v61 = 0x2000;
                    v72 = &v61;
                    v73 = 4LL;
                    v68[0] = v14;
                    v74 = v68;
                    v75 = 8LL;
                    v62 = *((_DWORD *)v14 + 36);
                    v76 = &v62;
                    v77 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E06C50,
                      (unsigned __int8 *)&byte_140045787,
                      0LL,
                      0LL,
                      6u,
                      &v69);
                  }
                }
                break;
              case 0x15u:
LABEL_99:
                v40 = 0x2000;
                goto LABEL_100;
              default:
                break;
            }
          }
LABEL_101:
          if ( v38 )
          {
            if ( (*((_DWORD *)v14 + 36) & 0x1F0FFDF) != 0x10
              && !FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v14 + 1), 0) )
            {
              v44 = (__int64)v58;
              v10 = v55;
              v45 = v57;
              v13 = FsRtlpOplockBreakToII(
                      (__int64)v14,
                      (__int64)CurrentStackLocation,
                      (__int64)v57,
                      v55,
                      v47,
                      (__int64)v58,
                      (__int64)v59,
                      (__int64)v67,
                      Timeout,
                      (__int64)v66,
                      (__int64)v65,
                      &v48,
                      v52);
              v56 = v13;
              goto LABEL_125;
            }
LABEL_124:
            v10 = v55;
            v45 = v57;
            v44 = (__int64)v58;
          }
          else
          {
            if ( !v39
              || (*((_DWORD *)v14 + 36) & 0x1F0FFDF) != 0x10
              && FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v14 + 1), 0) )
            {
              goto LABEL_124;
            }
            v44 = (__int64)v58;
            v10 = v55;
            v45 = v57;
            v13 = FsRtlpOplockBreakToNone(
                    (__int64)v14,
                    (__int64)CurrentStackLocation,
                    (__int64)v57,
                    v55,
                    v47,
                    (__int64)v58,
                    (__int64)v59,
                    (__int64)v67,
                    Timeout,
                    (__int64)v66,
                    (__int64)v65,
                    &v48,
                    v52);
            v56 = v13;
          }
LABEL_125:
          if ( !v13 && (*((_DWORD *)v14 + 36) & v40) != 0 )
          {
            LODWORD(v47) = v63;
            v13 = FsRtlpOplockBreakByCacheFlags(
                    (__int64)v14,
                    (__int64)CurrentStackLocation,
                    (__int64)v45,
                    v10,
                    v47,
                    v40,
                    0LL,
                    0LL,
                    v44,
                    (__int64)v59,
                    (__int64)v67,
                    Timeout,
                    (__int64)v66,
                    (__int64)v65,
                    &v48,
                    v52);
            v56 = v13;
          }
          LOBYTE(v12) = v54;
          goto LABEL_130;
        }
        v10 = v55;
      }
LABEL_130:
      if ( v48 && (v10 & 0x20000000) == 0 )
      {
        ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v14 + 19));
      }
    }
    while ( v52[0] );
  }
  return v13;
}
