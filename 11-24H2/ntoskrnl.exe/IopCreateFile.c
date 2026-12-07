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
  int v17; // ecx
  int v18; // eax
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *P; // r14
  PSLIST_ENTRY v21; // rbx
  _GENERAL_LOOKASIDE *L; // r14
  char *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  HANDLE v26; // rax
  _QWORD *v27; // r14
  ULONG v28; // r15d
  int v29; // edx
  NTSTATUS *v30; // r12
  _SLIST_ENTRY *v31; // r14
  KPROCESSOR_MODE v32; // r13
  _OWORD *v33; // r14
  char *v34; // rax
  NTSTATUS Parameter; // r15d
  struct _KTHREAD *CurrentThread; // rax
  int v37; // r14d
  void *v38; // rcx
  int Next; // r15d
  void *v40; // rcx
  void *v41; // rcx
  struct _KPRCB *v42; // rdx
  _GENERAL_LOOKASIDE *v43; // rcx
  _QWORD *v45; // r15
  ULONG v46; // r14d
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rax
  size_t v50; // r8
  _KPROCESS *Process; // rax
  __int16 v52; // ax
  char v53; // al
  bool v54; // zf
  struct _KPRCB *v55; // rdx
  _GENERAL_LOOKASIDE *v56; // rcx
  struct _KPRCB *v57; // rdx
  _GENERAL_LOOKASIDE *v58; // rcx
  _OWORD *v59; // rax
  struct _KPRCB *v60; // rdx
  _GENERAL_LOOKASIDE *v61; // rcx
  _OWORD *v62; // rax
  SIZE_T v63; // r12
  unsigned __int64 v64; // rax
  PVOID v65; // rax
  int v66; // eax
  struct _KPRCB *v67; // rdx
  _GENERAL_LOOKASIDE *v68; // rcx
  struct _KPRCB *v69; // rdx
  _GENERAL_LOOKASIDE *v70; // rcx
  PVOID Pool2; // rax
  struct _KPRCB *v72; // rdx
  _GENERAL_LOOKASIDE *v73; // rcx
  NTSTATUS v74; // r14d
  _OWORD *v75; // rax
  char v76; // al
  char v77; // al
  int v78; // r13d
  unsigned int v79; // [rsp+40h] [rbp-88h]
  ULONG v80; // [rsp+48h] [rbp-80h]
  KPROCESSOR_MODE PreviousMode[4]; // [rsp+58h] [rbp-70h]
  int v82; // [rsp+5Ch] [rbp-6Ch]
  _QWORD *v83; // [rsp+60h] [rbp-68h]
  PECP_LIST EcpList; // [rsp+68h] [rbp-60h] BYREF
  _OWORD *v85; // [rsp+70h] [rbp-58h]
  HANDLE Handle; // [rsp+78h] [rbp-50h] BYREF
  int v87; // [rsp+84h] [rbp-44h]
  struct _KTHREAD *v88; // [rsp+88h] [rbp-40h]
  int v93; // [rsp+138h] [rbp+70h]

  v87 = a14;
  v16 = a9;
  v85 = 0LL;
  EcpList = 0LL;
  v82 = 0;
  Handle = 0LL;
  v17 = 0;
  v18 = (unsigned __int8)KeGetCurrentThread()->PreviousMode;
  if ( (a14 & 0x100) == 0 )
  {
    v17 = v18;
  }
  *(_DWORD *)PreviousMode = v17;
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
  v23 = (char *)*(unsigned int *)PreviousMode;
  if ( !PreviousMode[0] && (a14 & 0x200) == 0 )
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
    goto LABEL_193;
  }
  if ( IopFailZeroAccessCreate && !a2 )
  {
    v67 = KeGetCurrentPrcb();
    v68 = v67->PPLookasideList[8].P;
    ++v68->TotalFrees;
    if ( LOWORD(v68->ListHead.Alignment) < v68->Depth
      || (++v68->FreeMisses,
          v68 = v67->PPLookasideList[8].L,
          ++v68->TotalFrees,
          LOWORD(v68->ListHead.Alignment) < v68->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v68->ListHead, v21);
    }
    else
    {
      ++v68->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v68->FreeEx == ExFreePool )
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
        goto LABEL_193;
      }
      break;
    case 2:
      if ( !a13 || (a7 & 0xFFFFFFFD) == 0 || (a7 & 4) != 0 || a8 != 2 )
      {
        goto LABEL_193;
      }
      break;
    default:
      goto LABEL_9;
  }
  if ( (a9 & 0xFFFFFFCD) != 0 )
  {
    goto LABEL_193;
  }
