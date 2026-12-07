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
  __int64 v51; // r8
  _DWORD *v52; // rcx
  int v53; // eax
  bool v54; // cc
  struct _PRIVILEGE_SET *v55; // rsi
  PPRIVILEGE_SET v56; // rbx
  char *v57; // rdi
  __int64 v58; // rcx
  char v59; // r14
  __int64 v60; // r13
  void *v61; // rbx
  __int16 v63; // di
  ULONG_PTR *v64; // r15
  ULONG_PTR *v65; // rcx
  __int16 k; // r15
  ULONG_PTR v67; // rdx
  _QWORD *UnitOfWork; // rax
  _QWORD *v69; // rdi
  _QWORD *v70; // rdi
  unsigned int v71; // r12d
  __int64 v72; // r14
  PCUNICODE_STRING v73; // rcx
  unsigned int Length; // eax
  int v75; // eax
  __int64 v76; // rcx
  __int16 v77; // di
  ULONG_PTR *v78; // r15
  ULONG_PTR *v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rax
  struct _PRIVILEGE_SET *v84; // rcx
  PPRIVILEGE_SET v85; // rcx
  PPRIVILEGE_SET v86; // rcx
  __int64 SecurityCacheEntryForKcbStack; // rdi
  PVOID v88; // rax
  __int64 v89; // r13
  __int64 v90; // r9
  unsigned int v91; // ebx
  __int64 v92; // rax
  PKENLISTMENT *v93; // r15
  __int64 v94; // r12
  ULONG_PTR v95; // rcx
  __int64 CellPaged; // rax
  __int64 v97; // rcx
  bool v98; // zf
  __int64 v99; // r8
  int v100; // eax
  __int64 v101; // r8
  unsigned __int16 *v102; // rbx
  PKENLISTMENT v103; // rbx
  int v104; // eax
  int v105; // esi
  __int64 v106; // rcx
  bool IsValueTombstone; // di
  ULONG_PTR v108; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t v110; // [rsp+28h] [rbp-D8h]
  size_t v111; // [rsp+30h] [rbp-D0h]
  char v112; // [rsp+40h] [rbp-C0h]
  char v113; // [rsp+43h] [rbp-BDh]
  PPRIVILEGE_SET Pool; // [rsp+48h] [rbp-B8h]
  char v115[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v116; // [rsp+58h] [rbp-A8h]
  KPROCESSOR_MODE PreviousMode; // [rsp+60h] [rbp-A0h]
  __int128 v118; // [rsp+68h] [rbp-98h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+78h] [rbp-88h]
  unsigned int BugCheckParameter3; // [rsp+88h] [rbp-78h] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+8Ch] [rbp-74h]
  BOOL v122; // [rsp+90h] [rbp-70h]
  __int64 v123; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v124; // [rsp+A0h] [rbp-60h] BYREF
  int v125; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v126; // [rsp+A8h] [rbp-58h] BYREF
  PCUNICODE_STRING String2; // [rsp+B0h] [rbp-50h]
  __int64 v128; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  void *v130; // [rsp+D0h] [rbp-30h]
  ULONG_PTR BugCheckParameter4; // [rsp+D8h] [rbp-28h] BYREF
  char *v132; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v133; // [rsp+E8h] [rbp-18h] BYREF
  void *Src; // [rsp+F0h] [rbp-10h]
  struct _FILE_OBJECT *v135; // [rsp+F8h] [rbp-8h]
  __int128 v136; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v137; // [rsp+110h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v139; // [rsp+120h] [rbp+20h]
  __int128 v140; // [rsp+128h] [rbp+28h] BYREF
  __int128 v141; // [rsp+138h] [rbp+38h] BYREF
  __int128 v142; // [rsp+148h] [rbp+48h]
  UNICODE_STRING DestinationString; // [rsp+158h] [rbp+58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+168h] [rbp+68h] BYREF
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+88h] BYREF

  v139 = a6;
  v135 = a1;
  *((_QWORD *)&v136 + 1) = &v136;
  v7 = a1;
  Src = a4;
  *(_QWORD *)&v136 = &v136;
  BugCheckParameter3_4 = a3;
  v118 = 0LL;
  WORD1(v118) = -1;
  String2 = a2;
  v124 = 0;
  v133 = 0LL;
  v128 = 0LL;
  LODWORD(v126) = 0;
  v123 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  P = 0LL;
  v115[0] = 0;
  v125 = 0;
  v140 = 0LL;
  v132 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v116 = 0LL;
  HvpGetCellContextInitialize((__int64)&v128);
  HvpGetCellContextInitialize((__int64)&v123);
  CmpInitializeDelayDerefContext(&v140);
  v141 = 0LL;
  LODWORD(BugCheckParameter4) = -1;
  v142 = 0LL;
  BugCheckParameter3 = -1;
  v130 = 0LL;
  v122 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
