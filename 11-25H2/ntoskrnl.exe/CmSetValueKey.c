/*
 * XREFs of CmSetValueKey
 * Callers:
 *     NtSetValueKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CmAddLogForAction
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpAllocatePool
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpDelayDerefKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedByName
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyHelper
 *     CmpRollbackLightWeightTransaction
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpSwapValueInList
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     KeDelayExecutionThread
 *     memmove
 *     ObfDereferenceObject
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlIsSandboxedToken
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     TmRollbackEnlistment
 */

__int64 __fastcall CmSetValueKey(
        struct _FILE_OBJECT *a1,
        const UNICODE_STRING *a2,
        unsigned int a3,
        void *a4,
        size_t a5,
        __int64 a6,
        char a7)
{
  struct _FILE_OBJECT *v7; // r14
  __int64 *v8; // rcx
  __int64 v9; // rbx
  __int64 DeviceObject; // r12
  int v11; // edi
  struct _PRIVILEGE_SET *v12; // r13
  __int64 v13; // rsi
  char v14; // r15
  int NameInListWithStatus; // edi
  char v16; // r12
  __int16 v17; // di
  __int64 *v18; // r14
  __int64 *v19; // rcx
  char *v20; // r14
  struct _FILE_OBJECT *v21; // rdi
  __int64 v22; // r14
  __int16 v23; // bx
  ULONG_PTR *v24; // rdi
  ULONG_PTR *v25; // rcx
  char v26; // r15
  __int64 v27; // rdi
  __int16 i; // ax
  PPRIVILEGE_SET v29; // rcx
  int v30; // eax
  __int16 v31; // di
  ULONG_PTR *v32; // r14
  signed __int64 v33; // r15
  ULONG_PTR *v34; // rcx
  __int16 j; // r14
  __int64 v36; // rcx
  __int64 v37; // rdi
  ULONG_PTR v38; // rcx
  ULONG_PTR v39; // rdx
  __int64 CellFlat; // rax
  __int64 v41; // r15
  ULONG_PTR v42; // rcx
  unsigned int v43; // r12d
  __int64 v44; // r13
  int v45; // r13d
  ULONG_PTR v46; // rcx
  __int64 v47; // r14
  ULONG_PTR v48; // rcx
  unsigned int *v49; // rax
  unsigned int v50; // ebx
  _DWORD *v51; // rcx
  int v52; // eax
  bool v53; // cc
  struct _PRIVILEGE_SET *v54; // rsi
  PPRIVILEGE_SET v55; // rbx
  char *v56; // rdi
  __int64 v57; // rcx
  char v58; // r14
  __int64 v59; // r13
  void *v60; // rbx
  __int16 v62; // di
  ULONG_PTR *v63; // r15
  ULONG_PTR *v64; // rcx
  __int16 k; // r15
  ULONG_PTR v66; // rdx
  _QWORD *UnitOfWork; // rax
  _QWORD *v68; // rdi
  _QWORD *v69; // rdi
  unsigned int v70; // r12d
  __int64 v71; // r14
  PCUNICODE_STRING v72; // rcx
  unsigned int Length; // eax
  int v74; // eax
  __int64 v75; // rcx
  __int16 v76; // di
  ULONG_PTR *v77; // r15
  ULONG_PTR *v78; // rcx
  __int64 v79; // rax
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rax
  struct _PRIVILEGE_SET *v83; // rcx
  PPRIVILEGE_SET v84; // rcx
  PPRIVILEGE_SET v85; // rcx
  __int64 SecurityCacheEntryForKcbStack; // rdi
  PVOID v87; // rax
  __int64 v88; // r13
  __int64 v89; // r9
  unsigned int v90; // ebx
  __int64 v91; // rax
  PKENLISTMENT *v92; // r15
  __int64 v93; // r12
  ULONG_PTR v94; // rcx
  __int64 CellPaged; // rax
  __int64 v96; // rcx
  bool v97; // zf
  __int64 v98; // r8
  int v99; // eax
  __int64 v100; // r8
  unsigned __int16 *v101; // rbx
  PKENLISTMENT v102; // rbx
  int v103; // eax
  int v104; // esi
  __int64 v105; // rcx
  bool IsValueTombstone; // di
  ULONG_PTR v107; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t v109; // [rsp+28h] [rbp-D8h]
  size_t v110; // [rsp+30h] [rbp-D0h]
  char v111; // [rsp+40h] [rbp-C0h]
  char v112; // [rsp+43h] [rbp-BDh]
  PPRIVILEGE_SET Pool; // [rsp+48h] [rbp-B8h]
  char v114[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v115; // [rsp+58h] [rbp-A8h]
  KPROCESSOR_MODE PreviousMode; // [rsp+60h] [rbp-A0h]
  __int128 v117; // [rsp+68h] [rbp-98h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+78h] [rbp-88h]
  unsigned int BugCheckParameter3; // [rsp+88h] [rbp-78h] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+8Ch] [rbp-74h]
  BOOL v121; // [rsp+90h] [rbp-70h]
  __int64 v122; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v123; // [rsp+A0h] [rbp-60h] BYREF
  int v124; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v125; // [rsp+A8h] [rbp-58h] BYREF
  PCUNICODE_STRING String2; // [rsp+B0h] [rbp-50h]
  __int64 v127; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  void *v129; // [rsp+D0h] [rbp-30h]
  ULONG_PTR BugCheckParameter4; // [rsp+D8h] [rbp-28h] BYREF
  char *v131; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v132; // [rsp+E8h] [rbp-18h] BYREF
  void *Src; // [rsp+F0h] [rbp-10h]
  struct _FILE_OBJECT *v134; // [rsp+F8h] [rbp-8h]
  __int128 v135; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v136; // [rsp+110h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v138; // [rsp+120h] [rbp+20h]
  __int128 v139; // [rsp+128h] [rbp+28h] BYREF
  __int128 v140; // [rsp+138h] [rbp+38h] BYREF
  __int128 v141; // [rsp+148h] [rbp+48h]
  UNICODE_STRING DestinationString; // [rsp+158h] [rbp+58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+168h] [rbp+68h] BYREF
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+88h] BYREF

  v138 = a6;
  v134 = a1;
  *((_QWORD *)&v135 + 1) = &v135;
  v7 = a1;
  Src = a4;
  *(_QWORD *)&v135 = &v135;
  BugCheckParameter3_4 = a3;
  v117 = 0LL;
  WORD1(v117) = -1;
  String2 = a2;
  v123 = 0;
  v132 = 0LL;
  v127 = 0LL;
  LODWORD(v125) = 0;
  v122 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  P = 0LL;
  v114[0] = 0;
  v124 = 0;
  v139 = 0LL;
  v131 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v115 = 0LL;
  HvpGetCellContextInitialize((__int64)&v127);
  HvpGetCellContextInitialize((__int64)&v122);
  CmpInitializeDelayDerefContext(&v139);
  v140 = 0LL;
  LODWORD(BugCheckParameter4) = -1;
  v141 = 0LL;
  BugCheckParameter3 = -1;
  v129 = 0LL;
  v121 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
LABEL_2:
  if ( CmpIsShutdownRundownActive() )
  {
    v58 = 0;
    NameInListWithStatus = -1073741431;
    v26 = 0;
    goto LABEL_213;
  }
  v9 = *v8;
  CmpLockRegistry();
  DeviceObject = (__int64)v7->DeviceObject;
  v115 = DeviceObject;
  if ( (*(_DWORD *)(*(_QWORD *)(DeviceObject + 32) + 160LL) & 0x100000) != 0 )
  {
    v54 = Privileges[1];
    v26 = 0;
    v16 = 0;
    NameInListWithStatus = -1073741790;
    goto LABEL_97;
  }
  v11 = *(__int16 *)(DeviceObject + 66);
  v12 = 0LL;
  Pool = 0LL;
  if ( v11 >= 2 )
  {
    Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v11 - 1), 0x35364D43u);
    v12 = Pool;
    if ( !Pool )
    {
      v54 = Privileges[1];
      v26 = 0;
      v16 = 0;
      NameInListWithStatus = -1073741670;
      goto LABEL_97;
    }
  }
  v13 = *(__int16 *)(DeviceObject + 66);
  LOWORD(v117) = v11;
  Privileges[1] = v12;
  WORD1(v117) = v13;
  if ( (_WORD)v13 )
  {
    v82 = *(_QWORD *)(DeviceObject + 192);
    if ( !v82 )
    {
      goto LABEL_8;
    }
    do
    {
      v83 = *(struct _PRIVILEGE_SET **)(v82 + 16);
      if ( (__int16)v13 >= 2 )
      {
        *((_QWORD *)v12 + (__int16)v13 - 2) = v83;
      }
      else
      {
        Privileges[(__int16)v13 - 1] = v83;
        v12 = Privileges[1];
      }
      v82 = *(_QWORD *)(v82 + 24);
      LOWORD(v13) = v13 - 1;
    }
    while ( v82 );
  }
  else
  {
    Privileges[v13 - 1] = (PPRIVILEGE_SET)DeviceObject;
    v12 = Privileges[1];
  }
  LOWORD(v13) = WORD1(v117);
  Pool = v12;