LABEL_9:
  if ( !PreviousMode[0] )
  {
    v16 = a9 & 0x7FFFFFFF;
    if ( a9 >= 0 )
    {
      v16 = a9;
    }
    v29 = v87 | 0x400;
    if ( a9 >= 0 )
    {
      v29 = v87;
    }
    v93 = v29;
    if ( a5 )
    {
      if ( (__int64)*a5 < 0 )
      {
        goto LABEL_193;
      }
      Handle = *a5;
    }
    if ( (v16 & 0x10000000) == 0 )
    {
      *((_QWORD *)&v21[13].Next + 1) = 0LL;
      v45 = a10;
      v46 = NumberOfBytes;
LABEL_72:
      if ( !v45 || !v46 )
      {
        *((_QWORD *)&v21[4].Next + 1) = 0LL;
        goto LABEL_25;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v46, 'aEoI');
      *((_QWORD *)&v21[4].Next + 1) = Pool2;
      if ( Pool2 )
      {
        LODWORD(v21[5].Next) = v46;
        memmove(Pool2, v45, v46);
        v30 = a4;
        v74 = IoCheckEaBufferValidity(*((PFILE_FULL_EA_INFORMATION *)&v21[4].Next + 1), v46, (PULONG)a4 + 2);
        v79 = v74;
        if ( v74 < 0 )
        {
          ExFreePoolWithTag(*((PVOID *)&v21[4].Next + 1), 0);
          *a4 = v74;
LABEL_62:
          v42 = KeGetCurrentPrcb();
          v43 = v42->PPLookasideList[8].P;
          ++v43->TotalFrees;
          if ( LOWORD(v43->ListHead.Alignment) < v43->Depth
            || (++v43->FreeMisses,
                v43 = v42->PPLookasideList[8].L,
                ++v43->TotalFrees,
                LOWORD(v43->ListHead.Alignment) < v43->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v43->ListHead, v21);
          }
          else
          {
            ++v43->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v43->FreeEx == ExFreePool )
            {
              ExFreePool(v21);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v21);
            }
          }
          return v79;
        }
        v29 = v93;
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
        HIDWORD(v21[5].Next) = v29;
        *((_QWORD *)&v21[2].Next + 1) = 0LL;
        v31 = a3;
        v21[3].Next = a3;
        *((_DWORD *)&v21[7].Next + 2) = a12;
        v21[8].Next = a13;
        *((_DWORD *)&v21[9].Next + 2) = a15;
        v32 = PreviousMode[0];
        *((_BYTE *)&v21[9].Next + 12) = PreviousMode[0];
        v21[10] = 0LL;
        v21[11] = 0LL;
        LOWORD(v21[10].Next) = 40;
        v21[12].Next = (_SLIST_ENTRY *)1;
        if ( Src )
        {
          v50 = *Src;
          if ( v50 > 0x28 )
          {
            v50 = 40LL;
          }
          memmove(&v21[10], Src, v50);
        }
        if ( !v85 )
        {
          goto LABEL_44;
        }
        EcpList = (PECP_LIST)*((_QWORD *)&v21[10].Next + 1);
        v33 = 0LL;
        v34 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6CuLL, 'jSoI');
        if ( !v34 )
        {
          Parameter = STATUS_INSUFFICIENT_RESOURCES;
          v79 = -1073741670;
LABEL_158:
          if ( v82 )
          {
            FsRtlFreeExtraCreateParameterList(EcpList);
            *((_QWORD *)&v21[10].Next + 1) = 0LL;
          }
          else
          {
            IopCleanupExtraCreateParameters((__int64)v21);
          }
          if ( v33 )
          {
            FsRtlFreeExtraCreateParameter(v33);
          }
          v41 = (void *)*((_QWORD *)&v21[4].Next + 1);
          if ( v41 )
          {
            ExFreePoolWithTag(v41, 0);
          }
          *v30 = Parameter;
          goto LABEL_62;
        }
        *(_QWORD *)v34 = 1215324997LL;
        *((_QWORD *)v34 + 2) = 0LL;
        *((_QWORD *)v34 + 1) = 0LL;
        *(GUID *)(v34 + 24) = GUID_ECP_DUAL_OPLOCK_KEY;
        *((_QWORD *)v34 + 5) = 0LL;
        *((_DWORD *)v34 + 12) = 2;
        *((_DWORD *)v34 + 13) = 108;
        *((_QWORD *)v34 + 7) = 0LL;
        *((_QWORD *)v34 + 8) = 0LL;
        v33 = v34 + 72;
        v75 = v85;
        *v33 = *v85;
        v33[1] = v75[1];
        if ( *(_DWORD *)v33
          || *((_WORD *)v33 + 2)
          || *((_WORD *)v33 + 3)
          || *((_BYTE *)v33 + 8)
          || *((_BYTE *)v33 + 9)
          || *((_BYTE *)v33 + 10)
          || *((_BYTE *)v33 + 11)
          || *((_BYTE *)v33 + 12)
          || *((_BYTE *)v33 + 13)
          || *((_BYTE *)v33 + 14)
          || (v76 = 0, *((_BYTE *)v33 + 15)) )
        {
          v76 = 1;
        }
        *((_BYTE *)v33 + 32) = v76;
        if ( *((_DWORD *)v33 + 4)
          || *((_WORD *)v33 + 10)
          || *((_WORD *)v33 + 11)
          || *((_BYTE *)v33 + 24)
          || *((_BYTE *)v33 + 25)
          || *((_BYTE *)v33 + 26)
          || *((_BYTE *)v33 + 27)
          || *((_BYTE *)v33 + 28)
          || *((_BYTE *)v33 + 29)
          || *((_BYTE *)v33 + 30)
          || (v77 = 0, *((_BYTE *)v33 + 31)) )
        {
          v77 = 1;
        }
        *((_BYTE *)v33 + 33) = v77;
        if ( EcpList )
        {
          v78 = 0;
        }
        else
        {
          Parameter = FsRtlAllocateExtraCreateParameterList(0, &EcpList);
          v79 = Parameter;
          if ( Parameter < 0 )
          {
LABEL_157:
            if ( Parameter < 0 )
            {
              goto LABEL_158;
            }
            v31 = a3;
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
            LOBYTE(v23) = v32;
            v37 = ObOpenObjectByNameEx(v31, IoFileObjectType, v23, 0LL, a2, v21, v21[12].Next, &Handle);
            v79 = v37;
            v38 = (void *)*((_QWORD *)&v21[4].Next + 1);
            if ( v38 )
            {
              ExFreePoolWithTag(v38, 0);
            }
            if ( v82 )
            {
              FsRtlFreeExtraCreateParameterList(EcpList);
              *((_QWORD *)&v21[10].Next + 1) = 0LL;
            }
            else
            {
              IopCleanupExtraCreateParameters((__int64)v21);
            }
            Next = (int)v21[2].Next;
            if ( v37 >= 0 )
            {
              if ( Next == -1096154543 )
              {
                *(_DWORD *)(*((_QWORD *)&v21->Next + 1) + 80LL) |= 0x40000u;
                *(_DWORD *)(*((_QWORD *)&v21->Next + 1) + 80LL) &= ~0x2000000u;
                *a1 = Handle;
                *((_QWORD *)v30 + 1) = *((_QWORD *)&v21[1].Next + 1);
                *v30 = (NTSTATUS)v21[1].Next;
                v79 = (unsigned int)v21[1].Next;
LABEL_53:
                if ( Next == -1096154543 )
                {
                  v40 = (void *)*((_QWORD *)&v21->Next + 1);
                  if ( v40 )
                  {
                    ObfDereferenceObject(v40);
                  }
                }
                goto LABEL_62;
              }
              ObCloseHandle(Handle, v32);
              v37 = -1073741788;
              v79 = -1073741788;
            }
            v47 = (int)v21[1].Next;
            if ( v47 < 0 )
            {
              v37 = (int)v21[1].Next;
              v79 = v37;
              if ( (v47 & 0xC0000000) == 0x80000000 || v47 == -1073741191 )
              {
                *v30 = v47;
                *((_QWORD *)v30 + 1) = *((_QWORD *)&v21[1].Next + 1);
              }
            }
            else
            {
              v48 = *((_QWORD *)&v21->Next + 1);
              if ( v48 )
              {
                if ( Next == -1096154543 )
                {
                  if ( (*(_DWORD *)(v48 + 80) & 0x40000) == 0 )
                  {
                    IopCloseFile(0LL, *((struct _FILE_OBJECT **)&v21->Next + 1), 1LL, 1LL);
                  }
                }
                else
                {
                  if ( *(_WORD *)(v48 + 88) )
                  {
                    ExFreePoolWithTag(*(PVOID *)(v48 + 96), 0);
                  }
                  *(_QWORD *)(*((_QWORD *)&v21->Next + 1) + 8LL) = 0LL;
                  ObfDereferenceObject(*((PVOID *)&v21->Next + 1));
                }
              }
            }
            if ( v37 == -1073741772 )
            {
              v49 = *((_QWORD *)&v21[1].Next + 1);
              if ( v49 == 2684354563LL || v49 == 2684354572LL || v49 == 2684354585LL )
              {
                v79 = -1073741184;
              }
            }
            goto LABEL_53;
          }
          v78 = 1;
          v82 = 1;
          *((_QWORD *)&v21[10].Next + 1) = EcpList;
        }
        Parameter = FsRtlInsertExtraCreateParameter(EcpList, v33);
        v79 = Parameter;
        if ( Parameter >= 0 )
        {
          v33 = 0LL;
          if ( v78 )
          {
            Parameter = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)EcpList);
            v79 = Parameter;
          }
        }
        v32 = PreviousMode[0];
        goto LABEL_157;
      }
      v72 = KeGetCurrentPrcb();
      v73 = v72->PPLookasideList[8].P;
      ++v73->TotalFrees;
      if ( LOWORD(v73->ListHead.Alignment) < v73->Depth
        || (++v73->FreeMisses,
            v73 = v72->PPLookasideList[8].L,
            ++v73->TotalFrees,
            LOWORD(v73->ListHead.Alignment) < v73->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v73->ListHead, v21);
      }
      else
      {
        ++v73->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v73->FreeEx == ExFreePool )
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
      v45 = (_QWORD *)a10[1];
      v46 = *((_DWORD *)a10 + 4);
      if ( (unsigned int)NumberOfBytes >= 0x20 )
      {
        v85 = (_OWORD *)a10[3];
      }
      goto LABEL_72;
    }
