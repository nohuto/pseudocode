/*
 * XREFs of IopCreateFile
 * Callers:
 *     IoCreateFile
 *     IoCreateFileEx
 *     IopOpenLinkOrRenameTarget
 *     MiCreatePagingFile
 *     MiOpenHotPatchFile
 *     NtCreateFile
 *     NtCreateMailslotFile
 *     NtCreateNamedPipeFile
 *     NtOpenFile
 *     PfpVolumeOpenAndVerify
 *     PfSnGetPrefetchInstructions
 *     PfSnIsVolumeMounted
 *     PopCreateHiberFile
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpSysVolTakeOwnership
 *     SmKmStoreFileCreateForIoType
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlInsertExtraCreateParameter
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IoCheckEaBufferValidity
 *     IopCleanupExtraCreateParameters
 *     IopCloseFile
 *     memmove
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

__int64 __fastcall IopCreateFile(
        HANDLE *a1,
        int a2,
        _SLIST_ENTRY *a3,
        NTSTATUS *a4,
        HANDLE *a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        _QWORD *a10,
        SIZE_T NumberOfBytes,
        int a12,
        _SLIST_ENTRY *a13,
        int a14,
        int a15,
        __int16 *Src)
{
  int v16; // r13d
  char v17; // cl
  char v18; // al
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *P; // r14
  PSLIST_ENTRY v21; // rbx
  _GENERAL_LOOKASIDE *L; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  HANDLE v25; // rax
  _QWORD *v26; // r14
  ULONG v27; // r15d
  int v28; // edx
  NTSTATUS *v29; // r12
  _SLIST_ENTRY *v30; // r14
  char v31; // r13
  _OWORD *v32; // r14
  char *v33; // rax
  NTSTATUS Parameter; // r15d
  struct _KTHREAD *CurrentThread; // rax
  int v36; // r14d
  void *v37; // rcx
  int Next; // r15d
  void *v39; // rcx
  void *v40; // rcx
  struct _KPRCB *v41; // rdx
  _GENERAL_LOOKASIDE *v42; // rcx
  _QWORD *v44; // r15
  ULONG v45; // r14d
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rax
  size_t v49; // r8
  _KPROCESS *Process; // rax
  __int16 v51; // ax
  char v52; // al
  bool v53; // zf
  struct _KPRCB *v54; // rdx
  _GENERAL_LOOKASIDE *v55; // rcx
  struct _KPRCB *v56; // rdx
  _GENERAL_LOOKASIDE *v57; // rcx
  _OWORD *v58; // rax
  struct _KPRCB *v59; // rdx
  _GENERAL_LOOKASIDE *v60; // rcx
  _OWORD *v61; // rax
  SIZE_T v62; // r12
  unsigned __int64 v63; // rax
  PVOID v64; // rax
  int v65; // eax
  struct _KPRCB *v66; // rdx
  _GENERAL_LOOKASIDE *v67; // rcx
  struct _KPRCB *v68; // rdx
  _GENERAL_LOOKASIDE *v69; // rcx
  PVOID Pool2; // rax
  struct _KPRCB *v71; // rdx
  _GENERAL_LOOKASIDE *v72; // rcx
  int v73; // r14d
  _OWORD *v74; // rax
  char v75; // al
  char v76; // al
  int v77; // r13d
  unsigned int v78; // [rsp+40h] [rbp-88h]
  ULONG v79; // [rsp+48h] [rbp-80h]
  char PreviousMode; // [rsp+58h] [rbp-70h]
  int v81; // [rsp+5Ch] [rbp-6Ch]
  _QWORD *v82; // [rsp+60h] [rbp-68h]
  PECP_LIST EcpList; // [rsp+68h] [rbp-60h] BYREF
  _OWORD *v84; // [rsp+70h] [rbp-58h]
  HANDLE Handle; // [rsp+78h] [rbp-50h] BYREF
  int v86; // [rsp+84h] [rbp-44h]
  struct _KTHREAD *v87; // [rsp+88h] [rbp-40h]
  int v92; // [rsp+138h] [rbp+70h]

  v86 = a14;
  v16 = a9;
  v84 = 0LL;
  EcpList = 0LL;
  v81 = 0;
  Handle = 0LL;
  v17 = 0;
  v18 = KeGetCurrentThread()->PreviousMode;
  if ( (a14 & 0x100) == 0 )
  {
    v17 = v18;
  }
  PreviousMode = v17;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v21 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v21 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[8].L;
    ++L->TotalAllocates;
    v21 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v21 )
    {
      ++L->AllocateMisses;
      v21 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((unsigned int)L->Type);
    }
  }
  if ( !v21 )
  {
    return 3221225626LL;
  }
  LODWORD(v21->Next) = CurrentPrcb->Number;
  if ( !PreviousMode && (a14 & 0x200) == 0 )
  {
    goto LABEL_9;
  }
  if ( (a7 & 0xFFFFFFF8) != 0
    || (a6 & 0xFFA50048) != 0
    || a8 > 5
    || (a9 & 0xEF000000) != 0
    || (a9 & 0x30) != 0 && (a2 & 0x100000) == 0
    || (a9 & 0x1000) != 0 && (a2 & 0x10000) == 0
    || (a9 & 0x30) == 0x30
    || (a9 & 0x41) == 1 && ((a9 & 0xEF5C0ACC) != 0 || a8 - 1 > 2)
    || (a9 & 0x100100) == 0x100100
    || (a9 & 0x10100) == 0x10100
    || (a9 & 0x110000) == 0x110000
    || (a9 & 8) != 0 && (a2 & 4) != 0 )
  {
    goto LABEL_192;
  }
  if ( IopFailZeroAccessCreate && !a2 )
  {
    v66 = KeGetCurrentPrcb();
    v67 = v66->PPLookasideList[8].P;
    ++v67->TotalFrees;
    if ( LOWORD(v67->ListHead.Alignment) < v67->Depth
      || (++v67->FreeMisses,
          v67 = v66->PPLookasideList[8].L,
          ++v67->TotalFrees,
          LOWORD(v67->ListHead.Alignment) < v67->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v67->ListHead, v21);
    }
    else
    {
      ++v67->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v67->FreeEx == ExFreePool )
      {
        ExFreePool(v21);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v21);
      }
    }
    return 3221225506LL;
  }
  switch ( a12 )
  {
    case 0:
      goto LABEL_9;
    case 1:
      if ( !a13
        || ((__int64)a13->Next & 0xFFFFFFFC) != 0
        || HIDWORD(a13->Next) > 1
        || *((_DWORD *)&a13->Next + 2) > 1u
        || (a7 & 4) != 0
        || a8 - 1 > 2 )
      {
        goto LABEL_192;
      }
      break;
    case 2:
      if ( !a13 || (a7 & 0xFFFFFFFD) == 0 || (a7 & 4) != 0 || a8 != 2 )
      {
        goto LABEL_192;
      }
      break;
    default:
      goto LABEL_9;
  }
  if ( (a9 & 0xFFFFFFCD) != 0 )
  {
    goto LABEL_192;
  }
LABEL_9:
  if ( !PreviousMode )
  {
    v16 = a9 & 0x7FFFFFFF;
    if ( a9 >= 0 )
    {
      v16 = a9;
    }
    v28 = v86 | 0x400;
    if ( a9 >= 0 )
    {
      v28 = v86;
    }
    v92 = v28;
    if ( a5 )
    {
      if ( (__int64)*a5 < 0 )
      {
        goto LABEL_192;
      }
      Handle = *a5;
    }
    if ( (v16 & 0x10000000) == 0 )
    {
      *((_QWORD *)&v21[13].Next + 1) = 0LL;
      v44 = a10;
      v45 = NumberOfBytes;
LABEL_72:
      if ( !v44 || !v45 )
      {
        *((_QWORD *)&v21[4].Next + 1) = 0LL;
        goto LABEL_25;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v45, 'aEoI');
      *((_QWORD *)&v21[4].Next + 1) = Pool2;
      if ( Pool2 )
      {
        LODWORD(v21[5].Next) = v45;
        memmove(Pool2, v44, v45);
        v29 = a4;
        v73 = IoCheckEaBufferValidity(*((PFILE_FULL_EA_INFORMATION *)&v21[4].Next + 1), v45, (PULONG)a4 + 2);
        v78 = v73;
        if ( v73 < 0 )
        {
          ExFreePoolWithTag(*((PVOID *)&v21[4].Next + 1), 0);
          *a4 = v73;
LABEL_62:
          v41 = KeGetCurrentPrcb();
          v42 = v41->PPLookasideList[8].P;
          ++v42->TotalFrees;
          if ( LOWORD(v42->ListHead.Alignment) < v42->Depth
            || (++v42->FreeMisses,
                v42 = v41->PPLookasideList[8].L,
                ++v42->TotalFrees,
                LOWORD(v42->ListHead.Alignment) < v42->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v42->ListHead, v21);
          }
          else
          {
            ++v42->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v42->FreeEx == ExFreePool )
            {
              ExFreePool(v21);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v21);
            }
          }
          return v78;
        }
        v28 = v92;
LABEL_26:
        LODWORD(v21->Next) = 14680072;
        LODWORD(v21[2].Next) = 0;
        *((_QWORD *)&v21[1].Next + 1) = 0LL;
        *((_QWORD *)&v21[3].Next + 1) = Handle;
        LODWORD(v21[4].Next) = v16 & 0xFFFFFF;
        WORD2(v21[4].Next) = a6;
        HIWORD(v21[4].Next) = a7;
        *((_DWORD *)&v21[5].Next + 2) = a8;
        *((_WORD *)&v21[8].Next + 4) = 0;
        *((_BYTE *)&v21[8].Next + 10) = 0;
        HIDWORD(v21[5].Next) = v28;
        *((_QWORD *)&v21[2].Next + 1) = 0LL;
        v30 = a3;
        v21[3].Next = a3;
        *((_DWORD *)&v21[7].Next + 2) = a12;
        v21[8].Next = a13;
        *((_DWORD *)&v21[9].Next + 2) = a15;
        v31 = PreviousMode;
        *((_BYTE *)&v21[9].Next + 12) = PreviousMode;
        v21[10] = 0LL;
        v21[11] = 0LL;
        LOWORD(v21[10].Next) = 40;
        v21[12].Next = (_SLIST_ENTRY *)1;
        if ( Src )
        {
          v49 = *Src;
          if ( v49 > 0x28 )
          {
            v49 = 40LL;
          }
          memmove(&v21[10], Src, v49);
        }
        if ( !v84 )
        {
          goto LABEL_44;
        }
        EcpList = (PECP_LIST)*((_QWORD *)&v21[10].Next + 1);
        v32 = 0LL;
        v33 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6CuLL, 'jSoI');
        if ( !v33 )
        {
          Parameter = STATUS_INSUFFICIENT_RESOURCES;
          v78 = -1073741670;
LABEL_157:
          if ( v81 )
          {
            FsRtlFreeExtraCreateParameterList(EcpList);
            *((_QWORD *)&v21[10].Next + 1) = 0LL;
          }
          else
          {
            IopCleanupExtraCreateParameters((__int64)v21);
          }
          if ( v32 )
          {
            FsRtlFreeExtraCreateParameter(v32);
          }
          v40 = (void *)*((_QWORD *)&v21[4].Next + 1);
          if ( v40 )
          {
            ExFreePoolWithTag(v40, 0);
          }
          *v29 = Parameter;
          goto LABEL_62;
        }
        *(_QWORD *)v33 = 1215324997LL;
        *((_QWORD *)v33 + 2) = 0LL;
        *((_QWORD *)v33 + 1) = 0LL;
        *(GUID *)(v33 + 24) = GUID_ECP_DUAL_OPLOCK_KEY;
        *((_QWORD *)v33 + 5) = 0LL;
        *((_DWORD *)v33 + 12) = 2;
        *((_DWORD *)v33 + 13) = 108;
        *((_QWORD *)v33 + 7) = 0LL;
        *((_QWORD *)v33 + 8) = 0LL;
        v32 = v33 + 72;
        v74 = v84;
        *v32 = *v84;
        v32[1] = v74[1];
        if ( *(_DWORD *)v32
          || *((_WORD *)v32 + 2)
          || *((_WORD *)v32 + 3)
          || *((_BYTE *)v32 + 8)
          || *((_BYTE *)v32 + 9)
          || *((_BYTE *)v32 + 10)
          || *((_BYTE *)v32 + 11)
          || *((_BYTE *)v32 + 12)
          || *((_BYTE *)v32 + 13)
          || *((_BYTE *)v32 + 14)
          || (v75 = 0, *((_BYTE *)v32 + 15)) )
        {
          v75 = 1;
        }
        *((_BYTE *)v32 + 32) = v75;
        if ( *((_DWORD *)v32 + 4)
          || *((_WORD *)v32 + 10)
          || *((_WORD *)v32 + 11)
          || *((_BYTE *)v32 + 24)
          || *((_BYTE *)v32 + 25)
          || *((_BYTE *)v32 + 26)
          || *((_BYTE *)v32 + 27)
          || *((_BYTE *)v32 + 28)
          || *((_BYTE *)v32 + 29)
          || *((_BYTE *)v32 + 30)
          || (v76 = 0, *((_BYTE *)v32 + 31)) )
        {
          v76 = 1;
        }
        *((_BYTE *)v32 + 33) = v76;
        if ( EcpList )
        {
          v77 = 0;
        }
        else
        {
          Parameter = FsRtlAllocateExtraCreateParameterList(0, &EcpList);
          v78 = Parameter;
          if ( Parameter < 0 )
          {
LABEL_156:
            if ( Parameter < 0 )
            {
              goto LABEL_157;
            }
            v30 = a3;
LABEL_44:
            if ( v21[12].Next == (_SLIST_ENTRY *)1 )
            {
              v21[12].Next = (_SLIST_ENTRY *)PsGetCurrentSilo();
            }
            LODWORD(v21[1].Next) = 0;
            *((_QWORD *)&v21->Next + 1) = 0LL;
            CurrentThread = KeGetCurrentThread();
            ++CurrentThread->OtherOperationCount;
            __incgsdword(0x2EE4u);
            v36 = ObOpenObjectByNameEx(
                    (__int64)v30,
                    (struct _OBJECT_TYPE *)IoFileObjectType,
                    v31,
                    0LL,
                    a2,
                    (__int64)v21,
                    (PESILO)v21[12].Next,
                    &Handle);
            v78 = v36;
            v37 = (void *)*((_QWORD *)&v21[4].Next + 1);
            if ( v37 )
            {
              ExFreePoolWithTag(v37, 0);
            }
            if ( v81 )
            {
              FsRtlFreeExtraCreateParameterList(EcpList);
              *((_QWORD *)&v21[10].Next + 1) = 0LL;
            }
            else
            {
              IopCleanupExtraCreateParameters((__int64)v21);
            }
            Next = (int)v21[2].Next;
            if ( v36 >= 0 )
            {
              if ( Next == -1096154543 )
              {
                *(_DWORD *)(*((_QWORD *)&v21->Next + 1) + 80LL) |= 0x40000u;
                *(_DWORD *)(*((_QWORD *)&v21->Next + 1) + 80LL) &= ~0x2000000u;
                *a1 = Handle;
                *((_QWORD *)v29 + 1) = *((_QWORD *)&v21[1].Next + 1);
                *v29 = (NTSTATUS)v21[1].Next;
                v78 = (unsigned int)v21[1].Next;
LABEL_53:
                if ( Next == -1096154543 )
                {
                  v39 = (void *)*((_QWORD *)&v21->Next + 1);
                  if ( v39 )
                  {
                    ObfDereferenceObject(v39);
                  }
                }
                goto LABEL_62;
              }
              ObCloseHandle(Handle, v31);
              v36 = -1073741788;
              v78 = -1073741788;
            }
            v46 = (int)v21[1].Next;
            if ( v46 < 0 )
            {
              v36 = (int)v21[1].Next;
              v78 = v36;
              if ( (v46 & 0xC0000000) == 0x80000000 || v46 == -1073741191 )
              {
                *v29 = v46;
                *((_QWORD *)v29 + 1) = *((_QWORD *)&v21[1].Next + 1);
              }
            }
            else
            {
              v47 = *((_QWORD *)&v21->Next + 1);
              if ( v47 )
              {
                if ( Next == -1096154543 )
                {
                  if ( (*(_DWORD *)(v47 + 80) & 0x40000) == 0 )
                  {
                    IopCloseFile(0LL, *((struct _FILE_OBJECT **)&v21->Next + 1), 1LL, 1LL);
                  }
                }
                else
                {
                  if ( *(_WORD *)(v47 + 88) )
                  {
                    ExFreePoolWithTag(*(PVOID *)(v47 + 96), 0);
                  }
                  *(_QWORD *)(*((_QWORD *)&v21->Next + 1) + 8LL) = 0LL;
                  ObfDereferenceObject(*((PVOID *)&v21->Next + 1));
                }
              }
            }
            if ( v36 == -1073741772 )
            {
              v48 = *((_QWORD *)&v21[1].Next + 1);
              if ( v48 == 2684354563LL || v48 == 2684354572LL || v48 == 2684354585LL )
              {
                v78 = -1073741184;
              }
            }
            goto LABEL_53;
          }
          v77 = 1;
          v81 = 1;
          *((_QWORD *)&v21[10].Next + 1) = EcpList;
        }
        Parameter = FsRtlInsertExtraCreateParameter(EcpList, v32);
        v78 = Parameter;
        if ( Parameter >= 0 )
        {
          v32 = 0LL;
          if ( v77 )
          {
            Parameter = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)EcpList);
            v78 = Parameter;
          }
        }
        v31 = PreviousMode;
        goto LABEL_156;
      }
      v71 = KeGetCurrentPrcb();
      v72 = v71->PPLookasideList[8].P;
      ++v72->TotalFrees;
      if ( LOWORD(v72->ListHead.Alignment) < v72->Depth
        || (++v72->FreeMisses,
            v72 = v71->PPLookasideList[8].L,
            ++v72->TotalFrees,
            LOWORD(v72->ListHead.Alignment) < v72->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v72->ListHead, v21);
      }
      else
      {
        ++v72->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v72->FreeEx == ExFreePool )
        {
          ExFreePool(v21);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v21);
        }
      }
      return 3221225626LL;
    }
    if ( (unsigned int)NumberOfBytes >= 0x18 )
    {
      *((_QWORD *)&v21[13].Next + 1) = *a10;
      v44 = (_QWORD *)a10[1];
      v45 = *((_DWORD *)a10 + 4);
      if ( (unsigned int)NumberOfBytes >= 0x20 )
      {
        v84 = (_OWORD *)a10[3];
      }
      goto LABEL_72;
    }
LABEL_192:
    v68 = KeGetCurrentPrcb();
    v69 = v68->PPLookasideList[8].P;
    ++v69->TotalFrees;
    if ( LOWORD(v69->ListHead.Alignment) < v69->Depth
      || (++v69->FreeMisses,
          v69 = v68->PPLookasideList[8].L,
          ++v69->TotalFrees,
          LOWORD(v69->ListHead.Alignment) < v69->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v69->ListHead, v21);
    }
    else
    {
      ++v69->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v69->FreeEx == ExFreePool )
      {
        ExFreePool(v21);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v21);
      }
    }
    return 3221225485LL;
  }
  v23 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v23 = (__int64)a1;
  }
  *(_QWORD *)v23 = *(_QWORD *)v23;
  v24 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
  {
    v24 = (__int64)a4;
  }
  *(_DWORD *)v24 = *(_DWORD *)v24;
  if ( a5 )
  {
    if ( ((unsigned __int8)a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v25 = *a5;
    Handle = *a5;
  }
  else
  {
    Handle = 0LL;
    v25 = 0LL;
  }
  if ( (__int64)v25 < 0 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( (a9 & 0x10000000) == 0 )
  {
    *((_QWORD *)&v21[13].Next + 1) = 0LL;
    v26 = a10;
    v82 = a10;
    v27 = NumberOfBytes;
    v79 = NumberOfBytes;
LABEL_23:
    *((_QWORD *)&v21[4].Next + 1) = 0LL;
    if ( v26 && v27 )
    {
      if ( ((unsigned __int8)v26 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v62 = v27;
      v63 = (unsigned __int64)v26 + v27;
      if ( v63 > 0x7FFFFFFF0000LL || v63 < (unsigned __int64)v26 )
      {
        v26 = v82;
        v27 = v79;
      }
      v64 = ExAllocatePool2(
              POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
              v62,
              'aEoI');
      *((_QWORD *)&v21[4].Next + 1) = v64;
      LODWORD(v21[5].Next) = v27;
      memmove(v64, v26, v62);
      v29 = a4;
      v65 = IoCheckEaBufferValidity(*((PFILE_FULL_EA_INFORMATION *)&v21[4].Next + 1), v27, (PULONG)a4 + 2);
      if ( v65 < 0 )
      {
        *a4 = v65;
        RtlRaiseStatus(v65);
      }
      v28 = a14;
      goto LABEL_26;
    }
    v28 = a14;
LABEL_25:
    v29 = a4;
    LODWORD(v21[5].Next) = 0;
    goto LABEL_26;
  }
  if ( a10 )
  {
    v87 = KeGetCurrentThread();
    Process = v87->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_127;
    }
    v51 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v51 == 332 || (v53 = v51 == 452, v52 = 0, v53) )
    {
      v52 = 1;
    }
    if ( v52 )
    {
      if ( (_DWORD)NumberOfBytes && ((unsigned __int8)a10 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned int)NumberOfBytes < 0x10 )
      {
        v56 = KeGetCurrentPrcb();
        v57 = v56->PPLookasideList[8].P;
        ++v57->TotalFrees;
        if ( LOWORD(v57->ListHead.Alignment) < v57->Depth
          || (++v57->FreeMisses,
              v57 = v56->PPLookasideList[8].L,
              ++v57->TotalFrees,
              LOWORD(v57->ListHead.Alignment) < v57->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v57->ListHead, v21);
        }
        else
        {
          ++v57->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v57->FreeEx == ExFreePool )
          {
            ExFreePool(v21);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v21);
          }
        }
        return 3221225485LL;
      }
      *((_QWORD *)&v21[13].Next + 1) = *a10;
      v26 = (_QWORD *)*((unsigned int *)a10 + 2);
      v82 = v26;
      v27 = *((_DWORD *)a10 + 3);
      v79 = v27;
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        goto LABEL_23;
      }
      v58 = (_OWORD *)*((unsigned int *)a10 + 4);
      v84 = v58;
      if ( !v58 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v58 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    else
    {
LABEL_127:
      if ( (_DWORD)NumberOfBytes && ((unsigned __int8)a10 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        v59 = KeGetCurrentPrcb();
        v60 = v59->PPLookasideList[8].P;
        ++v60->TotalFrees;
        if ( LOWORD(v60->ListHead.Alignment) < v60->Depth
          || (++v60->FreeMisses,
              v60 = v59->PPLookasideList[8].L,
              ++v60->TotalFrees,
              LOWORD(v60->ListHead.Alignment) < v60->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v60->ListHead, v21);
        }
        else
        {
          ++v60->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v60->FreeEx == ExFreePool )
          {
            ExFreePool(v21);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v21);
          }
        }
        return 3221225485LL;
      }
      *((_QWORD *)&v21[13].Next + 1) = *a10;
      v26 = (_QWORD *)a10[1];
      v82 = v26;
      v27 = *((_DWORD *)a10 + 4);
      v79 = v27;
      if ( (unsigned int)NumberOfBytes < 0x20 )
      {
        goto LABEL_23;
      }
      v61 = (_OWORD *)a10[3];
      v84 = v61;
      if ( !v61 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v61 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( (unsigned __int64)(v84 + 2) > 0x7FFFFFFF0000LL || v84 + 2 < v84 )
    {
      v27 = v79;
      v26 = v82;
    }
    goto LABEL_23;
  }
  v54 = KeGetCurrentPrcb();
  v55 = v54->PPLookasideList[8].P;
  ++v55->TotalFrees;
  if ( LOWORD(v55->ListHead.Alignment) < v55->Depth
    || (++v55->FreeMisses,
        v55 = v54->PPLookasideList[8].L,
        ++v55->TotalFrees,
        LOWORD(v55->ListHead.Alignment) < v55->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v55->ListHead, v21);
  }
  else
  {
    ++v55->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v55->FreeEx == ExFreePool )
    {
      ExFreePool(v21);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v21);
    }
  }
  return 3221225485LL;
}