LABEL_8:
  if ( *(_QWORD *)&v7->FinalStatus || v7->RelatedFileObject )
  {
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v117);
    v14 = 1;
  }
  else
  {
    v17 = 0;
    if ( (v13 & 0x8000u) == 0LL )
    {
      v18 = (__int64 *)&v117 + 1;
      do
      {
        if ( v17 >= 2 )
        {
          v19 = (__int64 *)((char *)v18 + (char *)v12 - ((char *)&v117 + 8) - 16);
        }
        else
        {
          v19 = v18;
        }
        CmpLockKcbShared(*v19);
        ++v17;
        ++v18;
      }
      while ( v17 <= (__int16)v13 );
      v7 = v134;
    }
    v14 = 0;
  }
  v112 = v14;
  v111 = 1;
  if ( *(_QWORD *)&v7->FinalStatus || v7->RelatedFileObject )
  {
    if ( !CmpIsKeyDeletedForKeyBody((__int64)v7, 0LL) )
    {
      NameInListWithStatus = CmpTransSearchAddTransFromKeyBody((__int64)v7, &v131);
      if ( NameInListWithStatus >= 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(DeviceObject + 32) + 160LL) & 2) == 0 )
        {
          goto LABEL_25;
        }
LABEL_14:
        NameInListWithStatus = -1072103423;
      }
      goto LABEL_15;
    }
    v16 = 0;
    v97 = ((__int64)v7->PrivateCacheMap & 1) == 0;