LABEL_2:
  if ( CmpIsShutdownRundownActive() )
  {
    v59 = 0;
    NameInListWithStatus = -1073741431;
    v26 = 0;
    goto LABEL_213;
  }
  v9 = *v8;
  CmpLockRegistry();
  DeviceObject = (__int64)v7->DeviceObject;
  v116 = DeviceObject;
  if ( (*(_DWORD *)(*(_QWORD *)(DeviceObject + 32) + 160LL) & 0x100000) != 0 )
  {
    v55 = Privileges[1];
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
      v55 = Privileges[1];
      v26 = 0;
      v16 = 0;
      NameInListWithStatus = -1073741670;
      goto LABEL_97;
    }
  }
  v13 = *(__int16 *)(DeviceObject + 66);
  LOWORD(v118) = v11;
  Privileges[1] = v12;
  WORD1(v118) = v13;
  if ( (_WORD)v13 )
  {
    v83 = *(_QWORD *)(DeviceObject + 192);
    if ( !v83 )
    {
      goto LABEL_8;
    }
    do
    {
      v84 = *(struct _PRIVILEGE_SET **)(v83 + 16);
      if ( (__int16)v13 >= 2 )
      {
        *((_QWORD *)v12 + (__int16)v13 - 2) = v84;
      }
      else
      {
        Privileges[(__int16)v13 - 1] = v84;
        v12 = Privileges[1];
      }
      v83 = *(_QWORD *)(v83 + 24);
      LOWORD(v13) = v13 - 1;
    }
    while ( v83 );
  }
  else
  {
    Privileges[v13 - 1] = (PPRIVILEGE_SET)DeviceObject;
    v12 = Privileges[1];
  }
  LOWORD(v13) = WORD1(v118);
  Pool = v12;
