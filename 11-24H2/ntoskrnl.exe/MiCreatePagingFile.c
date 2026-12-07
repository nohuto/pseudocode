/*
 * XREFs of MiCreatePagingFile
 * Callers:
 *     NtCreatePagingFile
 *     NtManagePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     FsRtlIssueFileNotificationFsctl
 *     IoGetRelatedDeviceObject
 *     IoInitializeCrashDump
 *     IopCreateFile
 *     IopQueryXxxInformation
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiAllocatePool
 *     MiAttemptChangePagingFileMaximum
 *     MiCheckAndUpdatePagingFileMinimum
 *     MiCheckPageFileMapping
 *     MiCreatePagefile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MiDeletePagefile
 *     MiIncreaseCommitLimits
 *     MiInsertPageFileInList
 *     MiIssuePageExtendRequest
 *     MiReduceCommitLimits
 *     MiZeroPageFileFirstPage
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PiPagePathSetState
 *     PsIsCurrentThreadInServerSilo
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     SeSinglePrivilegeCheck
 *     ZwSetInformationFile
 *     ZwSetSecurityObject
 */

__int64 __fastcall MiCreatePagingFile(
        _OWORD *a1,
        __int64 *a2,
        unsigned __int64 *a3,
        KPROCESSOR_MODE a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // r13d
  __int64 v11; // rax
  unsigned __int64 v13; // rbx
  PVOID Pool; // rax
  PVOID v15; // r12
  unsigned __int16 v16; // cx
  int Acl; // r15d
  ULONG v18; // edi
  ULONG v19; // edi
  ACL *v20; // rax
  ACL *v21; // rdi
  ULONG v22; // edx
  unsigned int v23; // esi
  struct _FILE_OBJECT *v24; // rdi
  unsigned __int64 DeviceType; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  ULONG *v28; // rsi
  unsigned int *Pagefile; // rax
  unsigned int *v30; // rbx
  int inserted; // edi
  unsigned int v32; // r13d
  __int64 v33; // r12
  unsigned __int64 *v34; // rbx
  __int64 *v35; // rax
  __int64 *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int16 v39; // r8
  __int64 v40; // rdi
  volatile signed __int64 *v41; // rbx
  struct _KTHREAD *v42; // rcx
  bool v43; // zf
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rbx
  unsigned int v46; // ecx
  int v47; // eax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-128h]
  SIZE_T NumberOfBytesa; // [rsp+50h] [rbp-128h]
  HANDLE Handle; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v51; // [rsp+88h] [rbp-F0h] BYREF
  ACL *v52; // [rsp+90h] [rbp-E8h]
  void *Src[2]; // [rsp+98h] [rbp-E0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-D0h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-C8h]
  PVOID P; // [rsp+B8h] [rbp-C0h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-B8h] BYREF
  unsigned __int64 FileInformation; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-A0h] BYREF
  unsigned __int64 v60; // [rsp+E0h] [rbp-98h]
  int v61[4]; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v62; // [rsp+F8h] [rbp-80h]
  _BYTE *v63; // [rsp+108h] [rbp-70h]
  __int64 v64; // [rsp+110h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp-60h]
  _BYTE SecurityDescriptor[32]; // [rsp+120h] [rbp-58h] BYREF
  __int64 v67; // [rsp+140h] [rbp-38h]
  __int128 v68; // [rsp+150h] [rbp-28h] BYREF

  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  LODWORD(v64) = 0;
  IoStatusBlock = 0LL;
  *(_OWORD *)Src = 0LL;
  v51 = 0LL;
  FileInformation = 0LL;
  v59 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v67 = 0LL;
  v52 = 0LL;
  v10 = a5;
  if ( (a5 & 0x7FFFFF) != 0 || (int)a5 < 0 && (a5 & 0x42000000) != 0 || (a5 & 0xFF7FFFFF) != 0 && (a5 & 0x800000) != 0 )
  {
    return 3221225714LL;
  }
  if ( a4 )
  {
    if ( !SeSinglePrivilegeCheck(SeCreatePagefilePrivilege, a4) || PsIsCurrentThreadInServerSilo() )
    {
      return 3221225569LL;
    }
    if ( ((unsigned __int8)a1 & 3) != 0 || ((unsigned __int8)a3 & 3) != 0 || ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = *a2;
    v51 = *a2;
  }
  else
  {
    v11 = *a2;
    v51 = *a2;
  }
  if ( (unsigned __int64)v11 > 0xFFFFFFFE000LL || v11 < 0x100000 )
  {
    return 3221225712LL;
  }
  v55 = *a3;
  v13 = v55;
  if ( v55 > 0xFFFFFFFE000LL || v11 > (__int64)v55 )
  {
    return 3221225713LL;
  }
  *(_OWORD *)Src = *a1;
  WORD1(Src[0]) = Src[0];
  if ( (unsigned __int16)(LOWORD(Src[0]) - 1) > 0xFFu )
  {
    return 3221225523LL;
  }
  Pool = MiAllocatePool(0x100uLL, LOWORD(Src[0]), 538996045);
  v15 = Pool;
  P = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  if ( a4 )
  {
    v16 = (unsigned __int16)Src[0];
    if ( LOWORD(Src[0])
      && ((char *)Src[1] + LOWORD(Src[0]) > (void *)0x7FFFFFFF0000LL || (char *)Src[1] + LOWORD(Src[0]) < Src[1]) )
    {
      v16 = (unsigned __int16)Src[0];
      v13 = v55;
    }
    memmove(Pool, Src[1], v16);
  }
  else
  {
    memmove(Pool, Src[1], LOWORD(Src[0]));
  }
  Src[1] = v15;
  if ( (v10 & 0x800000) != 0 )
  {
    return MiCreateSpecialPurposeMemoryPageFile(a6, (unsigned __int64)v51 >> 12, v13 >> 12, (UNICODE_STRING *)Src);
  }
  v60 = 0LL;
  FileObject = 0LL;
  Handle = 0LL;
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
  {
    goto LABEL_92;
  }
  v18 = RtlLengthSid(SeAliasAdminsSid);
  v19 = RtlLengthSid(SeLocalSystemSid) + 32 + v18;
  v20 = (ACL *)MiAllocatePool(0x100uLL, v19, 1818452292);
  v52 = v20;
  if ( !v20 )
  {
    Acl = -1073741670;
    v21 = 0LL;
    goto LABEL_93;
  }
  v22 = v19;
  v21 = v20;
  Acl = RtlCreateAcl(v20, v22, 2u);
  if ( Acl < 0
    || (Acl = RtlpAddKnownAce(v21, 2u, 0, 2032127, (unsigned __int8 *)SeAliasAdminsSid, 0), Acl < 0)
    || (Acl = RtlpAddKnownAce(v21, 2u, 0, 2032127, (unsigned __int8 *)SeLocalSystemSid, 0), Acl < 0)
    || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v21, 0), Acl < 0) )
  {
LABEL_93:
    if ( Handle )
    {
      ObCloseHandle(Handle, 0);
    }
    goto LABEL_95;
  }
  if ( v10 >= 0 )
  {
    v23 = 0;
    if ( (v10 & 0x2000000) != 0 )
    {
      v23 = 2;
    }
  }
  else
  {
    v23 = 3;
  }
  v61[0] = 48;
  *(_QWORD *)&v61[2] = 0LL;
  DWORD2(v62) = 576;
  *(_QWORD *)&v62 = Src;
  v63 = SecurityDescriptor;
  v64 = 0LL;
  FileInformation = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  LODWORD(NumberOfBytes) = 0;
  if ( (int)IopCreateFile(
              &Handle,
              1310723,
              (_SLIST_ENTRY *)v61,
              (NTSTATUS *)&IoStatusBlock.0,
              (HANDLE *)&v51,
              6,
              2,
              0,
              36872,
              0LL,
              NumberOfBytes,
              0,
              0LL,
              274,
              0,
              0LL) < 0 )
  {
    LODWORD(NumberOfBytesa) = 0;
    Acl = IopCreateFile(
            &Handle,
            1048578,
            (_SLIST_ENTRY *)v61,
            (NTSTATUS *)&IoStatusBlock.0,
            (HANDLE *)&v51,
            6,
            3,
            1u,
            32776,
            0LL,
            NumberOfBytesa,
            0,
            0LL,
            274,
            0,
            0LL);
    v32 = 0;
    if ( Acl < 0 )
    {
      Handle = 0LL;
LABEL_95:
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 0);
      }
      ExFreePoolWithTag(v15, 0);
      return (unsigned int)Acl;
    }
    Acl = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)Handle,
            3,
            (__int64)IoFileObjectType,
            0,
            'fPmM',
            &FileObject,
            0LL,
            0LL);
    if ( Acl >= 0 )
    {
      v33 = 0LL;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v34 = (unsigned __int64 *)(a6 + 1088);
      v35 = KeAbPreAcquire(a6 + 1088, 0LL, 0LL);
      v36 = v35;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v34, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v34, (char *)v35, (__int64)v34);
      }
      if ( v36 )
      {
        *((_BYTE *)v36 + 10) = 1;
      }
      v37 = a6;
      while ( v32 < *(_DWORD *)(a6 + 18520) )
      {
        v38 = *(_QWORD *)(v37 + 8LL * v32 + 18528);
        v39 = *(_WORD *)(v38 + 172);
        if ( (v39 & 0x840) == 0 )
        {
          if ( *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v38 + 24) + 40LL) == FileObject->SectionObjectPointer )
          {
            if ( ((~v39 & 0x10) != 0) != ((v23 & 1) == 0) )
            {
              Acl = -1073741811;
              goto LABEL_82;
            }
            v33 = *(_QWORD *)(v37 + 8LL * v32 + 18528);
            break;
          }
          v37 = a6;
        }
        ++v32;
      }
      if ( v33 )
      {
        v44 = v55 >> 12;
        v45 = (unsigned __int64)v51 >> 12;
        if ( *(_DWORD *)(v33 + 8) <= (unsigned int)((unsigned __int64)v51 >> 12) )
        {
          v46 = *(_DWORD *)(v33 + 4);
          if ( v46 <= (unsigned int)v44 )
          {
            if ( v46 >= (unsigned int)v44 )
            {
              goto LABEL_109;
            }
            if ( (*(_BYTE *)(v33 + 172) & 0x10) == 0 )
            {
              v60 = (unsigned int)v44 - v46;
              MiIncreaseCommitLimits(a6, 0LL, v60, 0LL, 0, 0LL);
            }
            Acl = MiAttemptChangePagingFileMaximum(v33, v44);
            if ( Acl >= 0 )
            {
LABEL_109:
              if ( (unsigned int)v45 > *(_DWORD *)(v33 + 8) )
              {
                while ( (unsigned int)v45 <= *(_DWORD *)v33 )
                {
                  if ( MiCheckAndUpdatePagingFileMinimum((unsigned int *)v33, v45) )
                  {
                    goto LABEL_116;
                  }
                }
                MiIssuePageExtendRequest(a6, (unsigned int)(v45 - *(_DWORD *)v33), 1, v32);
                v47 = Acl;
                if ( *(_DWORD *)(v33 + 8) < (unsigned int)v45 )
                {
                  v47 = -1073741670;
                }
                Acl = v47;
              }
LABEL_116:
              if ( v23 >= 2 )
              {
                *(_WORD *)(v33 + 172) |= 0x80u;
              }
            }
          }
          else
          {
            Acl = -1073741583;
          }
        }
        else
        {
          Acl = -1073741584;
        }
      }
      else
      {
        Acl = -1073741275;
      }