LABEL_238:
    NameInListWithStatus = -1073740763;
    if ( v97 )
    {
      NameInListWithStatus = -1073741444;
    }
    goto LABEL_143;
  }
LABEL_25:
  v20 = v131;
  while ( 1 )
  {
LABEL_26:
    v21 = v134;
    if ( CmpIsKeyDeletedForKeyBody((__int64)v134, (__int64)v20) )
    {
      v16 = 0;
      v97 = ((__int64)v21->PrivateCacheMap & 1) == 0;
      goto LABEL_238;
    }
    if ( *(_BYTE *)(DeviceObject + 65) == 1 )
    {
      NameInListWithStatus = -1073741790;
      goto LABEL_15;
    }
    if ( v20 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      P = UnitOfWork;
      v68 = UnitOfWork;
      if ( !UnitOfWork )
      {
        NameInListWithStatus = -1073741670;
        goto LABEL_15;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, DeviceObject);
      NameInListWithStatus = CmpTransEnlistUowInCmTrans(v68, (__int64)v20);
      if ( NameInListWithStatus < 0 )
      {
        goto LABEL_15;
      }
      v69 = P;
      if ( !CmpLockIXLockIntent((unsigned int *)(DeviceObject + 248), (__int64)P)
        || !CmpLockIXLockExclusive(DeviceObject + 264, v69, 1) )
      {
        goto LABEL_14;
      }
      HvLockHiveFlusherShared(*(_QWORD *)(DeviceObject + 32));
      v16 = 1;
      NameInListWithStatus = CmpCloneKCBValueListForTrans(v115, (__int64)v20, v114);
      if ( NameInListWithStatus < 0 )
      {
        goto LABEL_143;
      }
      v27 = v115;
      HvUnlockHiveFlusherShared(*(_QWORD *)(v115 + 32));
    }
    else
    {
      if ( *(int *)(DeviceObject + 248) < 0 )
      {
        NameInListWithStatus = CmpSnapshotTxOwnerArray((unsigned int *)(DeviceObject + 248), &v123, (void ***)&v132);
        if ( NameInListWithStatus < 0 )
        {
          goto LABEL_15;
        }
        NameInListWithStatus = 0;
        DestinationString = 0LL;
        v136 = 0LL;
        RtlInitUnicodeString(&DestinationString, 0LL);
        v22 = v123;
        if ( v123 && (unsigned int)dword_140E09FD8 > 4 && tlgKeywordOn((__int64)&dword_140E09FD8, 1LL) )
        {
          v99 = CmpConstructNameFromKcbNameBlocks(DeviceObject, &v136);
          v101 = v136;
          if ( v99 >= 0 )
          {
            CmpLogTransactionAbortedByName(v136, 1, v100, v22);
          }
          if ( v101 )
          {
            CmpFreeTransientPoolWithTag(v101, 0x624E4D43u);
          }
        }
        if ( DestinationString.Buffer )
        {
          CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
        }
        v23 = 0;
        if ( (v13 & 0x8000u) == 0LL )
        {
          v24 = (ULONG_PTR *)&v117 + 1;
          do
          {
            if ( v23 >= 2 )
            {
              v25 = (ULONG_PTR *)((char *)v24 + (char *)v12 - ((char *)&v117 + 8) - 16);
            }
            else
            {
              v25 = v24;
            }
            CmpUnlockKcb(*v25);
            ++v23;
            ++v24;
          }
          while ( v23 <= (__int16)v13 );
          NameInListWithStatus = 0;
        }
        v26 = 0;
        if ( v12 )
        {
          CmSiFreeMemory(v12);
        }
        v117 = 0LL;
        WORD1(v117) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        if ( (_DWORD)v22 )
        {
          v92 = (PKENLISTMENT *)v132;
          v93 = v22;
          do
          {
            if ( ((unsigned __int8)*v92 & 1) != 0 )
            {
              v102 = (PKENLISTMENT)((unsigned __int64)*v92 & 0xFFFFFFFFFFFFFFFEuLL);
              v103 = CmpRollbackLightWeightTransaction((__int64)v102);
            }
            else
            {
              v103 = TmRollbackEnlistment(*v92, 0LL);
              v102 = *v92;
            }
            v104 = v103;
            ObfDereferenceObject(v102);
            if ( v104 < 0
              && NameInListWithStatus >= 0
              && (((v104 + 1072103405) & 0xFFFFFFFC) != 0 || v104 == -1072103404) )
            {
              NameInListWithStatus = v104;
            }
            ++v92;
            --v93;
          }
          while ( v93 );
          v26 = 0;
          ExFreePoolWithTag(v132, '64MC');
        }
        if ( (unsigned int)++v124 > 0xA )
        {
          Interval.QuadPart = -10000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v124 = 0;
        }
        if ( NameInListWithStatus < 0 )
        {
          v54 = Privileges[1];
          v16 = 0;
          v58 = 0;
          goto LABEL_98;
        }
LABEL_46:
        v7 = v134;
        goto LABEL_2;
      }
      if ( *(_DWORD *)(DeviceObject + 264) )
      {
        NameInListWithStatus = CmpSnapshotTxOwnerArray((unsigned int *)(DeviceObject + 264), &v123, (void ***)&v132);
        if ( NameInListWithStatus >= 0 )
        {
          v90 = v123;
          CmpLogTransactionAbortedWithChildName(DeviceObject, 0LL, 1, v89, v123);
          CmpUnlockKcbStack((__int64)&v117);
          v26 = 0;
          if ( v12 )
          {
            CmSiFreeMemory(v12);
          }
          v117 = 0LL;
          WORD1(v117) = -1;
          *(_OWORD *)Privileges = 0LL;
          CmpUnlockRegistry();
          v58 = 0;
          NameInListWithStatus = CmpRollbackTransactionArray(v90, (PVOID *)v132, v98, &v124);
          if ( NameInListWithStatus >= 0 )
          {
            goto LABEL_46;
          }
LABEL_213:
          v54 = Privileges[1];
          v16 = 0;
          goto LABEL_98;
        }
LABEL_15:
        v16 = 0;
        goto LABEL_143;
      }
      v27 = v115;
    }
    v16 = 0;
    for ( i = v13; i >= 0; --i )
    {
      if ( i >= 2 )
      {
        v29 = (PPRIVILEGE_SET)*((_QWORD *)v12 + i - 2);
      }
      else
      {
        v29 = Privileges[i - 1];
      }
      if ( v29[2].PrivilegeCount != -1 )
      {
        if ( (v29[9].Control & 0x100000) != 0
          && (BugCheckParameter3_4 != 6
           || (a5 & 1) != 0
           || (unsigned int)a5 > 0xFFFF
           || !String2
           || !RtlEqualUnicodeString(&CmSymbolicLinkValueName, String2, 1u)
           || RtlIsSandboxedToken(&SubjectContext, PreviousMode)) )
        {
          NameInListWithStatus = -1073741790;
          goto LABEL_143;
        }
        break;
      }
    }
    if ( *(_DWORD *)(v27 + 40) == -1 )
    {
      break;
    }
    if ( v14 )
    {
      DeviceObject = v115;
      goto LABEL_71;
    }
    v30 = CmpCompareNewValueDataAgainstKCBCache(v27, &String2->Length, BugCheckParameter3_4, Src, a5);
    if ( v30 != 1 )
    {
      if ( !v30 )
      {
        NameInListWithStatus = 0;
        goto LABEL_143;
      }
      DeviceObject = v115;
      v14 = 1;
      v112 = 1;
      if ( *(struct _KTHREAD **)(v115 + 56) == KeGetCurrentThread() )
      {
        LOWORD(v13) = WORD1(v117);
        v20 = v131;
        Pool = Privileges[1];
      }
      else
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v115 + 48), 1LL, 17LL) != 17 )
        {
          v13 = SWORD1(v117);
          v12 = Privileges[1];
          v31 = 0;
          Pool = Privileges[1];
          if ( (SWORD1(v117) & 0x8000u) == 0 )
          {
            v32 = (ULONG_PTR *)&v117 + 1;
            v33 = (char *)Privileges[1] - ((char *)&v117 + 8) - 16;
            do
            {
              if ( v31 >= 2 )
              {
                v34 = (ULONG_PTR *)((char *)v32 + v33);
              }
              else
              {
                v34 = v32;
              }
              CmpUnlockKcb(*v34);
              ++v31;
              ++v32;
            }
            while ( v31 <= (__int16)v13 );
            v14 = 1;
          }
          for ( j = 0; j <= (int)v13 - 1; ++j )
          {
            if ( j >= 2 )
            {
              v84 = (PPRIVILEGE_SET)*((_QWORD *)v12 + j - 2);
            }
            else
            {
              v84 = Privileges[j - 1];
            }
            CmpLockKcbShared((__int64)v84);
          }
          if ( (int)v13 >= 2 )
          {
            CmpLockKcbExclusive(*((_QWORD *)v12 + v13 - 2));
          }
          else
          {
            CmpLockKcbExclusive((__int64)Privileges[v13 - 1]);
          }
          goto LABEL_25;
        }
        LOWORD(v13) = WORD1(v117);
        v20 = v131;
        Pool = Privileges[1];
        *(_QWORD *)(DeviceObject + 56) = KeGetCurrentThread();
      }
