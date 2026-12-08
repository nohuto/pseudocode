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
        unsigned int a2,
        __int64 a3,
        NTSTATUS *a4,
        HANDLE *a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        _QWORD *a10,
        SIZE_T NumberOfBytes,
        int a12,
        _DWORD *a13,
        int a14,
        int a15,
        __int16 *Src)
{
  int v16; // r13d
  int v17; // ecx
  int v18; // eax
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *P; // r14
  __int64 v21; // rbx
  __int64 v22; // r9
  _GENERAL_LOOKASIDE *L; // r14
  char *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  HANDLE v27; // rax
  _QWORD *v28; // r14
  ULONG v29; // r15d
  int v30; // edx
  NTSTATUS *v31; // r12
  __int64 v32; // r14
  char v33; // r13
  _OWORD *v34; // r14
  char *v35; // rax
  NTSTATUS Parameter; // r15d
  struct _KTHREAD *CurrentThread; // rax
  int v38; // r14d
  void *v39; // rcx
  int v40; // r15d
  void *v41; // rcx
  void *v42; // rcx
  struct _KPRCB *v43; // rdx
  _GENERAL_LOOKASIDE *v44; // rcx
  _QWORD *v46; // r15
  ULONG v47; // r14d
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rax
  size_t v51; // r8
  _KPROCESS *Process; // rax
  __int16 v53; // ax
  char v54; // al
  bool v55; // zf
  struct _KPRCB *v56; // rdx
  _GENERAL_LOOKASIDE *v57; // rcx
  void (__stdcall *v58)(PVOID); // rdx
  struct _KPRCB *v59; // rdx
  _GENERAL_LOOKASIDE *v60; // rcx
  void (__stdcall *FreeEx)(PVOID); // rdx
  _OWORD *v62; // rax
  struct _KPRCB *v63; // rdx
  _GENERAL_LOOKASIDE *v64; // rcx
  void (__stdcall *v65)(PVOID); // rdx
  _OWORD *v66; // rax
  SIZE_T v67; // r12
  unsigned __int64 v68; // rax
  PVOID v69; // rax
  int v70; // eax
  struct _KPRCB *v71; // rdx
  _GENERAL_LOOKASIDE *v72; // rcx
  struct _KPRCB *v73; // rdx
  _GENERAL_LOOKASIDE *v74; // rcx
  PVOID Pool2; // rax
  struct _KPRCB *v76; // rdx
  _GENERAL_LOOKASIDE *v77; // rcx
  int v78; // r14d
  _OWORD *v79; // rax
  char v80; // al
  char v81; // al
  int v82; // r13d
  unsigned int v83; // [rsp+40h] [rbp-88h]
  ULONG v84; // [rsp+48h] [rbp-80h]
  KPROCESSOR_MODE PreviousMode[4]; // [rsp+58h] [rbp-70h]
  int v86; // [rsp+5Ch] [rbp-6Ch]
  _QWORD *v87; // [rsp+60h] [rbp-68h]
  PECP_LIST EcpList; // [rsp+68h] [rbp-60h] BYREF
  _OWORD *v89; // [rsp+70h] [rbp-58h]
  HANDLE Handle; // [rsp+78h] [rbp-50h] BYREF
  int v91; // [rsp+84h] [rbp-44h]
  struct _KTHREAD *v92; // [rsp+88h] [rbp-40h]
  int v97; // [rsp+138h] [rbp+70h]

  v91 = a14;
  v16 = a9;
  v89 = 0LL;
  EcpList = 0LL;
  v86 = 0;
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
  v21 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v21 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[8].L;
    ++L->TotalAllocates;
    v21 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v21 )
    {
      ++L->AllocateMisses;
      v21 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
    }
  }
  if ( !v21 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v21 = CurrentPrcb->Number;
  v24 = (char *)*(unsigned int *)PreviousMode;
  if ( !PreviousMode[0] && (a14 & 0x200) == 0 )
  {
    goto LABEL_9;
  }
  if ( (a7 & 0xFFFFFFF8) != 0 || (a6 & 0xFFA50048) != 0 )
  {
    goto LABEL_193;
  }
  if ( a8 > 5 )
  {
    goto LABEL_193;
  }
  if ( (a9 & 0xEF000000) != 0 )
  {
    goto LABEL_193;
  }
  v22 = a2;
  if ( (a9 & 0x30) != 0 && (a2 & 0x100000) == 0 || (a9 & 0x1000) != 0 && (a2 & 0x10000) == 0 )
  {
    goto LABEL_193;
  }
  if ( (a9 & 0x30) == 0x30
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
    v71 = KeGetCurrentPrcb();
    v72 = v71->PPLookasideList[8].P;
    ++v72->TotalFrees;
    if ( LOWORD(v72->ListHead.Alignment) < v72->Depth
      || (++v72->FreeMisses,
          v72 = v71->PPLookasideList[8].L,
          ++v72->TotalFrees,
          LOWORD(v72->ListHead.Alignment) < v72->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v72->ListHead, (PSLIST_ENTRY)v21);
    }
    else
    {
      ++v72->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v72->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v21);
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
      if ( !a13 || (*a13 & 0xFFFFFFFC) != 0 || a13[1] > 1u || a13[2] > 1u || (a7 & 4) != 0 || a8 - 1 > 2 )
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
    v30 = v91 | 0x400;
    if ( a9 >= 0 )
    {
      v30 = v91;
    }
    v97 = v30;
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
      *(_QWORD *)(v21 + 216) = 0LL;
      v46 = a10;
      v47 = NumberOfBytes;
LABEL_72:
      if ( !v46 || !v47 )
      {
        *(_QWORD *)(v21 + 72) = 0LL;
        goto LABEL_25;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v47, 'aEoI');
      *(_QWORD *)(v21 + 72) = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)(v21 + 80) = v47;
        memmove(Pool2, v46, v47);
        v31 = a4;
        v78 = IoCheckEaBufferValidity(*(PFILE_FULL_EA_INFORMATION *)(v21 + 72), v47, (PULONG)a4 + 2);
        v83 = v78;
        if ( v78 < 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v21 + 72), 0);
          *a4 = v78;