LABEL_82:
      v40 = a6;
      v41 = (volatile signed __int64 *)(a6 + 1088);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a6 + 1088), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v41);
      }
      KeAbPostRelease((ULONG_PTR)v41);
      v42 = CurrentThread;
      v43 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v43 && ($782CF2A81CAEA01CE164638178FA3227 *)v42->ApcState.ApcListHead[0].Flink != &v42->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v60 )
      {
        MiReduceCommitLimits(v40, 0LL, v60);
      }
      v15 = P;
      v24 = FileObject;
      goto LABEL_90;
    }
    goto LABEL_93;
  }
  if ( IoStatusBlock.Status >= 0 )
  {
    Acl = ZwSetSecurityObject(Handle, 4u, SecurityDescriptor);
    if ( Acl < 0 )
    {
      goto LABEL_93;
    }
  }
  ExFreePoolWithTag(v21, 0);
  v21 = 0LL;
  v52 = 0LL;
  Acl = IoStatusBlock.Status;
  if ( IoStatusBlock.Status < 0 )
  {
    goto LABEL_93;
  }
  Acl = ZwSetInformationFile(Handle, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
  if ( Acl < 0 )
  {
    goto LABEL_93;
  }
  Acl = IoStatusBlock.Status;
  if ( IoStatusBlock.Status < 0 )
  {
    goto LABEL_93;
  }
  Acl = ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)Handle,
          3,
          (__int64)IoFileObjectType,
          0,
          'fPmM',
          &FileObject,
          0LL,
          0LL);
  if ( Acl < 0 )
  {
    goto LABEL_93;
  }
  v24 = FileObject;
  DeviceType = IoGetRelatedDeviceObject(FileObject)->DeviceType;
  if ( (unsigned int)DeviceType > 0x36 || (v26 = 0x60000000100100LL, !_bittest64(&v26, DeviceType)) )
  {
    Acl = -1073741489;
    goto LABEL_90;
  }
  Acl = MiCheckPageFileMapping((__int64)v24);
  if ( Acl < 0 )
  {
    goto LABEL_90;
  }
  Acl = IopQueryXxxInformation(v24, 4, 8u, 0, (__int64)&v59, &a5, 0);
  if ( Acl < 0 )
  {
    goto LABEL_90;
  }
  if ( (v59 & 0x400000000LL) != 0 )
  {
    Acl = -1073741468;
    goto LABEL_90;
  }
  Acl = PiPagePathSetState(v24, 1);
  if ( Acl < 0 )
  {
LABEL_90:
    if ( v24 )
    {
      ObfDereferenceObjectWithTag(v24, 'fPmM');
    }
LABEL_92:
    v21 = v52;
    goto LABEL_93;
  }
  FsRtlIssueFileNotificationFsctl(v24, v27, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE);
  v28 = (ULONG *)a6;
  if ( (ULONG *)a6 == &MiSystemPartition )
  {
    Acl = MiZeroPageFileFirstPage(v24);
    if ( Acl < 0 )
    {
      PiPagePathSetState(v24, 0);
      goto LABEL_90;
    }
  }
  Pagefile = (unsigned int *)MiCreatePagefile(
                               (__int64)v28,
                               (__int64)v24,
                               (__int64)Handle,
                               v51 / 4096,
                               (__int64)v13 / 4096,
                               (UNICODE_STRING *)Src,
                               v10,
                               1);
  v30 = Pagefile;
  if ( !Pagefile )
  {
    return 3221225626LL;
  }
  inserted = MiInsertPageFileInList(Pagefile);
  if ( inserted >= 0 )
  {
    if ( v28 == &MiSystemPartition && !byte_140E301C0 && (v30[43] & 0x10) == 0 )
    {
      v68 = *((_OWORD *)v30 + 4);
      byte_140E301C0 = IoInitializeCrashDump((__int64)Handle, &v68);
    }
    return 0LL;
  }
  else
  {
    MiDeletePagefile((char *)v30, 1);
    return (unsigned int)inserted;
  }
}