LABEL_71:
      v36 = *(_QWORD *)(DeviceObject + 32);
      ++*(_QWORD *)(DeviceObject + 304);
      HvLockHiveFlusherShared(v36);
      v16 = 1;
      if ( !v20 )
      {
        NameInListWithStatus = HvpMarkCellDirty(*(_QWORD *)(v115 + 32), *(unsigned int *)(v115 + 40), 0, 0);
        if ( NameInListWithStatus < 0 )
        {
          goto LABEL_143;
        }
      }
      v37 = v115;
      v38 = *(_QWORD *)(v115 + 32);
      v39 = *(unsigned int *)(v115 + 40);
      if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v38, v39, &v127);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v38, v39, (__int64)&v127);
      }
      v41 = CellFlat;
      CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v37 + 32), CellFlat, *(_DWORD *)(v37 + 40));
      v42 = *(_QWORD *)(v37 + 32);
      if ( v20 )
      {
        NameInListWithStatus = CmpFindNameInListWithStatus(
                                 v42,
                                 (unsigned int *)(v37 + 280),
                                 &String2->Length,
                                 0,
                                 (unsigned int *)&v125,
                                 &BugCheckParameter4);
        if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
        {
          v54 = Pool;
          goto LABEL_92;
        }
      }
      else
      {
        NameInListWithStatus = CmpFindNameInListWithStatus(
                                 v42,
                                 (unsigned int *)(v41 + 36),
                                 &String2->Length,
                                 0,
                                 (unsigned int *)&v125,
                                 &BugCheckParameter4);
        if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
        {
          goto LABEL_157;
        }
      }
      v43 = BugCheckParameter4;
      if ( a7 )
      {
        SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v117, (__int64)v20, 0LL);
        v87 = CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x33414D43u);
        v88 = (__int64)v87;
        if ( !v87 )
        {
          NameInListWithStatus = -1073741670;
          goto LABEL_216;
        }
        memmove(
          v87,
          (const void *)(SecurityCacheEntryForKcbStack + 32),
          *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
        v91 = v88;
        v44 = v115;
        v129 = (void *)v91;
        if ( v43 == -1 )
        {
          v121 = 0;
          v129 = (void *)v91;
        }
        else
        {
          v94 = *(_QWORD *)(v115 + 32);
          if ( (*(_BYTE *)(v94 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(v94, v43, &v122);
          }
          else
          {
            CellPaged = HvpGetCellPaged(v94, v43, (__int64)&v122);
          }
          IsValueTombstone = CmpIsValueTombstone(*(_QWORD *)(v44 + 32), CellPaged);
          v97 = (*(_BYTE *)(v105 + 140) & 1) == 0;
          v121 = !IsValueTombstone;
          if ( v97 )
          {
            HvpReleaseCellPaged(v105, (unsigned int *)&v122);
          }
          else
          {
            HvpReleaseCellFlat(v105, (__int64)&v122);
          }
          if ( !IsValueTombstone )
          {
            NameInListWithStatus = CmpGetValueForAudit(*(_QWORD *)(v44 + 32), v43, (__int64)&v140, 0x34414D43u);
            if ( NameInListWithStatus < 0 )
            {
              v16 = 1;
              v54 = Pool;
              goto LABEL_93;
            }
          }
        }
      }
      else
      {
        v44 = v115;
      }
      v45 = *(_DWORD *)(v44 + 40) >> 31;
      v46 = *(_QWORD *)(v115 + 32);
      if ( v20 )
      {
        LODWORD(Size) = a5;
        NameInListWithStatus = CmpAddValueKeyNew(
                                 v46,
                                 (const void **)String2,
                                 BugCheckParameter3_4,
                                 Src,
                                 Size,
                                 1,
                                 &BugCheckParameter3);
        if ( NameInListWithStatus >= 0 )
        {
          v47 = v115;
          v48 = *(_QWORD *)(v115 + 32);
          v49 = (unsigned int *)(v115 + 280);
          if ( v43 != -1 )
          {
            v50 = v125;
            CmpSwapValueInList(v48, BugCheckParameter3, v125, v115 + 280);
            goto LABEL_83;
          }
          v50 = *v49;
          NameInListWithStatus = CmpAddValueToListEx(
                                   v48,
                                   BugCheckParameter3,
                                   *v49,
                                   1LL,
                                   (unsigned int *)(v115 + 280),
                                   1);
          if ( NameInListWithStatus >= 0 )
          {
LABEL_83:
            HvUnlockHiveFlusherShared(*(_QWORD *)(v47 + 32));
            v51 = P;
            if ( v43 == -1 )
            {
              v52 = 4;
            }
            else
            {
              *((_DWORD *)P + 22) = v43;
              v52 = 5;
            }
            v51[17] = v52;
            v51[23] = BugCheckParameter3;
            v51[18] = v45;
            NameInListWithStatus = CmAddLogForAction((__int64)v51, 1u);
            if ( NameInListWithStatus < 0 )
            {
              if ( v41 )
              {
                v96 = *(_QWORD *)(v47 + 32);
                if ( (*(_BYTE *)(v96 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v96, (__int64)&v127);
                }
                else
                {
                  HvpReleaseCellPaged(v96, (unsigned int *)&v127);
                }
                v41 = 0LL;
              }
              HvLockHiveFlusherShared(*(_QWORD *)(v47 + 32));
              v107 = *(_QWORD *)(v47 + 32);
              if ( v43 == -1 )
              {
                CmpRemoveValueFromList(v107, v50, (unsigned int *)(v47 + 280));
              }
              else
              {
                CmpSwapValueInList(v107, v43, v50, v47 + 280);
              }
              HvUnlockHiveFlusherShared(*(_QWORD *)(v47 + 32));
              v54 = Privileges[1];
              v16 = 0;
              v44 = v47;
              goto LABEL_93;
            }
            LOWORD(v13) = WORD1(v117);
            v16 = 0;
            goto LABEL_87;
          }
          v16 = 1;
          v44 = v47;
          v54 = Pool;
LABEL_93:
          if ( v41 )
          {
            v57 = *(_QWORD *)(v44 + 32);
            if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v57, (__int64)&v127);
            }
            else
            {
              HvpReleaseCellPaged(v57, (unsigned int *)&v127);
            }
          }
          goto LABEL_96;
        }
        v16 = 1;
LABEL_157:
        v54 = Pool;
LABEL_92:
        v44 = v115;
        goto LABEL_93;
      }
      if ( v43 != -1 )
      {
        if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
        {
          v79 = HvpGetCellFlat(v46, v43, &v122);
        }
        else
        {
          v79 = HvpGetCellPaged(v46, v43, (__int64)&v122);
        }
        v71 = v115;
        LODWORD(v109) = a5;
        v80 = CmpSetValueKeyExisting(*(_QWORD *)(v115 + 32), v43, v79, BugCheckParameter3_4, (char *)Src, v109, v45);
        v81 = *(_QWORD *)(v71 + 32);
        NameInListWithStatus = v80;
        if ( (*(_BYTE *)(v81 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v81, (__int64)&v122);
        }
        else
        {
          HvpReleaseCellPaged(v81, (unsigned int *)&v122);
        }
        if ( NameInListWithStatus < 0 )
        {
          v16 = 1;
          v44 = v71;
          v54 = Pool;
          goto LABEL_93;
        }
        v70 = a5;
LABEL_149:
        v72 = String2;
        Length = String2->Length;
        if ( *(_DWORD *)(v41 + 60) < Length )
        {
          *(_DWORD *)(v41 + 60) = Length;
          *(_WORD *)(v71 + 178) = v72->Length;
        }
        if ( *(_DWORD *)(v41 + 64) < v70 )
        {
          *(_DWORD *)(v41 + 64) = v70;
          *(_DWORD *)(v71 + 180) = v70;
        }
        *(_QWORD *)(v41 + 4) = v9;
        v97 = (*(_DWORD *)(v71 + 184) & 0x400000) == 0;
        *(_QWORD *)(v71 + 168) = v9;
        if ( v97 && (*(_DWORD *)(v71 + 8) & 8) != 0 )
        {
          CmpDelayDerefKeyControlBlock(*(_QWORD *)(v71 + 104), (__int64)&v139);
          *(_QWORD *)(v71 + 104) = 0LL;
          *(_WORD *)(v71 + 8) &= ~8u;
        }
        v74 = *(_DWORD *)(v41 + 36);
        *(_DWORD *)(v71 + 100) = *(_DWORD *)(v41 + 40);
        v75 = *(_QWORD *)(v71 + 32);
        *(_DWORD *)(v71 + 96) = v74;
        HvUnlockHiveFlusherShared(v75);
        v16 = 0;
LABEL_87:
        BugCheckParameter3 = -1;
        P = 0LL;
        v114[0] = 0;
        _mm_lfence();
        v53 = (__int16)v13 < 2;
        v54 = Privileges[1];
        if ( v53 )
        {
          v55 = Privileges[SWORD1(v117) - 1];
        }
        else
        {
          v55 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v117) - 2);
        }
        v56 = v131;
        CmpReportNotifyHelper((__int64)&v117, *(_QWORD *)&v55[1].Privilege[0].Luid.HighPart, (__int64)v131, 4, &v135);
        if ( *(_QWORD *)&v55[1].Privilege[0].Luid.HighPart != CmpMasterHive )
        {
          CmpReportNotifyHelper((__int64)&v117, CmpMasterHive, (__int64)v56, 4, &v135);
        }
        NameInListWithStatus = 0;
        goto LABEL_92;
      }
      v70 = a5;
      LODWORD(v110) = a5;
      NameInListWithStatus = CmpSetValueKeyNew(
                               v46,
                               v41,
                               (const void **)String2,
                               v125,
                               BugCheckParameter3_4,
                               Src,
                               v110,
                               v45);
      if ( NameInListWithStatus >= 0 )
      {
        v71 = v115;
        goto LABEL_149;
      }