LABEL_62:
          v43 = KeGetCurrentPrcb();
          v44 = v43->PPLookasideList[8].P;
          ++v44->TotalFrees;
          if ( LOWORD(v44->ListHead.Alignment) < v44->Depth
            || (++v44->FreeMisses,
                v44 = v43->PPLookasideList[8].L,
                ++v44->TotalFrees,
                LOWORD(v44->ListHead.Alignment) < v44->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v44->ListHead, (PSLIST_ENTRY)v21);
          }
          else
          {
            ++v44->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v44->FreeEx == ExFreePool )
            {
              ExFreePool((PVOID)v21);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v21);
            }
          }
          return v83;
        }
        v30 = v97;
LABEL_26:
        *(_DWORD *)v21 = 14680072;
        *(_DWORD *)(v21 + 32) = 0;
        *(_QWORD *)(v21 + 24) = 0LL;
        *(_QWORD *)(v21 + 56) = Handle;
        *(_DWORD *)(v21 + 64) = v16 & 0xFFFFFF;
        *(_WORD *)(v21 + 68) = a6;
        *(_WORD *)(v21 + 70) = a7;
        *(_DWORD *)(v21 + 88) = a8;
        *(_WORD *)(v21 + 136) = 0;
        *(_BYTE *)(v21 + 138) = 0;
        *(_DWORD *)(v21 + 84) = v30;
        *(_QWORD *)(v21 + 40) = 0LL;
        v32 = a3;
        *(_QWORD *)(v21 + 48) = a3;
        *(_DWORD *)(v21 + 120) = a12;
        *(_QWORD *)(v21 + 128) = a13;
        *(_DWORD *)(v21 + 152) = a15;
        v33 = PreviousMode[0];
        *(_BYTE *)(v21 + 156) = PreviousMode[0];
        *(_OWORD *)(v21 + 160) = 0LL;
        *(_OWORD *)(v21 + 176) = 0LL;
        *(_WORD *)(v21 + 160) = 40;
        *(_QWORD *)(v21 + 192) = 1LL;
        if ( Src )
        {
          v51 = *Src;
          if ( v51 > 0x28 )
          {
            v51 = 40LL;
          }
          memmove((void *)(v21 + 160), Src, v51);
        }
        if ( !v89 )
        {
          goto LABEL_44;
        }
        EcpList = *(PECP_LIST *)(v21 + 168);
        v34 = 0LL;
        v35 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6CuLL, 'jSoI');
        if ( !v35 )
        {
          Parameter = STATUS_INSUFFICIENT_RESOURCES;
          v83 = -1073741670;
LABEL_158:
          if ( v86 )
          {
            FsRtlFreeExtraCreateParameterList(EcpList);
            *(_QWORD *)(v21 + 168) = 0LL;
          }
          else
          {
            IopCleanupExtraCreateParameters(v21);
          }
          if ( v34 )
          {
            FsRtlFreeExtraCreateParameter(v34);
          }
          v42 = *(void **)(v21 + 72);
          if ( v42 )
          {
            ExFreePoolWithTag(v42, 0);
          }
          *v31 = Parameter;
          goto LABEL_62;
        }
        *(_QWORD *)v35 = 1215324997LL;
        *((_QWORD *)v35 + 2) = 0LL;
        *((_QWORD *)v35 + 1) = 0LL;
        *(GUID *)(v35 + 24) = GUID_ECP_DUAL_OPLOCK_KEY;
        *((_QWORD *)v35 + 5) = 0LL;
        *((_DWORD *)v35 + 12) = 2;
        *((_DWORD *)v35 + 13) = 108;
        *((_QWORD *)v35 + 7) = 0LL;
        *((_QWORD *)v35 + 8) = 0LL;
        v34 = v35 + 72;
        v79 = v89;
        *v34 = *v89;
        v34[1] = v79[1];
        if ( *(_DWORD *)v34
          || *((_WORD *)v34 + 2)
          || *((_WORD *)v34 + 3)
          || *((_BYTE *)v34 + 8)
          || *((_BYTE *)v34 + 9)
          || *((_BYTE *)v34 + 10)
          || *((_BYTE *)v34 + 11)
          || *((_BYTE *)v34 + 12)
          || *((_BYTE *)v34 + 13)
          || *((_BYTE *)v34 + 14)
          || (v80 = 0, *((_BYTE *)v34 + 15)) )
        {
          v80 = 1;
        }
        *((_BYTE *)v34 + 32) = v80;
        if ( *((_DWORD *)v34 + 4)
          || *((_WORD *)v34 + 10)
          || *((_WORD *)v34 + 11)
          || *((_BYTE *)v34 + 24)
          || *((_BYTE *)v34 + 25)
          || *((_BYTE *)v34 + 26)
          || *((_BYTE *)v34 + 27)
          || *((_BYTE *)v34 + 28)
          || *((_BYTE *)v34 + 29)
          || *((_BYTE *)v34 + 30)
          || (v81 = 0, *((_BYTE *)v34 + 31)) )
        {
          v81 = 1;
        }
        *((_BYTE *)v34 + 33) = v81;
        if ( EcpList )
        {
          v82 = 0;
        }
        else
        {
          Parameter = FsRtlAllocateExtraCreateParameterList(0, &EcpList);
          v83 = Parameter;
          if ( Parameter < 0 )
          {
LABEL_157:
            if ( Parameter < 0 )
            {
              goto LABEL_158;
            }
            v32 = a3;
LABEL_44:
            if ( *(_QWORD *)(v21 + 192) == 1LL )
            {
              *(_QWORD *)(v21 + 192) = PsGetCurrentSilo();
            }
            *(_DWORD *)(v21 + 16) = 0;
            *(_QWORD *)(v21 + 8) = 0LL;
            CurrentThread = KeGetCurrentThread();
            ++CurrentThread->OtherOperationCount;
            __incgsdword(0x2EE4u);
            v38 = ObOpenObjectByNameEx(
                    v32,
                    (struct _OBJECT_TYPE *)IoFileObjectType,
                    v33,
                    0LL,
                    a2,
                    v21,
                    *(PESILO *)(v21 + 192),
                    &Handle);
            v83 = v38;
            v39 = *(void **)(v21 + 72);
            if ( v39 )
            {
              ExFreePoolWithTag(v39, 0);
            }
            if ( v86 )
            {
              FsRtlFreeExtraCreateParameterList(EcpList);
              *(_QWORD *)(v21 + 168) = 0LL;
            }
            else
            {
              IopCleanupExtraCreateParameters(v21);
            }
            v40 = *(_DWORD *)(v21 + 32);
            if ( v38 >= 0 )
            {
              if ( v40 == -1096154543 )
              {
                *(_DWORD *)(*(_QWORD *)(v21 + 8) + 80LL) |= 0x40000u;
                *(_DWORD *)(*(_QWORD *)(v21 + 8) + 80LL) &= ~0x2000000u;
                *a1 = Handle;
                *((_QWORD *)v31 + 1) = *(_QWORD *)(v21 + 24);
                *v31 = *(_DWORD *)(v21 + 16);
                v83 = *(_DWORD *)(v21 + 16);
LABEL_53:
                if ( v40 == -1096154543 )
                {
                  v41 = *(void **)(v21 + 8);
                  if ( v41 )
                  {
                    ObfDereferenceObject(v41);
                  }
                }
                goto LABEL_62;
              }
              ObCloseHandle(Handle, v33);
              v38 = -1073741788;
              v83 = -1073741788;
            }
            v48 = *(_DWORD *)(v21 + 16);
            if ( v48 < 0 )
            {
              v38 = *(_DWORD *)(v21 + 16);
              v83 = v38;
              if ( (v48 & 0xC0000000) == 0x80000000 || v48 == -1073741191 )
              {
                *v31 = v48;
                *((_QWORD *)v31 + 1) = *(_QWORD *)(v21 + 24);
              }
            }
            else
            {
              v49 = *(_QWORD *)(v21 + 8);
              if ( v49 )
              {
                if ( v40 == -1096154543 )
                {
                  if ( (*(_DWORD *)(v49 + 80) & 0x40000) == 0 )
                  {
                    IopCloseFile(0LL, *(struct _FILE_OBJECT **)(v21 + 8), 1LL, 1LL);
                  }
                }
                else
                {
                  if ( *(_WORD *)(v49 + 88) )
                  {
                    ExFreePoolWithTag(*(PVOID *)(v49 + 96), 0);
                  }
                  *(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) = 0LL;
                  ObfDereferenceObject(*(PVOID *)(v21 + 8));
                }
              }
            }
            if ( v38 == -1073741772 )
            {
              v50 = *(_QWORD *)(v21 + 24);
              if ( v50 == 2684354563LL || v50 == 2684354572LL || v50 == 2684354585LL )
              {
                v83 = -1073741184;
              }
            }
            goto LABEL_53;
          }
          v82 = 1;
          v86 = 1;
          *(_QWORD *)(v21 + 168) = EcpList;
        }
        Parameter = FsRtlInsertExtraCreateParameter(EcpList, v34);
        v83 = Parameter;
        if ( Parameter >= 0 )
        {
          v34 = 0LL;
          if ( v82 )
          {
            Parameter = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)EcpList);
            v83 = Parameter;
          }
        }
        v33 = PreviousMode[0];
        goto LABEL_157;
      }
      v76 = KeGetCurrentPrcb();
      v77 = v76->PPLookasideList[8].P;
      ++v77->TotalFrees;
      if ( LOWORD(v77->ListHead.Alignment) < v77->Depth
        || (++v77->FreeMisses,
            v77 = v76->PPLookasideList[8].L,
            ++v77->TotalFrees,
            LOWORD(v77->ListHead.Alignment) < v77->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v77->ListHead, (PSLIST_ENTRY)v21);
      }
      else
      {
        ++v77->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v77->FreeEx == ExFreePool )
        {
          ExFreePool((PVOID)v21);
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
      *(_QWORD *)(v21 + 216) = *a10;
      v46 = (_QWORD *)a10[1];
      v47 = *((_DWORD *)a10 + 4);
      if ( (unsigned int)NumberOfBytes >= 0x20 )
      {
        v89 = (_OWORD *)a10[3];
      }
      goto LABEL_72;
    }