LABEL_193:
    v69 = KeGetCurrentPrcb();
    v70 = v69->PPLookasideList[8].P;
    ++v70->TotalFrees;
    if ( LOWORD(v70->ListHead.Alignment) < v70->Depth
      || (++v70->FreeMisses,
          v70 = v69->PPLookasideList[8].L,
          ++v70->TotalFrees,
          LOWORD(v70->ListHead.Alignment) < v70->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v70->ListHead, v21);
    }
    else
    {
      ++v70->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v70->FreeEx == ExFreePool )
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
  v24 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v24 = (__int64)a1;
  }
  *(_QWORD *)v24 = *(_QWORD *)v24;
  v25 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
  {
    v25 = (__int64)a4;
  }
  *(_DWORD *)v25 = *(_DWORD *)v25;
  if ( a5 )
  {
    if ( ((unsigned __int8)a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = *a5;
    Handle = *a5;
  }
  else
  {
    Handle = 0LL;
    v26 = 0LL;
  }
  if ( (__int64)v26 < 0 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( (a9 & 0x10000000) == 0 )
  {
    *((_QWORD *)&v21[13].Next + 1) = 0LL;
    v27 = a10;
    v83 = a10;
    v28 = NumberOfBytes;
    v80 = NumberOfBytes;
LABEL_23:
    *((_QWORD *)&v21[4].Next + 1) = 0LL;
    if ( v27 && v28 )
    {
      if ( ((unsigned __int8)v27 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v63 = v28;
      v64 = (unsigned __int64)v27 + v28;
      if ( v64 > 0x7FFFFFFF0000LL || v64 < (unsigned __int64)v27 )
      {
        v27 = v83;
        v28 = v80;
      }
      v65 = ExAllocatePool2(
              POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
              v63,
              'aEoI');
      *((_QWORD *)&v21[4].Next + 1) = v65;
      LODWORD(v21[5].Next) = v28;
      memmove(v65, v27, v63);
      v30 = a4;
      v66 = IoCheckEaBufferValidity(*((PFILE_FULL_EA_INFORMATION *)&v21[4].Next + 1), v28, (PULONG)a4 + 2);
      if ( v66 < 0 )
      {
        *a4 = v66;
        RtlRaiseStatus(v66);
      }
      v29 = a14;
      goto LABEL_26;
    }
    v29 = a14;
LABEL_25:
    v30 = a4;
    LODWORD(v21[5].Next) = 0;
    goto LABEL_26;
  }
  if ( a10 )
  {
    v88 = KeGetCurrentThread();
    Process = v88->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_95;
    }
    v52 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v52 == 332 || (v54 = v52 == 452, v53 = 0, v54) )
    {
      v53 = 1;
    }
    if ( v53 )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        if ( ((unsigned __int8)a10 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v23 = (char *)a10 + (unsigned int)NumberOfBytes;
      }
      if ( (unsigned int)NumberOfBytes < 0x10 )
      {
        v57 = KeGetCurrentPrcb();
        v58 = v57->PPLookasideList[8].P;
        ++v58->TotalFrees;
        if ( LOWORD(v58->ListHead.Alignment) < v58->Depth
          || (++v58->FreeMisses,
              v58 = v57->PPLookasideList[8].L,
              ++v58->TotalFrees,
              LOWORD(v58->ListHead.Alignment) < v58->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v58->ListHead, v21);
        }
        else
        {
          ++v58->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v58->FreeEx == ExFreePool )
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
      v27 = (_QWORD *)*((unsigned int *)a10 + 2);
      v83 = v27;
      v28 = *((_DWORD *)a10 + 3);
      v80 = v28;
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        goto LABEL_23;
      }
      v59 = (_OWORD *)*((unsigned int *)a10 + 4);
      v85 = v59;
      if ( !v59 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v59 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    else
    {
LABEL_95:
      if ( (_DWORD)NumberOfBytes )
      {
        if ( ((unsigned __int8)a10 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v23 = (char *)a10 + (unsigned int)NumberOfBytes;
      }
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        v60 = KeGetCurrentPrcb();
        v61 = v60->PPLookasideList[8].P;
        ++v61->TotalFrees;
        if ( LOWORD(v61->ListHead.Alignment) < v61->Depth
          || (++v61->FreeMisses,
              v61 = v60->PPLookasideList[8].L,
              ++v61->TotalFrees,
              LOWORD(v61->ListHead.Alignment) < v61->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v61->ListHead, v21);
        }
        else
        {
          ++v61->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v61->FreeEx == ExFreePool )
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
      v27 = (_QWORD *)a10[1];
      v83 = v27;
      v28 = *((_DWORD *)a10 + 4);
      v80 = v28;
      if ( (unsigned int)NumberOfBytes < 0x20 )
      {
        goto LABEL_23;
      }
      v62 = (_OWORD *)a10[3];
      v85 = v62;
      if ( !v62 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v62 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( (unsigned __int64)(v85 + 2) > 0x7FFFFFFF0000LL || v85 + 2 < v85 )
    {
      v28 = v80;
      v27 = v83;
    }
    goto LABEL_23;
  }
  v55 = KeGetCurrentPrcb();
  v56 = v55->PPLookasideList[8].P;
  ++v56->TotalFrees;
  if ( LOWORD(v56->ListHead.Alignment) < v56->Depth
    || (++v56->FreeMisses,
        v56 = v55->PPLookasideList[8].L,
        ++v56->TotalFrees,
        LOWORD(v56->ListHead.Alignment) < v56->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v56->ListHead, v21);
  }
  else
  {
    ++v56->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v56->FreeEx == ExFreePool )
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