LABEL_216:
      v16 = 1;
      v54 = Pool;
      goto LABEL_92;
    }
    v62 = 0;
    if ( (v13 & 0x8000u) == 0LL )
    {
      v63 = (ULONG_PTR *)&v117 + 1;
      do
      {
        if ( v62 >= 2 )
        {
          v64 = (ULONG_PTR *)((char *)v63 + (char *)v12 - ((char *)&v117 + 8) - 16);
        }
        else
        {
          v64 = v63;
        }
        CmpUnlockKcb(*v64);
        ++v62;
        ++v63;
      }
      while ( v62 <= (__int16)v13 );
    }
    for ( k = 0; k <= (__int16)v13 - 1; ++k )
    {
      if ( k >= 2 )
      {
        v85 = (PPRIVILEGE_SET)*((_QWORD *)v12 + k - 2);
      }
      else
      {
        v85 = Privileges[k - 1];
      }
      CmpLockKcbShared((__int64)v85);
    }
    if ( (__int16)v13 >= 2 )
    {
      CmpLockKcbExclusive(*((_QWORD *)v12 + (__int16)v13 - 2));
    }
    else
    {
      CmpLockKcbExclusive((__int64)Privileges[(__int16)v13 - 1]);
    }
    DeviceObject = v115;
    v14 = v112;
  }
  v76 = 0;
  if ( (v13 & 0x8000u) == 0LL )
  {
    v77 = (ULONG_PTR *)&v117 + 1;
    do
    {
      if ( v76 >= 2 )
      {
        v78 = (ULONG_PTR *)((char *)v77 + (char *)v12 - ((char *)&v117 + 8) - 16);
      }
      else
      {
        v78 = v77;
      }
      CmpUnlockKcb(*v78);
      ++v76;
      ++v77;
    }
    while ( v76 <= (__int16)v13 );
    v16 = 0;
  }
  v111 = 0;
  NameInListWithStatus = CmpPromoteKey((__int64)&v117, 0, 1);
  if ( NameInListWithStatus >= 0 )
  {
    DeviceObject = v115;
    v14 = 1;
    v112 = 1;
    v111 = 1;
    goto LABEL_26;
  }
