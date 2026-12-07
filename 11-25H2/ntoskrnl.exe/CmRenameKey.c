/*
 * XREFs of CmRenameKey
 * Callers:
 *     NtRenameKey
 * Callees:
 *     __security_check_cookie
 *     CmpAbortRollbackPacket
 *     CmpAddSubKeyToList
 *     CmpAllocateLayerInfoForKcb
 *     CmpCheckKcbStackAccess
 *     CmpCleanupKcbStack
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDereferenceSecurityNode
 *     CmpDiscardKcb
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpDrainDelayDerefContext
 *     CmpDuplicateIndex
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeIndexByCell
 *     CmpFreeKeyByCell
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetNameControlBlock
 *     CmpHashUnicodeComponent
 *     CmpInitializeDelayDerefContext
 *     CmpInsertKeyHash
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpIsKeyStackDeleted
 *     CmpIsShutdownRundownActive
 *     CmpKeyEnumStackReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkAllChildrenDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpNameSize
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpPromoteKey
 *     CmpPromoteSubtree
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceSecurityNode
 *     CmpRemoveKeyHash
 *     CmpRemoveSubKeyFromList
 *     CmpReportNotify
 *     CmpResetKeyNodeStack
 *     CmpSearchForOpenSubKeys
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKcbStack
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorGetCurrentKeyStacks
 *     CmpSubtreeEnumeratorInitialize
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmpUpdateParentForEachSon
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmRenameKey(ULONG_PTR a1, unsigned __int16 *a2, char a3)
{
  char v3; // bl
  _QWORD *v4; // r12
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // rdi
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  int started; // r14d
  __int64 v11; // rcx
  char *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  int v20; // edi
  unsigned int v21; // ebx
  __int64 v22; // rcx
  unsigned int v23; // edi
  ULONG_PTR KcbInHashEntryByName; // rax
  ULONG_PTR v25; // r11
  __int64 v26; // r14
  __int64 v27; // r8
  ULONG_PTR v28; // r10
  __int16 i; // r9
  __int64 KcbAtLayerHeight; // rax
  __int16 v31; // r9
  char v32; // r12
  __int64 v33; // rcx
  __int64 v34; // r12
  _WORD *v35; // rbx
  __int16 v36; // r12
  __int64 v37; // r9
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v39; // rcx
  __int16 v40; // r14
  ULONG_PTR v41; // r10
  __int64 CellFlat; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  char v47; // bl
  char v48; // si
  ULONG_PTR v49; // r14
  __int16 j; // ax
  __int64 v51; // rax
  __int64 v52; // rcx
  ULONG_PTR v53; // rax
  ULONG_PTR v54; // r14
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  unsigned __int64 v58; // rax
  ULONG_PTR v59; // rdx
  ULONG_PTR v60; // rdx
  unsigned __int16 v61; // ax
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 EntryAtLayerHeight; // rax
  __int64 v66; // rcx
  __int64 v67; // rbx
  __m128i *v68; // r14
  unsigned __int16 v69; // ax
  __int64 v70; // rbx
  __int64 v71; // rbx
  __int64 v72; // rcx
  unsigned __int64 v73; // rbx
  ULONG_PTR v74; // rdx
  ULONG_PTR v75; // rdx
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // r14
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  unsigned int v80; // edx
  unsigned __int64 v81; // rax
  char v82; // cl
  __int64 v83; // rcx
  _QWORD *v84; // rax
  __int64 v85; // rdx
  _QWORD *v86; // rcx
  ULONG_PTR v87; // rcx
  __int64 v88; // rcx
  char v89; // r8
  _DWORD *v90; // rax
  void *v91; // rcx
  __int64 v92; // rbx
  __int64 v93; // rdi
  int v94; // eax
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rcx
  char v99; // [rsp+50h] [rbp-B0h]
  char v100; // [rsp+52h] [rbp-AEh]
  bool v101; // [rsp+54h] [rbp-ACh]
  _DWORD *NameControlBlock; // [rsp+58h] [rbp-A8h]
  __int16 v104; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-98h]
  unsigned int v106; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v107; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v108; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v110; // [rsp+88h] [rbp-78h] BYREF
  __m128i *v111; // [rsp+90h] [rbp-70h]
  ULONG_PTR v112; // [rsp+98h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  __int64 v114; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v115; // [rsp+B0h] [rbp-50h] BYREF
  int v116; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v117; // [rsp+C4h] [rbp-3Ch]
  __int64 v118; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v119; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v120; // [rsp+D8h] [rbp-28h]
  __int64 v121; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v122; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v123; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v124; // [rsp+100h] [rbp+0h] BYREF
  __int64 v125; // [rsp+108h] [rbp+8h] BYREF
  __int64 v126; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v127; // [rsp+118h] [rbp+18h] BYREF
  char *v128; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v129[2]; // [rsp+128h] [rbp+28h] BYREF
  _OWORD v130[2]; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v131[2]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v132; // [rsp+190h] [rbp+90h] BYREF
  __int64 v133; // [rsp+198h] [rbp+98h]
  __int16 v134[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v135; // [rsp+1F0h] [rbp+F0h]

  v111 = (__m128i *)a2;
  v3 = a3;
  v122 = (_QWORD *)a1;
  v4 = (_QWORD *)a1;
  v128 = 0LL;
  v121 = 0LL;
  v118 = 0LL;
  v125 = 0LL;
  v123 = 0LL;
  v119 = 0LL;
  v116 = 0;
  v124 = 0LL;
  memset_0(&v132, 0, 0x68uLL);
  v126 = 0LL;
  BugCheckParameter2 = 0LL;
  v112 = 0LL;
  memset(v129, 0, sizeof(v129));
  WORD1(v129[0]) = -1;
  memset(v130, 0, sizeof(v130));
  WORD1(v130[0]) = -1;
  v5 = 0LL;
  memset(v131, 0, sizeof(v131));
  WORD1(v131[0]) = -1;
  v6 = 0LL;
  v115 = 0LL;
  v7 = 0LL;
  BugCheckParameter3 = 0LL;
  HvpGetCellContextInitialize((__int64)&v121);
  HvpGetCellContextInitialize((__int64)&v118);
  v114 = 0LL;
  v110 = -1;
  HvpGetCellContextInitialize((__int64)&v125);
  HvpGetCellContextInitialize((__int64)&v119);
  v117 = v8;
  v120 = 0LL;
  HvpGetCellContextInitialize((__int64)&v124);
  NameControlBlock = 0LL;
  v106 = v9;
  v107 = v9;
  v100 = 0;
  CmpSubtreeEnumeratorInitialize(&v132);
  CmpInitializeDelayDerefContext(&v123);
  while ( 1 )
  {
    v108 = v7;
    if ( CmpIsShutdownRundownActive() )
    {
      break;
    }
    CmpLockRegistryExclusive();
    v5 = v4[1];
    v99 = 1;
    v6 = *(_QWORD *)(v5 + 72);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v129, v5);
    if ( started < 0 )
    {
      goto LABEL_88;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v130, v6);
    if ( started < 0 )
    {
      goto LABEL_203;
    }
    if ( (*(_DWORD *)(v5 + 8) & 0x180) != 0
      || (v11 = *(_QWORD *)(v5 + 32), (*(_DWORD *)(v11 + 160) & 0x100000) != 0)
      || v11 == CmpMasterHive
      || (*(_DWORD *)(v5 + 184) & 0x40000) != 0 )
    {
      started = -1073741790;
LABEL_203:
      v34 = 0LL;
LABEL_43:
      v35 = 0LL;
LABEL_136:
      v48 = v99;
      goto LABEL_137;
    }
    started = CmpPerformKeyBodyDeletionCheck((__int64)v4, 0LL);
    if ( started < 0 )
    {
      goto LABEL_88;
    }
    if ( v4[7] || v4[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)v4, &v128);
      if ( started < 0 )
      {
        goto LABEL_88;
      }
      v12 = v128;
      started = CmpPerformKeyBodyDeletionCheck((__int64)v4, (__int64)v128);
      if ( started < 0 )
      {
        goto LABEL_88;
      }
      if ( v12 )
      {
        CmpLogUnsupportedOperation(0x18u);
        started = -1073741822;
        goto LABEL_88;
      }
      v3 = a3;
    }
    else
    {
      v128 = 0LL;
    }
    started = CmpCheckKcbStackAccess((__int64)v130, 0LL, v3, 4u, 0);
    if ( started < 0 )
    {
      goto LABEL_88;
    }
    started = CmpDoAccessCheckOnLayeredSubtree(
                (__int64)v129,
                v13,
                0LL,
                v3,
                *(_WORD *)(v5 + 66) != 0 ? 196633 : 0x10000,
                1);
    if ( started < 0 )
    {
      goto LABEL_88;
    }
    CmpFlushNotifiesOnKeyBodyList(v5, 0LL, (__int64)&v123, 1);
    CmpReportNotify(v5, v14, 1, 0LL);
    v16 = CmpTryAcquireKcbIXLocks(v5, 1, v15, (unsigned int *)&v115);
    started = v16;
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741267 )
    {
LABEL_86:
      v34 = 0LL;
      v35 = 0LL;
LABEL_135:
      v7 = BugCheckParameter3;
      goto LABEL_136;
    }
    started = CmpTryAcquireKcbIXLocks(v6, 1, v17, (unsigned int *)&v115);
    if ( started != -1073741267 )
    {
      v101 = v16 == -1073741267;
      if ( started < 0 )
      {
        v34 = 0LL;
        v35 = 0LL;
        goto LABEL_135;
      }
      if ( v16 != -1073741267 )
      {
        v19 = CmpHashUnicodeComponent(v111);
        v20 = 37 * *(_DWORD *)(v6 + 16);
        v21 = v19;
        v22 = *(_QWORD *)(v6 + 32);
        v127 = v19;
        v23 = v19 + v20;
        KcbInHashEntryByName = CmpFindKcbInHashEntryByName(v22, v23, v6, (__int64)v111);
        v25 = 0LL;
        BugCheckParameter2 = KcbInHashEntryByName;
        v26 = KcbInHashEntryByName;
        if ( KcbInHashEntryByName )
        {
          CmpReferenceKeyControlBlock(KcbInHashEntryByName);
          LODWORD(BugCheckParameter4) = *(_DWORD *)(v26 + 40);
          HIDWORD(BugCheckParameter4) = BugCheckParameter4;
          started = CmpStartKcbStackForTopLayerKcb((__int64)v131, v26);
          if ( started < 0 )
          {
            goto LABEL_86;
          }
          if ( !CmpIsKeyStackDeleted((__int64)v131, 0LL) )
          {
            started = -1073741535;
            v34 = 0LL;
            v35 = 0LL;
            goto LABEL_135;
          }
          v28 = BugCheckParameter2;
          for ( i = *(_WORD *)(BugCheckParameter2 + 66); i >= 0; i = v31 - 1 )
          {
            KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v131, i);
            if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, (__int64)v4) == 1 )
            {
              v32 = 1;
              goto LABEL_33;
            }
          }
          v32 = v100;
LABEL_33:
          v100 = v32;
          started = CmpTryAcquireKcbIXLocks(v28, 1, v27, (unsigned int *)&v115);
          if ( started == -1073741267 )
          {
            v101 = 1;
          }
          else if ( started < 0 )
          {
            goto LABEL_87;
          }
          started = CmpPrepareToInvalidateAllHigherLayerKcbs(BugCheckParameter2, 2, (__int64)&v115);
          if ( started == -1073741267 )
          {
            v101 = 1;
          }
          else if ( started < 0 )
          {
LABEL_87:
            v7 = v108;
LABEL_88:
            v34 = 0LL;
            v35 = 0LL;
            goto LABEL_136;
          }
          started = CmpPrepareForSubtreeInvalidation(BugCheckParameter2, 0, (__int64)&v115);
          if ( started == -1073741267 )
          {
            v33 = v108;
            v34 = 0LL;
            v101 = 1;
LABEL_71:
            BugCheckParameter3 = v33;
          }
          else
          {
            v100 = v32;
            v34 = 0LL;
            BugCheckParameter3 = v108;
            if ( started < 0 )
            {
              v7 = v108;
              goto LABEL_43;
            }
          }
        }
        else
        {
          HIDWORD(BugCheckParameter4) = -1;
          v36 = *(_WORD *)(v6 + 66);
          BugCheckParameter3 = 0LL;
          while ( 1 )
          {
            if ( v36 < 0 )
            {
              v41 = 0LL;
              goto LABEL_59;
            }
            v108 = CmpGetKcbAtLayerHeight((__int64)v130, v36);
            if ( (unsigned int)CmpGetEffectiveKcbSemantics(v108, v37) == 1 )
            {
              v40 = -1;
              v41 = 0LL;
              goto LABEL_60;
            }
            if ( *(_DWORD *)(v108 + 40) != -1 )
            {
              KeyNodeForKcb = CmpGetKeyNodeForKcb(v108, (unsigned int *)&v118, 1);
              started = CmpFindSubKeyByNameWithStatus(
                          *(_QWORD *)(v108 + 32),
                          KeyNodeForKcb,
                          (unsigned __int16 *)v111,
                          (_DWORD *)&BugCheckParameter4 + 1);
              v39 = *(_QWORD *)(v108 + 32);
              if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v39, (__int64)&v118);
              }
              else
              {
                HvpReleaseCellPaged(v39, (unsigned int *)&v118);
              }
              v25 = 0LL;
              if ( started >= 0 )
              {
                v40 = v36;
                v41 = *(_QWORD *)(v108 + 32);
                BugCheckParameter3 = v41;
                goto LABEL_60;
              }
              if ( started != -1073741772 )
              {
                v34 = 0LL;
                v7 = 0LL;
                v35 = 0LL;
                goto LABEL_136;
              }
              if ( (unsigned int)CmpGetEffectiveKcbSemantics(v108, (__int64)v122) )
              {
                break;
              }
            }
            --v36;
          }
          v41 = v25;
LABEL_59:
          v40 = -1;
LABEL_60:
          LODWORD(BugCheckParameter4) = HIDWORD(BugCheckParameter4);
          if ( HIDWORD(BugCheckParameter4) == -1 )
          {
            v100 = v25;
            v34 = v25;
            goto LABEL_72;
          }
          if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v41, HIDWORD(BugCheckParameter4), &v121);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v41, HIDWORD(BugCheckParameter4), (__int64)&v121);
          }
          v34 = CellFlat;
          if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(BugCheckParameter3, CellFlat) != 1 )
          {
            v35 = 0LL;
            started = -1073741535;
            v7 = v43;
            v48 = 1;
            goto LABEL_137;
          }
          if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v43, (__int64)&v121);
          }
          else
          {
            HvpReleaseCellPaged(v43, (unsigned int *)&v121);
          }
          v33 = 0LL;
          v100 = 1;
          v34 = 0LL;
          if ( v40 != *(_WORD *)(v6 + 66) )
          {
            BugCheckParameter4 = -1LL;
            goto LABEL_71;
          }
        }
LABEL_72:
        v44 = CmpPrepareToInvalidateAllHigherLayerKcbs(v5, 2, (__int64)&v115);
        started = v44;
        if ( v44 == -1073741267 )
        {
          v101 = 1;
        }
        else if ( v44 < 0 )
        {
          goto LABEL_134;
        }
        if ( !*(_WORD *)(v5 + 66) )
        {
          goto LABEL_78;
        }
        v46 = CmpPrepareForSubtreeInvalidation(v5, 0, (__int64)&v115);
        started = v46;
        if ( v46 != -1073741267 )
        {
          if ( v46 < 0 )
          {
            goto LABEL_134;
          }
LABEL_78:
          if ( !v101 )
          {
            v49 = BugCheckParameter2;
            if ( BugCheckParameter2 )
            {
              CmpInvalidateAllHigherLayerKcbs(BugCheckParameter2, 8, 2, (__int64)&v123);
              CmpInvalidateSubtree(v49, 8u, 0, (__int64)&v123, 0LL);
              CmpFlushNotifiesOnKeyBodyList(v49, 8LL, (__int64)&v123, 1);
              CmpMarkKeyUnbacked(v49, (__int64)&v123);
              CmpDiscardKcb(v49);
            }
            CmpInvalidateAllHigherLayerKcbs(v5, 8, 2, (__int64)&v123);
            if ( *(_WORD *)(v5 + 66) )
            {
              CmpInvalidateSubtree(v5, 8u, 0, (__int64)&v123, 0LL);
            }
            for ( j = 0; ; j = v104 + 1 )
            {
              v104 = j;
              if ( j >= *(__int16 *)(v5 + 66) )
              {
                break;
              }
              v51 = CmpGetKcbAtLayerHeight((__int64)v130, j);
              v52 = *(_QWORD *)(v6 + 32);
              v108 = v51;
              v53 = CmpFindKcbInHashEntryByName(v52, v23, v6, (__int64)v111);
              v122 = (_QWORD *)v53;
              v54 = v53;
              if ( v53 )
              {
                CmpReferenceKeyControlBlock(v53);
                CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v112);
                v112 = v54;
              }
              else
              {
                if ( *(_DWORD *)(v108 + 40) == -1 )
                {
                  goto LABEL_106;
                }
                v55 = CmpGetKeyNodeForKcb(v108, (unsigned int *)&v118, 1);
                started = CmpFindSubKeyByNameWithStatus(*(_QWORD *)(v108 + 32), v55, (unsigned __int16 *)v111, &v116);
                v56 = *(_QWORD *)(v108 + 32);
                if ( (*(_BYTE *)(v56 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v56, (__int64)&v118);
                }
                else
                {
                  HvpReleaseCellPaged(v56, (unsigned int *)&v118);
                }
                if ( started == -1073741772 )
                {
LABEL_106:
                  v57 = -1;
                  v116 = -1;
                }
                else
                {
                  if ( started < 0 )
                  {
                    goto LABEL_134;
                  }
                  v57 = v116;
                }
                started = CmpCreateKeyControlBlock(
                            *(_QWORD *)(v108 + 32),
                            v57,
                            v108,
                            v112,
                            0,
                            v111,
                            v21,
                            v23,
                            (ULONG_PTR *)&v122);
                if ( started < 0 )
                {
                  goto LABEL_134;
                }
                if ( v112 )
                {
                  CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v112);
                }
                v112 = (ULONG_PTR)v122;
              }
            }
            v35 = 0LL;
            if ( v112 )
            {
              started = CmpAllocateLayerInfoForKcb(v112);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
            }
            if ( *(_WORD *)(v5 + 66) )
            {
              started = CmpPromoteKey((__int64)v129, 1, 0);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
              started = CmpPromoteSubtree((__int64)v129, 0LL);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
            }
            started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 1, 0);
            if ( started < 0 )
            {
              goto LABEL_135;
            }
            v58 = CmpGetKeyNodeForKcb(v6, (unsigned int *)&v124, 1);
            v120 = v58;
            v59 = *(unsigned int *)(v58 + 28);
            if ( (_DWORD)v59 != -1 )
            {
              started = CmpMarkEntireIndexDirty(*(_QWORD *)(v6 + 32), v59);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
              v58 = v120;
            }
            v60 = *(unsigned int *)(v58 + 32);
            if ( (_DWORD)v60 != -1 )
            {
              started = CmpMarkEntireIndexDirty(*(_QWORD *)(v6 + 32), v60);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
            }
            started = HvpMarkCellDirty(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), 1, 0);
            if ( started < 0 )
            {
              goto LABEL_135;
            }
            if ( (_DWORD)BugCheckParameter4 != -1 )
            {
              started = CmpMarkKeyDirty(*(_QWORD *)(v6 + 32), (unsigned int)BugCheckParameter4, 1);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
            }
            if ( v100 )
            {
              started = CmpSubtreeEnumeratorStartForKcbStack((__int64)&v132, (__int64)v129);
              if ( started < 0 )
              {
                goto LABEL_135;
              }
              while ( (unsigned int)CmpSubtreeEnumeratorAdvance(&v132) != -2147483622 )
              {
                CmpSubtreeEnumeratorGetCurrentKeyStacks(&v132, 0LL, &v126);
                EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(v126, *(_WORD *)(v5 + 66));
                started = HvpMarkCellDirty(
                            *(_QWORD *)EntryAtLayerHeight,
                            *(unsigned int *)(EntryAtLayerHeight + 8),
                            1,
                            0);
                if ( started < 0 )
                {
                  goto LABEL_134;
                }
              }
            }
            else
            {
              started = CmpMarkAllChildrenDirty(*(_QWORD *)(v5 + 32));
              if ( started < 0 )
              {
                goto LABEL_135;
              }
            }
            v61 = CmpNameSize((unsigned __int16 *)v111);
            started = HvAllocateCell(
                        *(_QWORD *)(v5 + 32),
                        (unsigned int)v61 + 76,
                        *(_DWORD *)(v5 + 40) >> 31,
                        &v110,
                        &v114,
                        (__int64)&v125);
            if ( started < 0 )
            {
              goto LABEL_135;
            }
            v62 = CmpGetKeyNodeForKcb(v5, (unsigned int *)&v119, 1);
            v63 = v114;
            *(_OWORD *)v114 = *(_OWORD *)v62;
            *(_OWORD *)(v63 + 16) = *(_OWORD *)(v62 + 16);
            *(_OWORD *)(v63 + 32) = *(_OWORD *)(v62 + 32);
            *(_OWORD *)(v63 + 48) = *(_OWORD *)(v62 + 48);
            *(_QWORD *)(v63 + 64) = *(_QWORD *)(v62 + 64);
            *(_DWORD *)(v63 + 72) = *(_DWORD *)(v62 + 72);
            v64 = *(_QWORD *)(v5 + 32);
            if ( (*(_BYTE *)(v64 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v64, (__int64)&v119);
            }
            else
            {
              HvpReleaseCellPaged(v64, (unsigned int *)&v119);
            }
            v67 = v114;
            v68 = v111;
            v69 = CmpCopyName((_BYTE *)(v114 + 76), (const void **)v111);
            *(_WORD *)(v67 + 72) = v69;
            if ( v69 >= (unsigned int)v68->m128i_i16[0] )
            {
              *(_WORD *)(v114 + 2) &= ~0x20u;
            }
            else
            {
              *(_WORD *)(v67 + 2) |= 0x20u;
            }
            v70 = v114;
            *(_QWORD *)(v114 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            if ( v100 )
            {
              *(_BYTE *)(v70 + 13) |= 3u;
            }
            if ( *(_WORD *)(v5 + 66) )
            {
              v71 = v114;
              started = CmpReferenceSecurityNode(*(_QWORD *)(v5 + 32), *(_DWORD *)(v114 + 44));
              if ( started >= 0 )
              {
                v68 = v111;
                v117 = *(_DWORD *)(v71 + 44);
                goto LABEL_149;
              }
            }
            else
            {
LABEL_149:
              v72 = *(_QWORD *)(v5 + 32);
              if ( (*(_BYTE *)(v72 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v72, (__int64)&v125);
              }
              else
              {
                HvpReleaseCellPaged(v72, (unsigned int *)&v125);
              }
              v114 = 0LL;
              NameControlBlock = CmpGetNameControlBlock(v68, &v127);
              v35 = NameControlBlock;
              if ( !NameControlBlock )
              {
                started = -1073741670;
                goto LABEL_135;
              }
              v73 = v120;
              v74 = *(unsigned int *)(v120 + 28);
              if ( (_DWORD)v74 != -1 )
              {
                started = CmpDuplicateIndex(*(_QWORD *)(v6 + 32), v74, 0, &v106);
                if ( started < 0 )
                {
                  goto LABEL_134;
                }
              }
              v75 = *(unsigned int *)(v73 + 32);
              if ( (_DWORD)v75 != -1 )
              {
                started = CmpDuplicateIndex(*(_QWORD *)(v6 + 32), v75, 1, &v107);
                if ( started < 0 )
                {
                  goto LABEL_134;
                }
              }
              if ( (_DWORD)BugCheckParameter4 == -1
                || CmpRemoveSubKeyFromList(
                     *(_QWORD *)(v6 + 32),
                     &v106 + ((unsigned __int64)(unsigned int)BugCheckParameter4 >> 31),
                     BugCheckParameter4) )
              {
                v76 = (unsigned __int64)v110 >> 31;
                started = CmpAddSubKeyToList(*(_QWORD *)(v6 + 32), &v106 + v76, v110);
                if ( started < 0 )
                {
                  goto LABEL_134;
                }
                if ( *(_WORD *)(v5 + 66)
                  || CmpRemoveSubKeyFromList(
                       *(_QWORD *)(v6 + 32),
                       &v106 + ((unsigned __int64)*(unsigned int *)(v5 + 40) >> 31),
                       *(_DWORD *)(v5 + 40)) )
                {
                  v77 = v120;
                  v78 = *(_DWORD *)(v120 + 28);
                  *(_DWORD *)(v120 + 28) = v106;
                  v106 = v78;
                  v79 = *(_DWORD *)(v77 + 32);
                  *(_DWORD *)(v77 + 32) = v107;
                  v107 = v79;
                  if ( (_DWORD)BugCheckParameter4 != -1 )
                  {
                    --*(_DWORD *)(v77 + 4 * ((unsigned __int64)(unsigned int)BugCheckParameter4 >> 31) + 20);
                  }
                  ++*(_DWORD *)(v77 + 4 * v76 + 20);
                  if ( !*(_WORD *)(v5 + 66) )
                  {
                    --*(_DWORD *)(v77 + 4 * ((unsigned __int64)*(unsigned int *)(v5 + 40) >> 31) + 20);
                  }
                  CmpCleanUpSubKeyInfo(v6, 1);
                  v80 = v111->m128i_u16[0];
                  if ( (unsigned __int16)*(_DWORD *)(v77 + 52) < v80 )
                  {
                    *(_WORD *)(v77 + 52) = v80;
                    *(_WORD *)(v6 + 176) = v80;
                  }
                  if ( *(_WORD *)(v5 + 66) )
                  {
                    v81 = CmpGetKeyNodeForKcb(v5, (unsigned int *)&v119, 1);
                    v82 = *(_BYTE *)(v81 + 13);
                    *(_WORD *)(v81 + 2) &= 0x20u;
                    *(_WORD *)(v81 + 52) = 0;
                    *(_DWORD *)(v81 + 52) &= 0xFF00FFFF;
                    *(_BYTE *)(v81 + 13) = v82 & 0x7C | 1;
                    *(_DWORD *)(v81 + 28) = -1;
                    *(_DWORD *)(v81 + 32) = -1;
                    *(_DWORD *)(v81 + 40) = -1;
                    *(_DWORD *)(v81 + 48) = -1;
                    *(_QWORD *)(v81 + 20) = 0LL;
                    *(_DWORD *)(v81 + 36) = 0;
                    *(_BYTE *)(v81 + 55) = 0;
                    *(_QWORD *)(v81 + 56) = 0LL;
                    *(_DWORD *)(v81 + 64) = 0;
                    *(_WORD *)(v81 + 74) = 0;
                    v83 = *(_QWORD *)(v5 + 32);
                    if ( (*(_BYTE *)(v83 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v83, (__int64)&v119);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v83, (unsigned int *)&v119);
                    }
                  }
                  else
                  {
                    HvFreeCell(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40));
                  }
                  *(_DWORD *)(v5 + 40) = v110;
                  v110 = -1;
                  v117 = -1;
                  if ( *(_WORD *)(v5 + 66) )
                  {
                    v84 = *(_QWORD **)(v5 + 192);
                    v85 = *v84;
                    if ( *(_QWORD **)(*v84 + 8LL) != v84 || (v86 = (_QWORD *)v84[1], (_QWORD *)*v86 != v84) )
                    {
                      __fastfail(3u);
                    }
                    *v86 = v85;
                    *(_QWORD *)(v85 + 8) = v86;
                    CmpDereferenceKeyControlBlockWithLock(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 192) + 24LL) + 16LL),
                      (__int64)&v123,
                      0);
                    v87 = v112;
                    *(_QWORD *)(*(_QWORD *)(v5 + 192) + 24LL) = 0LL;
                    CmpCreateLayerLink(v87, v5);
                  }
                  CmpRemoveKeyHash(*(_QWORD *)(v5 + 32), (_DWORD *)(v5 + 16));
                  v88 = *(_QWORD *)(v5 + 32);
                  *(_DWORD *)(v5 + 16) = v23;
                  CmpInsertKeyHash(v88, (_DWORD *)(v5 + 16));
                  v90 = *(_DWORD **)(v5 + 80);
                  *(_QWORD *)(v5 + 80) = NameControlBlock;
                  NameControlBlock = v90;
                  if ( *(_QWORD *)(v5 + 296) )
                  {
                    _InterlockedOr64((volatile signed __int64 *)(v5 + 296), 1uLL);
                  }
                  v91 = *(void **)(v5 + 200);
                  if ( (unsigned __int64)v91 >= 2 )
                  {
                    ExFreePoolWithTag(v91, 'bNMC');
                  }
                  *(_QWORD *)(v5 + 200) = 0LL;
                  if ( v100 )
                  {
                    *(_BYTE *)(v5 + 65) = 3;
                  }
                  CmpUpdateParentForEachSon(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), v89);
                  if ( v100 )
                  {
                    v92 = 0LL;
                    v93 = 512LL;
                    do
                    {
                      CmpKeyEnumStackReset(v92 + v135 + 56);
                      v92 += 408LL;
                      --v93;
                    }
                    while ( v93 );
                    v133 = 0LL;
                    v132 = -2;
                    CmpResetKeyNodeStack(v134);
                    CmpSubtreeEnumeratorBeginForKcbStack((__int64)&v132, (__int64)v129);
                    v94 = CmpSubtreeEnumeratorAdvance(&v132);
                    v77 = v120;
                    while ( v94 != -2147483622 )
                    {
                      CmpSubtreeEnumeratorGetCurrentKeyStacks(&v132, 0LL, &v126);
                      v95 = CmpKeyNodeStackGetEntryAtLayerHeight(v126, *(_WORD *)(v5 + 66));
                      *(_BYTE *)(*(_QWORD *)(v95 + 16) + 13LL) |= 3u;
                      v94 = CmpSubtreeEnumeratorAdvance(&v132);
                    }
                  }
                  *(_QWORD *)(v77 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  v96 = *(_QWORD *)(v6 + 32);
                  *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  if ( (*(_BYTE *)(v96 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v96, (__int64)&v124);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v96, (unsigned int *)&v124);
                  }
                  v120 = 0LL;
                  CmpSearchForOpenSubKeys((_QWORD *)v5, 1, 0LL);
                  ++*(_QWORD *)(v6 + 304);
                  ++*(_QWORD *)(v5 + 304);
                  if ( HIDWORD(BugCheckParameter4) != -1 )
                  {
                    CmpFreeKeyByCell(*(_QWORD *)(v6 + 32), HIDWORD(BugCheckParameter4), 0);
                  }
                  started = 0;
                  goto LABEL_134;
                }
              }
              started = -1073741443;
            }
LABEL_134:
            v35 = NameControlBlock;
            goto LABEL_135;
          }
        }
        CmpLogTransactionAbortedWithChildName(v5, 0LL, 4, v45, v115);
        v47 = BugCheckParameter2;
        if ( BugCheckParameter2 )
        {
          CmpDereferenceKeyControlBlockWithLock(BugCheckParameter2, (__int64)&v123, 0);
          v47 = 0;
          BugCheckParameter2 = 0LL;
        }
        CmpDrainDelayDerefContext(&v123, 0);
        CmpUnlockRegistry();
        v99 = v47;
        started = CmpAbortRollbackPacket((__int64)&v115, 0LL);
        if ( started < 0 )
        {
          goto LABEL_134;
        }
        CmpCleanupRollbackPacket((__int64)&v115);
        v115 = 0LL;
        CmpCleanupKcbStack((__int64)v129);
        CmpCleanupKcbStack((__int64)v130);
        v4 = v122;
        goto LABEL_85;
      }
    }
    CmpLogTransactionAbortedWithChildName(v5, 0LL, 4, v18, v115);
    CmpDrainDelayDerefContext(&v123, 0);
    CmpUnlockRegistry();
    v48 = 0;
    started = CmpAbortRollbackPacket((__int64)&v115, 0LL);
    if ( started < 0 )
    {
      v35 = 0LL;
      v34 = 0LL;
      v7 = BugCheckParameter3;
      goto LABEL_137;
    }
    CmpCleanupRollbackPacket((__int64)&v115);
    v115 = 0LL;
    CmpCleanupKcbStack((__int64)v129);
    CmpCleanupKcbStack((__int64)v130);
LABEL_85:
    v7 = BugCheckParameter3;
    v3 = a3;
  }
  started = -1073741431;
  v48 = 0;
  v34 = 0LL;
  v35 = 0LL;
LABEL_137:
  CmpSubtreeEnumeratorCleanup((__int64)&v132);
  if ( v120 )
  {
    v66 = *(_QWORD *)(v6 + 32);
    if ( (*(_BYTE *)(v66 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v66, (__int64)&v124);
    }
    else
    {
      HvpReleaseCellPaged(v66, (unsigned int *)&v124);
    }
  }
  if ( v34 )
  {
    if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v7, (__int64)&v121);
    }
    else
    {
      HvpReleaseCellPaged(v7, (unsigned int *)&v121);
    }
  }
  if ( v117 != -1 )
  {
    CmpDereferenceSecurityNode(*(_QWORD *)(v5 + 32), v117);
  }
  if ( v114 )
  {
    v97 = *(_QWORD *)(v5 + 32);
    if ( (*(_BYTE *)(v97 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v97, (__int64)&v125);
    }
    else
    {
      HvpReleaseCellPaged(v97, (unsigned int *)&v125);
    }
  }
  if ( v106 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v6 + 32), v106);
  }
  if ( v107 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v6 + 32), v107);
  }
  if ( v110 != -1 )
  {
    HvFreeCell(*(_QWORD *)(v5 + 32), v110);
  }
  if ( v35 )
  {
    CmpDereferenceNameControlBlockWithLock(v35);
  }
  if ( v112 )
  {
    CmpDereferenceKeyControlBlockWithLock(v112, (__int64)&v123, 0);
  }
  if ( BugCheckParameter2 )
  {
    CmpDereferenceKeyControlBlockWithLock(BugCheckParameter2, (__int64)&v123, 0);
  }
  CmpDrainDelayDerefContext(&v123, 0);
  if ( v48 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupKcbStack((__int64)v129);
  CmpCleanupKcbStack((__int64)v130);
  CmpCleanupKcbStack((__int64)v131);
  CmpCleanupRollbackPacket((__int64)&v115);
  return (unsigned int)started;
}