LABEL_193:
    v73 = KeGetCurrentPrcb();
    v74 = v73->PPLookasideList[8].P;
    ++v74->TotalFrees;
    if ( LOWORD(v74->ListHead.Alignment) < v74->Depth
      || (++v74->FreeMisses,
          v74 = v73->PPLookasideList[8].L,
          ++v74->TotalFrees,
          LOWORD(v74->ListHead.Alignment) < v74->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v74->ListHead, (PSLIST_ENTRY)v21);
    }
    else
    {
      ++v74->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v74->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v21);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v21);
      }
    }
    return 3221225485LL;
  }
  v25 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v25 = (__int64)a1;
  }
  *(_QWORD *)v25 = *(_QWORD *)v25;
  v26 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
  {
    v26 = (__int64)a4;
  }
  *(_DWORD *)v26 = *(_DWORD *)v26;
  LOBYTE(v22) = 3;
  if ( a5 )
  {
    if ( ((unsigned __int8)a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v27 = *a5;
    Handle = *a5;
  }
  else
  {
    Handle = 0LL;
    v27 = 0LL;
  }
  if ( (__int64)v27 < 0 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( (a9 & 0x10000000) == 0 )
  {
    *(_QWORD *)(v21 + 216) = 0LL;
    v28 = a10;
    v87 = a10;
    v29 = NumberOfBytes;
    v84 = NumberOfBytes;
LABEL_23:
    *(_QWORD *)(v21 + 72) = 0LL;
    if ( v28 && v29 )
    {
      if ( ((unsigned __int8)v28 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v67 = v29;
      v68 = (unsigned __int64)v28 + v29;
      if ( v68 > 0x7FFFFFFF0000LL || v68 < (unsigned __int64)v28 )
      {
        v28 = v87;
        v29 = v84;
      }
      v69 = ExAllocatePool2(
              POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
              v67,
              'aEoI');
      *(_QWORD *)(v21 + 72) = v69;
      *(_DWORD *)(v21 + 80) = v29;
      memmove(v69, v28, v67);
      v31 = a4;
      v70 = IoCheckEaBufferValidity(*(PFILE_FULL_EA_INFORMATION *)(v21 + 72), v29, (PULONG)a4 + 2);
      if ( v70 < 0 )
      {
        *a4 = v70;
        RtlRaiseStatus(v70);
      }
      v30 = a14;
      goto LABEL_26;
    }
    v30 = a14;
LABEL_25:
    v31 = a4;
    *(_DWORD *)(v21 + 80) = 0;
    goto LABEL_26;
  }
  if ( a10 )
  {
    v92 = KeGetCurrentThread();
    Process = v92->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_95;
    }
    v53 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v53 == 332 || (v55 = v53 == 452, v54 = 0, v55) )
    {
      v54 = 1;
    }
    if ( v54 )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        if ( ((unsigned __int8)a10 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v24 = (char *)a10 + (unsigned int)NumberOfBytes;
      }
      if ( (unsigned int)NumberOfBytes < 0x10 )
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
          RtlpInterlockedPushEntrySList(&v60->ListHead, (PSLIST_ENTRY)v21);
        }
        else
        {
          ++v60->FreeMisses;
          FreeEx = (void (__stdcall *)(PVOID))v60->FreeEx;
          if ( FreeEx == ExFreePool )
          {
            ExFreePool((PVOID)v21);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v21, FreeEx, v24, v22);
          }
        }
        return 3221225485LL;
      }
      *(_QWORD *)(v21 + 216) = *a10;
      v28 = (_QWORD *)*((unsigned int *)a10 + 2);
      v87 = v28;
      v29 = *((_DWORD *)a10 + 3);
      v84 = v29;
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        goto LABEL_23;
      }
      v62 = (_OWORD *)*((unsigned int *)a10 + 4);
      v89 = v62;
      if ( !v62 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v62 & 3) != 0 )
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
        v24 = (char *)a10 + (unsigned int)NumberOfBytes;
      }
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        v63 = KeGetCurrentPrcb();
        v64 = v63->PPLookasideList[8].P;
        ++v64->TotalFrees;
        if ( LOWORD(v64->ListHead.Alignment) < v64->Depth
          || (++v64->FreeMisses,
              v64 = v63->PPLookasideList[8].L,
              ++v64->TotalFrees,
              LOWORD(v64->ListHead.Alignment) < v64->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v64->ListHead, (PSLIST_ENTRY)v21);
        }
        else
        {
          ++v64->FreeMisses;
          v65 = (void (__stdcall *)(PVOID))v64->FreeEx;
          if ( v65 == ExFreePool )
          {
            ExFreePool((PVOID)v21);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v21, v65, v24, v22);
          }
        }
        return 3221225485LL;
      }
      *(_QWORD *)(v21 + 216) = *a10;
      v28 = (_QWORD *)a10[1];
      v87 = v28;
      v29 = *((_DWORD *)a10 + 4);
      v84 = v29;
      if ( (unsigned int)NumberOfBytes < 0x20 )
      {
        goto LABEL_23;
      }
      v66 = (_OWORD *)a10[3];
      v89 = v66;
      if ( !v66 )
      {
        goto LABEL_23;
      }
      if ( ((unsigned __int8)v66 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( (unsigned __int64)(v89 + 2) > 0x7FFFFFFF0000LL || v89 + 2 < v89 )
    {
      v29 = v84;
      v28 = v87;
    }
    goto LABEL_23;
  }
  v56 = KeGetCurrentPrcb();
  v57 = v56->PPLookasideList[8].P;
  ++v57->TotalFrees;
  if ( LOWORD(v57->ListHead.Alignment) < v57->Depth
    || (++v57->FreeMisses,
        v57 = v56->PPLookasideList[8].L,
        ++v57->TotalFrees,
        LOWORD(v57->ListHead.Alignment) < v57->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v57->ListHead, (PSLIST_ENTRY)v21);
  }
  else
  {
    ++v57->FreeMisses;
    v58 = (void (__stdcall *)(PVOID))v57->FreeEx;
    if ( v58 == ExFreePool )
    {
      ExFreePool((PVOID)v21);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v21, v58, *(unsigned int *)PreviousMode, v22);
    }
  }
  return 3221225485LL;
}