LABEL_143:
  v54 = Pool;
LABEL_96:
  v26 = v111;
LABEL_97:
  v58 = 1;
LABEL_98:
  v59 = v115;
  if ( BugCheckParameter3 != -1 )
  {
    CmpFreeValue(*(_QWORD *)(v115 + 32), BugCheckParameter3);
  }
  if ( P )
  {
    CmpRundownUnitOfWork(P);
    ExFreePoolWithTag(P, 'wUMC');
  }
  if ( v114[0] )
  {
    v66 = *(unsigned int *)(v59 + 284);
    if ( (_DWORD)v66 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v59 + 32), v66);
    }
    *(_DWORD *)(v59 + 284) = -1;
    *(_DWORD *)(v59 + 280) = 0;
    *(_QWORD *)(v59 + 288) = 0LL;
  }
  if ( v16 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v59 + 32));
  }
  if ( v26 )
  {
    CmpUnlockKcbStack((__int64)&v117);
  }
  CmpDrainDelayDerefContext(&v139, 0);
  if ( v58 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v135 != &v135 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v135);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  v60 = v129;
  if ( NameInListWithStatus >= 0 && a7 && v129 )
  {
    *(_QWORD *)&v141 = __PAIR64__(a5, BugCheckParameter3_4);
    *((_QWORD *)&v141 + 1) = Src;
    SeAdtRegistryValueChangedAuditAlarm(0LL, (__int64)v129, 0LL, &String2->Length, v134, v138, (__int64)&v140, v121);
  }
  if ( *((_QWORD *)&v140 + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v140 + 1), 0x34414D43u);
  }
  if ( v60 )
  {
    CmpFreeTransientPoolWithTag(v60, 0x33414D43u);
  }
  if ( v54 )
  {
    CmSiFreeMemory(v54);
  }
  return (unsigned int)NameInListWithStatus;
}