LABEL_8:
  if ( *(_QWORD *)&v7->FinalStatus || v7->RelatedFileObject )
  {
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v118);
    v14 = 1;
  }
  else
  {
    v17 = 0;
    if ( (v13 & 0x8000u) == 0LL )
    {
      v18 = (__int64 *)&v118 + 1;
      do
      {
        if ( v17 >= 2 )
        {
          v19 = (__int64 *)((char *)v18 + (char *)v12 - ((char *)&v118 + 8) - 16);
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
      v7 = v135;
    }
    v14 = 0;
  }
  v113 = v14;
  v112 = 1;
  if ( *(_QWORD *)&v7->FinalStatus || v7->RelatedFileObject )
  {
    if ( !CmpIsKeyDeletedForKeyBody((__int64)v7, 0LL) )
    {
      NameInListWithStatus = CmpTransSearchAddTransFromKeyBody((__int64)v7, &v132);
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
    v98 = ((__int64)v7->PrivateCacheMap & 1) == 0;
LABEL_238:
    NameInListWithStatus = -1073740763;
    if ( v98 )
    {
      NameInListWithStatus = -1073741444;
    }
    goto LABEL_143;
  }
LABEL_25:
  v20 = v132;
  while ( 1 )
  {
LABEL_26:
    v21 = v135;
    if ( CmpIsKeyDeletedForKeyBody((__int64)v135, (__int64)v20) )
    {
      v16 = 0;
      v98 = ((__int64)v21->PrivateCacheMap & 1) == 0;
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
      v69 = UnitOfWork;
      if ( !UnitOfWork )
      {
        NameInListWithStatus = -1073741670;
        goto LABEL_15;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, DeviceObject);
      NameInListWithStatus = CmpTransEnlistUowInCmTrans(v69, (__int64)v20);
      if ( NameInListWithStatus < 0 )
      {
        goto LABEL_15;
      }
      v70 = P;
      if ( !CmpLockIXLockIntent((unsigned int *)(DeviceObject + 248), (__int64)P)
        || !CmpLockIXLockExclusive(DeviceObject + 264, v70, 1) )
      {
        goto LABEL_14;
      }
      HvLockHiveFlusherShared(*(_QWORD *)(DeviceObject + 32));
      v16 = 1;
      NameInListWithStatus = CmpCloneKCBValueListForTrans(v116, (__int64)v20, v115);
      if ( NameInListWithStatus < 0 )
      {
        goto LABEL_143;
      }
      v27 = v116;
      HvUnlockHiveFlusherShared(*(_QWORD *)(v116 + 32));
    }
    else
    {
      if ( *(int *)(DeviceObject + 248) < 0 )
      {
        NameInListWithStatus = CmpSnapshotTxOwnerArray((unsigned int *)(DeviceObject + 248), &v124, (void ***)&v133);
        if ( NameInListWithStatus < 0 )
        {
          goto LABEL_15;
        }
        NameInListWithStatus = 0;
        DestinationString = 0LL;
        v137 = 0LL;
        RtlInitUnicodeString(&DestinationString, 0LL);
        v22 = v124;
        if ( v124 && (unsigned int)dword_140E09F68 > 4 && tlgKeywordOn((__int64)&dword_140E09F68, 1LL) )
        {
          v100 = CmpConstructNameFromKcbNameBlocks(DeviceObject, &v137);
          v102 = v137;
          if ( v100 >= 0 )
          {
            CmpLogTransactionAbortedByName(v137, 1, v101, v22);
          }
          if ( v102 )
          {
            CmpFreeTransientPoolWithTag(v102, 0x624E4D43u);
          }
        }
        if ( DestinationString.Buffer )
        {
          CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
        }
        v23 = 0;
        if ( (v13 & 0x8000u) == 0LL )
        {
          v24 = (ULONG_PTR *)&v118 + 1;
          do
          {
            if ( v23 >= 2 )
            {
              v25 = (ULONG_PTR *)((char *)v24 + (char *)v12 - ((char *)&v118 + 8) - 16);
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
        v118 = 0LL;
        WORD1(v118) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        if ( (_DWORD)v22 )
        {
          v93 = (PKENLISTMENT *)v133;
          v94 = v22;
          do
          {
            if ( ((unsigned __int8)*v93 & 1) != 0 )
            {
              v103 = (PKENLISTMENT)((unsigned __int64)*v93 & 0xFFFFFFFFFFFFFFFEuLL);
              v104 = CmpRollbackLightWeightTransaction((__int64)v103);
            }
            else
            {
              v104 = TmRollbackEnlistment(*v93, 0LL);
              v103 = *v93;
            }
            v105 = v104;
            ObfDereferenceObject(v103);
            if ( v105 < 0
              && NameInListWithStatus >= 0
              && (((v105 + 1072103405) & 0xFFFFFFFC) != 0 || v105 == -1072103404) )
            {
              NameInListWithStatus = v105;
            }
            ++v93;
            --v94;
          }
          while ( v94 );
          v26 = 0;
          ExFreePoolWithTag(v133, '64MC');
        }
        if ( (unsigned int)++v125 > 0xA )
        {
          Interval.QuadPart = -10000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v125 = 0;
        }
        if ( NameInListWithStatus < 0 )
        {
          v55 = Privileges[1];
          v16 = 0;
          v59 = 0;
          goto LABEL_98;
        }
LABEL_46:
        v7 = v135;
        goto LABEL_2;
      }
      if ( *(_DWORD *)(DeviceObject + 264) )
      {
        NameInListWithStatus = CmpSnapshotTxOwnerArray((unsigned int *)(DeviceObject + 264), &v124, (void ***)&v133);
        if ( NameInListWithStatus >= 0 )
        {
          v91 = v124;
          CmpLogTransactionAbortedWithChildName(DeviceObject, 0LL, 1, v90, v124);
          CmpUnlockKcbStack((__int64)&v118);
          v26 = 0;
          if ( v12 )
          {
            CmSiFreeMemory(v12);
          }
          v118 = 0LL;
          WORD1(v118) = -1;
          *(_OWORD *)Privileges = 0LL;
          CmpUnlockRegistry();
          v59 = 0;
          NameInListWithStatus = CmpRollbackTransactionArray(v91, (PVOID *)v133, v99, &v125);
          if ( NameInListWithStatus >= 0 )
          {
            goto LABEL_46;
          }
LABEL_213:
          v55 = Privileges[1];
          v16 = 0;
          goto LABEL_98;
        }
LABEL_15:
        v16 = 0;
        goto LABEL_143;
      }
      v27 = v116;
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
      DeviceObject = v116;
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
      DeviceObject = v116;
      v14 = 1;
      v113 = 1;
      if ( *(struct _KTHREAD **)(v116 + 56) == KeGetCurrentThread() )
      {
        LOWORD(v13) = WORD1(v118);
        v20 = v132;
        Pool = Privileges[1];
      }
      else
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v116 + 48), 1LL, 17LL) != 17 )
        {
          v13 = SWORD1(v118);
          v12 = Privileges[1];
          v31 = 0;
          Pool = Privileges[1];
          if ( (SWORD1(v118) & 0x8000u) == 0 )
          {
            v32 = (ULONG_PTR *)&v118 + 1;
            v33 = (char *)Privileges[1] - ((char *)&v118 + 8) - 16;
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
              v85 = (PPRIVILEGE_SET)*((_QWORD *)v12 + j - 2);
            }
            else
            {
              v85 = Privileges[j - 1];
            }
            CmpLockKcbShared((__int64)v85);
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
        LOWORD(v13) = WORD1(v118);
        v20 = v132;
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
        NameInListWithStatus = HvpMarkCellDirty(*(_QWORD *)(v116 + 32), *(unsigned int *)(v116 + 40), 0, 0);
        if ( NameInListWithStatus < 0 )
        {
          goto LABEL_143;
        }
      }
      v37 = v116;
      v38 = *(_QWORD *)(v116 + 32);
      v39 = *(unsigned int *)(v116 + 40);
      if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v38, v39, &v128);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v38, v39, (__int64)&v128);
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
                                 (unsigned int *)&v126,
                                 &BugCheckParameter4);
        if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
        {
          v55 = Pool;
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
                                 (unsigned int *)&v126,
                                 &BugCheckParameter4);
        if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
        {
          goto LABEL_157;
        }
      }
      v43 = BugCheckParameter4;
      if ( a7 )
      {
        SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v118, (__int64)v20, 0LL);
        v88 = CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x33414D43u);
        v89 = (__int64)v88;
        if ( !v88 )
        {
          NameInListWithStatus = -1073741670;
          goto LABEL_216;
        }
        memmove(
          v88,
          (const void *)(SecurityCacheEntryForKcbStack + 32),
          *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
        v92 = v89;
        v44 = v116;
        v130 = (void *)v92;
        if ( v43 == -1 )
        {
          v122 = 0;
          v130 = (void *)v92;
        }
        else
        {
          v95 = *(_QWORD *)(v116 + 32);
          if ( (*(_BYTE *)(v95 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(v95, v43, &v123);
          }
          else
          {
            CellPaged = HvpGetCellPaged(v95, v43, (__int64)&v123);
          }
          IsValueTombstone = CmpIsValueTombstone(*(_QWORD *)(v44 + 32), CellPaged);
          v98 = (*(_BYTE *)(v106 + 140) & 1) == 0;
          v122 = !IsValueTombstone;
          if ( v98 )
          {
            HvpReleaseCellPaged(v106, (unsigned int *)&v123);
          }
          else
          {
            HvpReleaseCellFlat(v106, (__int64)&v123);
          }
          if ( !IsValueTombstone )
          {
            NameInListWithStatus = CmpGetValueForAudit(*(_QWORD *)(v44 + 32), v43, (__int64)&v141, 0x34414D43u);
            if ( NameInListWithStatus < 0 )
            {
              v16 = 1;
              v55 = Pool;
              goto LABEL_93;
            }
          }
        }
      }
      else
      {
        v44 = v116;
      }
      v45 = *(_DWORD *)(v44 + 40) >> 31;
      v46 = *(_QWORD *)(v116 + 32);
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
          v47 = v116;
          v48 = *(_QWORD *)(v116 + 32);
          v49 = (unsigned int *)(v116 + 280);
          if ( v43 != -1 )
          {
            v50 = v126;
            CmpSwapValueInList(v48, BugCheckParameter3, v126, v116 + 280);
            goto LABEL_83;
          }
          v50 = *v49;
          NameInListWithStatus = CmpAddValueToListEx(
                                   v48,
                                   BugCheckParameter3,
                                   *v49,
                                   1LL,
                                   (unsigned int *)(v116 + 280),
                                   1);
          if ( NameInListWithStatus >= 0 )
          {
LABEL_83:
            HvUnlockHiveFlusherShared(*(_QWORD *)(v47 + 32));
            v52 = P;
            if ( v43 == -1 )
            {
              v53 = 4;
            }
            else
            {
              *((_DWORD *)P + 22) = v43;
              v53 = 5;
            }
            v52[17] = v53;
            v52[23] = BugCheckParameter3;
            v52[18] = v45;
            NameInListWithStatus = CmAddLogForAction((__int64)v52, 1u, v51);
            if ( NameInListWithStatus < 0 )
            {
              if ( v41 )
              {
                v97 = *(_QWORD *)(v47 + 32);
                if ( (*(_BYTE *)(v97 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v97, (__int64)&v128);
                }
                else
                {
                  HvpReleaseCellPaged(v97, (unsigned int *)&v128);
                }
                v41 = 0LL;
              }
              HvLockHiveFlusherShared(*(_QWORD *)(v47 + 32));
              v108 = *(_QWORD *)(v47 + 32);
              if ( v43 == -1 )
              {
                CmpRemoveValueFromList(v108, v50, (unsigned int *)(v47 + 280));
              }
              else
              {
                CmpSwapValueInList(v108, v43, v50, v47 + 280);
              }
              HvUnlockHiveFlusherShared(*(_QWORD *)(v47 + 32));
              v55 = Privileges[1];
              v16 = 0;
              v44 = v47;
              goto LABEL_93;
            }
            LOWORD(v13) = WORD1(v118);
            v16 = 0;
            goto LABEL_87;
          }
          v16 = 1;
          v44 = v47;
          v55 = Pool;
LABEL_93:
          if ( v41 )
          {
            v58 = *(_QWORD *)(v44 + 32);
            if ( (*(_BYTE *)(v58 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v58, (__int64)&v128);
            }
            else
            {
              HvpReleaseCellPaged(v58, (unsigned int *)&v128);
            }
          }
          goto LABEL_96;
        }
        v16 = 1;
LABEL_157:
        v55 = Pool;
LABEL_92:
        v44 = v116;
        goto LABEL_93;
      }
      if ( v43 != -1 )
      {
        if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
        {
          v80 = HvpGetCellFlat(v46, v43, &v123);
        }
        else
        {
          v80 = HvpGetCellPaged(v46, v43, (__int64)&v123);
        }
        v72 = v116;
        LODWORD(v110) = a5;
        v81 = CmpSetValueKeyExisting(*(_QWORD *)(v116 + 32), v43, v80, BugCheckParameter3_4, (char *)Src, v110, v45);
        v82 = *(_QWORD *)(v72 + 32);
        NameInListWithStatus = v81;
        if ( (*(_BYTE *)(v82 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v82, (__int64)&v123);
        }
        else
        {
          HvpReleaseCellPaged(v82, (unsigned int *)&v123);
        }
        if ( NameInListWithStatus < 0 )
        {
          v16 = 1;
          v44 = v72;
          v55 = Pool;
          goto LABEL_93;
        }
        v71 = a5;
LABEL_149:
        v73 = String2;
        Length = String2->Length;
        if ( *(_DWORD *)(v41 + 60) < Length )
        {
          *(_DWORD *)(v41 + 60) = Length;
          *(_WORD *)(v72 + 178) = v73->Length;
        }
        if ( *(_DWORD *)(v41 + 64) < v71 )
        {
          *(_DWORD *)(v41 + 64) = v71;
          *(_DWORD *)(v72 + 180) = v71;
        }
        *(_QWORD *)(v41 + 4) = v9;
        v98 = (*(_DWORD *)(v72 + 184) & 0x400000) == 0;
        *(_QWORD *)(v72 + 168) = v9;
        if ( v98 && (*(_DWORD *)(v72 + 8) & 8) != 0 )
        {
          CmpDelayDerefKeyControlBlock(*(_QWORD *)(v72 + 104), (__int64)&v140);
          *(_QWORD *)(v72 + 104) = 0LL;
          *(_WORD *)(v72 + 8) &= ~8u;
        }
        v75 = *(_DWORD *)(v41 + 36);
        *(_DWORD *)(v72 + 100) = *(_DWORD *)(v41 + 40);
        v76 = *(_QWORD *)(v72 + 32);
        *(_DWORD *)(v72 + 96) = v75;
        HvUnlockHiveFlusherShared(v76);
        v16 = 0;
LABEL_87:
        BugCheckParameter3 = -1;
        P = 0LL;
        v115[0] = 0;
        _mm_lfence();
        v54 = (__int16)v13 < 2;
        v55 = Privileges[1];
        if ( v54 )
        {
          v56 = Privileges[SWORD1(v118) - 1];
        }
        else
        {
          v56 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v118) - 2);
        }
        v57 = v132;
        CmpReportNotifyHelper((__int64)&v118, *(_QWORD *)&v56[1].Privilege[0].Luid.HighPart, (__int64)v132, 4, &v136);
        if ( *(_QWORD *)&v56[1].Privilege[0].Luid.HighPart != CmpMasterHive )
        {
          CmpReportNotifyHelper((__int64)&v118, CmpMasterHive, (__int64)v57, 4, &v136);
        }
        NameInListWithStatus = 0;
        goto LABEL_92;
      }
      v71 = a5;
      LODWORD(v111) = a5;
      NameInListWithStatus = CmpSetValueKeyNew(
                               v46,
                               v41,
                               (const void **)String2,
                               v126,
                               BugCheckParameter3_4,
                               Src,
                               v111,
                               v45);
      if ( NameInListWithStatus >= 0 )
      {
        v72 = v116;
        goto LABEL_149;
      }
LABEL_216:
      v16 = 1;
      v55 = Pool;
      goto LABEL_92;
    }
    v63 = 0;
    if ( (v13 & 0x8000u) == 0LL )
    {
      v64 = (ULONG_PTR *)&v118 + 1;
      do
      {
        if ( v63 >= 2 )
        {
          v65 = (ULONG_PTR *)((char *)v64 + (char *)v12 - ((char *)&v118 + 8) - 16);
        }
        else
        {
          v65 = v64;
        }
        CmpUnlockKcb(*v65);
        ++v63;
        ++v64;
      }
      while ( v63 <= (__int16)v13 );
    }
    for ( k = 0; k <= (__int16)v13 - 1; ++k )
    {
      if ( k >= 2 )
      {
        v86 = (PPRIVILEGE_SET)*((_QWORD *)v12 + k - 2);
      }
      else
      {
        v86 = Privileges[k - 1];
      }
      CmpLockKcbShared((__int64)v86);
    }
    if ( (__int16)v13 >= 2 )
    {
      CmpLockKcbExclusive(*((_QWORD *)v12 + (__int16)v13 - 2));
    }
    else
    {
      CmpLockKcbExclusive((__int64)Privileges[(__int16)v13 - 1]);
    }
    DeviceObject = v116;
    v14 = v113;
  }
  v77 = 0;
  if ( (v13 & 0x8000u) == 0LL )
  {
    v78 = (ULONG_PTR *)&v118 + 1;
    do
    {
      if ( v77 >= 2 )
      {
        v79 = (ULONG_PTR *)((char *)v78 + (char *)v12 - ((char *)&v118 + 8) - 16);
      }
      else
      {
        v79 = v78;
      }
      CmpUnlockKcb(*v79);
      ++v77;
      ++v78;
    }
    while ( v77 <= (__int16)v13 );
    v16 = 0;
  }
  v112 = 0;
  NameInListWithStatus = CmpPromoteKey((__int64)&v118, 0, 1);
  if ( NameInListWithStatus >= 0 )
  {
    DeviceObject = v116;
    v14 = 1;
    v113 = 1;
    v112 = 1;
    goto LABEL_26;
  }
LABEL_143:
  v55 = Pool;
LABEL_96:
  v26 = v112;
LABEL_97:
  v59 = 1;
LABEL_98:
  v60 = v116;
  if ( BugCheckParameter3 != -1 )
  {
    CmpFreeValue(*(_QWORD *)(v116 + 32), BugCheckParameter3);
  }
  if ( P )
  {
    CmpRundownUnitOfWork(P);
    ExFreePoolWithTag(P, 'wUMC');
  }
  if ( v115[0] )
  {
    v67 = *(unsigned int *)(v60 + 284);
    if ( (_DWORD)v67 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v60 + 32), v67);
    }
    *(_DWORD *)(v60 + 284) = -1;
    *(_DWORD *)(v60 + 280) = 0;
    *(_QWORD *)(v60 + 288) = 0LL;
  }
  if ( v16 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v60 + 32));
  }
  if ( v26 )
  {
    CmpUnlockKcbStack((__int64)&v118);
  }
  CmpDrainDelayDerefContext(&v140, 0);
  if ( v59 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v136 != &v136 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v136);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  v61 = v130;
  if ( NameInListWithStatus >= 0 && a7 && v130 )
  {
    *(_QWORD *)&v142 = __PAIR64__(a5, BugCheckParameter3_4);
    *((_QWORD *)&v142 + 1) = Src;
    SeAdtRegistryValueChangedAuditAlarm(0LL, (__int64)v130, 0LL, &String2->Length, v135, v139, (__int64)&v141, v122);
  }
  if ( *((_QWORD *)&v141 + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v141 + 1), 0x34414D43u);
  }
  if ( v61 )
  {
    CmpFreeTransientPoolWithTag(v61, 0x33414D43u);
  }
  if ( v55 )
  {
    CmSiFreeMemory(v55);
  }
  return (unsigned int)NameInListWithStatus;
}
