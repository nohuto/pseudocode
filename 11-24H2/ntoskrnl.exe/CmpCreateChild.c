/*
 * XREFs of CmpCreateChild
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     CmAddLogForAction
 *     CmListGetPrevElement
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 *     CmpAddSubKeyEx
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyByCell
 *     CmpFreeSecurityDescriptor
 *     CmpGetKcbAtLayerHeight
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpIsKeyStackDeleted
 *     CmpIsSystemEntity
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkKeyDirty
 *     CmpNameSize
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReportNotifyForKcbStack
 *     CmpRundownUnitOfWork
 *     CmpSnapshotTxOwnerArray
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     KeBugCheckEx
 *     memmove
 *     memset_0
 *     SeAssignSecurity
 */

__int64 CmpCreateChild(__int64 a1, ...)
{
  __int64 v1; // rsi
  char *v2; // r13
  unsigned int v3; // edx
  unsigned int v4; // edx
  __int64 v5; // r9
  ULONG_PTR KcbAtLayerHeight; // rbx
  __int64 v7; // r8
  ULONG_PTR v8; // r15
  ULONG_PTR v9; // r14
  __int64 v10; // r9
  char v11; // r10
  int v12; // eax
  __int16 v13; // cx
  __int16 v14; // dx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // r13d
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  _BYTE *v24; // rbx
  __int64 v25; // rcx
  int v26; // edx
  UNICODE_STRING *v27; // rbx
  unsigned __int16 v28; // ax
  int SecurityDescriptorNode; // eax
  ULONG_PTR v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rbx
  ULONG_PTR v33; // rdx
  ULONG_PTR v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r13
  unsigned int Length; // edx
  unsigned int v38; // eax
  int v39; // edx
  char v40; // al
  PVOID v41; // r15
  PVOID v42; // r15
  PSECURITY_DESCRIPTOR v43; // r15
  __int64 v44; // rcx
  int v46; // r8d
  int v47; // edx
  void *v48; // rbx
  __int64 SecurityCacheEntryForKcbStack; // rax
  NTSTATUS v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rsi
  void *v53; // rcx
  _DWORD *v54; // rcx
  _DWORD *v55; // rax
  _QWORD *UnitOfWork; // rax
  int v57; // r8d
  int v58; // edx
  int v59; // edx
  ULONG_PTR v60; // rdx
  char *CellFlat; // rax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  UNICODE_STRING *v65; // rbx
  ULONG_PTR v66; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v68; // rcx
  __int64 v69; // rax
  unsigned int v70; // eax
  int v71; // eax
  int v72; // eax
  __int64 PrevElement; // rax
  _QWORD *v74; // rax
  int v75; // eax
  _QWORD *v76; // rbx
  int v77; // eax
  __int64 v78; // r9
  int v79; // eax
  __int64 v80; // r9
  int v81; // eax
  __int64 v82; // r9
  int v83; // eax
  __int64 v84; // r9
  char v85; // [rsp+40h] [rbp-D8h]
  char v86; // [rsp+41h] [rbp-D7h]
  char v87; // [rsp+42h] [rbp-D6h]
  char v88; // [rsp+44h] [rbp-D4h]
  char v89; // [rsp+45h] [rbp-D3h]
  __int16 v90; // [rsp+4Ah] [rbp-CEh]
  unsigned int BugCheckParameter3; // [rsp+4Ch] [rbp-CCh] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+50h] [rbp-C8h] BYREF
  ULONG_PTR v93; // [rsp+58h] [rbp-C0h]
  void *v94; // [rsp+60h] [rbp-B8h] BYREF
  int v95; // [rsp+68h] [rbp-B0h]
  unsigned int Size[3]; // [rsp+6Ch] [rbp-ACh] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  PVOID v98; // [rsp+80h] [rbp-98h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+88h] [rbp-90h] BYREF
  unsigned __int64 v100; // [rsp+90h] [rbp-88h]
  __int64 v101; // [rsp+98h] [rbp-80h] BYREF
  void *v102; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v103; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-68h]
  _QWORD *v105; // [rsp+B8h] [rbp-60h]
  _QWORD *v106; // [rsp+C0h] [rbp-58h]
  ULONG_PTR v107; // [rsp+C8h] [rbp-50h]
  ULONG_PTR v108; // [rsp+D0h] [rbp-48h]
  __int64 v109[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v111; // [rsp+128h] [rbp+10h] BYREF
  va_list va; // [rsp+128h] [rbp+10h]
  __int64 v113; // [rsp+130h] [rbp+18h]
  UNICODE_STRING *v114; // [rsp+138h] [rbp+20h]
  __int64 v115; // [rsp+140h] [rbp+28h]
  __int64 v116; // [rsp+148h] [rbp+30h]
  __int64 v117; // [rsp+150h] [rbp+38h]
  __int64 v118; // [rsp+158h] [rbp+40h]
  __int64 v119; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v111 = va_arg(va1, _QWORD);
  v113 = va_arg(va1, _QWORD);
  v114 = va_arg(va1, UNICODE_STRING *);
  v115 = va_arg(va1, _QWORD);
  v116 = va_arg(va1, _QWORD);
  v117 = va_arg(va1, _QWORD);
  v118 = va_arg(va1, _QWORD);
  v119 = va_arg(va1, _QWORD);
  v1 = v115;
  v103 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v101 = 0LL;
  v89 = 0;
  v86 = 0;
  v88 = 0;
  v2 = 0LL;
  v94 = 0LL;
  BugCheckParameter3 = -1;
  HvpGetCellContextInitialize((__int64)&v103);
  v102 = 0LL;
  BugCheckParameter3_4 = v3;
  HvpGetCellContextInitialize((__int64)&Size[1]);
  v100 = 0LL;
  HvpGetCellContextInitialize((__int64)&v101);
  v85 = 0;
  NewDescriptor = 0LL;
  Size[0] = v4;
  v98 = 0LL;
  v105 = 0LL;
  P = 0LL;
  v106 = 0LL;
  v87 = 0;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v5, *(_WORD *)(v5 + 2));
  v93 = KcbAtLayerHeight;
  v8 = CmpGetKcbAtLayerHeight(v7, *(_WORD *)(v7 + 2));
  v107 = v8;
  v9 = *(_QWORD *)(v8 + 32);
  v108 = v9;
  v10 = v119;
  if ( v119 && (*(_DWORD *)(v9 + 160) & 2) != 0 )
  {
    v57 = -1072103423;
    v22 = -1072103423;
    v58 = 262400;
LABEL_162:
    CmpRecordParseFailure(v1, v58, v57);
    goto LABEL_97;
  }
  if ( (v117 & 0xFFFFFFFC) != 0 )
  {
    v22 = -1073741811;
    v57 = -1073741811;
    v58 = 262528;
    goto LABEL_162;
  }
  if ( (v117 & 1) != 0 || (*(_DWORD *)(v9 + 4112) & 0x20) != 0 )
  {
    v11 = 1;
    v88 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( (*(_DWORD *)(KcbAtLayerHeight + 8) & 0x80u) != 0 )
  {
    v46 = -1073741790;
    v47 = 262656;
    goto LABEL_95;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(KcbAtLayerHeight + 32) + 160LL) & 0x100000) != 0 )
  {
    v46 = -1073741790;
    v47 = 262912;
    goto LABEL_95;
  }
  if ( *(_BYTE *)(KcbAtLayerHeight + 65) == 1 )
  {
    v46 = -1073741790;
    v47 = 263168;
    goto LABEL_95;
  }
  if ( !CmpVEEnabled || (v12 = 1, (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x1000000) == 0) )
  {
    v12 = 0;
  }
  v13 = v116 | 0x100;
  if ( !v12 )
  {
    v13 = v116;
  }
  v14 = v13 | 0x200;
  if ( (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x2000000) == 0 )
  {
    v14 = v13;
  }
  v90 = v14;
  if ( !v11 || !*(_QWORD *)(v113 + 64) )
  {
    v15 = *(_DWORD *)(v1 + 24) & 1;
    v95 = v15;
    if ( v119 && *(_QWORD *)(KcbAtLayerHeight + 240) )
    {
      v109[0] = 0LL;
      while ( 1 )
      {
        PrevElement = CmListGetPrevElement(KcbAtLayerHeight + 208, v109);
        if ( !PrevElement )
        {
          break;
        }
        if ( !*(_DWORD *)(PrevElement + 68) )
        {
          v16 = *(_DWORD *)(PrevElement + 72);
          v15 = v95;
          goto LABEL_18;
        }
      }
      v15 = v95;
    }
    v16 = *(_DWORD *)(KcbAtLayerHeight + 40) >> 31;
LABEL_18:
    if ( v16 == 1 && !v15 )
    {
      v22 = -1073741439;
      v46 = -1073741439;
      v47 = 263680;
      goto LABEL_96;
    }
    if ( (*(_DWORD *)(v1 + 160) & 1) == 0 )
    {
      CmpAttachToRegistryProcess((PRKAPC_STATE)(v1 + 168));
      *(_DWORD *)(v1 + 160) |= 1u;
      v10 = v119;
      v11 = v88;
    }
    if ( (v90 & 2) == 0 )
    {
      if ( v11 )
      {
        NewDescriptor = (PSECURITY_DESCRIPTOR)(CmpGetSecurityCacheEntryForKcbStack(a1, v10, 0LL) + 32);
      }
      else
      {
        if ( (*(_DWORD *)(v8 + 184) & 0x2000000) == 0
          || (v2 = (char *)v94, CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, (int *)(v1 + 16))) )
        {
          v48 = *(void **)(v113 + 64);
        }
        else
        {
          v48 = 0LL;
        }
        SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, v119, 0LL);
        v50 = SeAssignSecurity(
                (PSECURITY_DESCRIPTOR)(SecurityCacheEntryForKcbStack + 32),
                v48,
                &NewDescriptor,
                1u,
                (PSECURITY_SUBJECT_CONTEXT)(v113 + 32),
                (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                *((POOL_TYPE *)CmKeyObjectType + 25));
        v22 = v50;
        if ( v50 < 0 )
        {
          v46 = v50;
          v47 = 264192;
          goto LABEL_96;
        }
        KcbAtLayerHeight = v93;
      }
    }
    v17 = v119;
    if ( v119 )
    {
      if ( !CmpIsKeyStackDeleted(v111, 0LL) )
      {
        v22 = CmpUndoDeleteKeyForTrans(v8, v119, NewDescriptor);
        if ( v22 >= 0 )
        {
          goto LABEL_97;
        }
        v22 = -1073741772;
        v46 = -1073741772;
        v47 = 263936;
        goto LABEL_96;
      }
      v17 = v119;
    }
    v18 = v95;
    if ( v17 )
    {
      v18 = 1;
    }
    LODWORD(v111) = v18;
    v19 = *(_DWORD *)(v8 + 40);
    if ( v19 != -1 )
    {
      if ( v18 != v19 >> 31 )
      {
        CmpLogUnsupportedOperation(2u);
      }
      LODWORD(v119) = *(_DWORD *)(v8 + 40) >> 31;
      if ( !(_BYTE)v118 )
      {
        HvLockHiveFlusherShared(v9);
        v86 = 1;
      }
      v60 = *(unsigned int *)(v8 + 40);
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        CellFlat = (char *)HvpGetCellFlat(v9, v60, &v103);
      }
      else
      {
        CellFlat = (char *)HvpGetCellPaged(v9, v60, (__int64)&v103);
      }
      v2 = CellFlat;
      v94 = CellFlat;
      if ( (unsigned __int16)CmpNameSize(&v114->Length) != *((_WORD *)CellFlat + 36) )
      {
        CmpLogUnsupportedOperation(1u);
        v22 = -1073741822;
        v46 = -1073741822;
        v47 = 264448;
        goto LABEL_96;
      }
      v62 = CmpMarkKeyDirty(v9, *(unsigned int *)(v8 + 40), 0);
      v22 = v62;
      if ( v62 < 0 )
      {
        v46 = v62;
        v47 = 264704;
        goto LABEL_96;
      }
      v63 = HvpMarkCellDirty(v9, *(unsigned int *)(v93 + 40), 0, 0);
      v22 = v63;
      if ( v63 < 0 )
      {
        v46 = v63;
        v47 = 264960;
        goto LABEL_96;
      }
      v64 = *(unsigned __int16 *)(v1 + 4);
      if ( (_WORD)v64 )
      {
        v71 = HvAllocateCell(v9, v64, v119, &BugCheckParameter3_4, &v102, (__int64)&Size[1]);
        v22 = v71;
        if ( v71 < 0 )
        {
          v46 = v71;
          v47 = 265216;
          goto LABEL_96;
        }
        memmove(v102, *(const void **)(v1 + 8), *(unsigned __int16 *)(v1 + 4));
        if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v9, (__int64)&Size[1]);
        }
        else
        {
          HvpReleaseCellPaged(v9, &Size[1]);
        }
        v102 = 0LL;
      }
      CmLockHiveSecurityExclusive(v9);
      v85 = 1;
      SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                                 v9,
                                 *(_DWORD *)(v8 + 40),
                                 (__int64)v2,
                                 *(_DWORD *)(v8 + 40) >> 31,
                                 NewDescriptor,
                                 1,
                                 Size);
      v22 = SecurityDescriptorNode;
      if ( SecurityDescriptorNode < 0 )
      {
        v39 = 265728;
        goto LABEL_68;
      }
      CmpFreeSecurityDescriptor(v9, *(unsigned int *)(v8 + 40));
      *((_DWORD *)v2 + 11) = Size[0];
      CmUnlockHiveSecurity(v9);
      *((_DWORD *)v2 + 12) = BugCheckParameter3_4;
      *((_WORD *)v2 + 37) = *(_WORD *)(v1 + 4);
      BugCheckParameter3_4 = -1;
      v65 = v114;
      CmpCopyName(v2 + 76, (const void **)v114);
      v2[13] |= 3u;
      *((_WORD *)v2 + 1) = v90;
      if ( *((_WORD *)v2 + 36) < v65->Length )
      {
        *((_WORD *)v2 + 1) = v90 | 0x20;
      }
      *(_QWORD *)(v2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v8 + 304);
      CmpRebuildKcbCacheFromNode(v8, (__int64)v2, 0LL, 0);
      v66 = *(unsigned int *)(v93 + 40);
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v9, v66, &v101);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v9, v66, (__int64)&v101);
      }
      v68 = CellPaged;
      v100 = CellPaged;
      *(_QWORD *)(CellPaged + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v69 = v93;
      *(_QWORD *)(v93 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v69 + 304);
      v70 = *((unsigned __int16 *)v2 + 37);
      if ( *(_DWORD *)(v68 + 56) < v70 )
      {
        *(_DWORD *)(v68 + 56) = v70;
      }
      if ( v86 )
      {
        HvUnlockHiveFlusherShared(v9);
        v86 = 0;
      }
      CmpReportNotifyForKcbStack(a1, 0LL, 1, 0LL);
      v22 = 0;
      goto LABEL_133;
    }
    if ( !(_BYTE)v118 )
    {
      HvLockHiveFlusherShared(v9);
      v86 = 1;
    }
    if ( !v119 )
    {
      if ( *(_QWORD *)(KcbAtLayerHeight + 240) )
      {
        if ( (v117 & 2) != 0 )
        {
          v46 = -1072103423;
          v47 = 267648;
          goto LABEL_95;
        }
        v77 = CmpSnapshotTxOwnerArray(
                (unsigned int *)(KcbAtLayerHeight + 248),
                (_DWORD *)(v1 + 120),
                (void ***)(v1 + 128));
        v22 = v77;
        if ( v77 < 0 )
        {
          v46 = v77;
          v47 = 267776;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v93, v114, 6, v78, *(_DWORD *)(v1 + 120));
        v47 = 268032;
      }
      else if ( *(int *)(KcbAtLayerHeight + 248) < 0 )
      {
        if ( (v117 & 2) != 0 )
        {
          v46 = -1072103423;
          v47 = 268160;
          goto LABEL_95;
        }
        v79 = CmpSnapshotTxOwnerArray(
                (unsigned int *)(KcbAtLayerHeight + 248),
                (_DWORD *)(v1 + 120),
                (void ***)(v1 + 128));
        v22 = v79;
        if ( v79 < 0 )
        {
          v46 = v79;
          v47 = 268288;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v93, v114, 6, v80, *(_DWORD *)(v1 + 120));
        v47 = 268544;
      }
      else if ( *(_DWORD *)(v8 + 248) )
      {
        if ( (v117 & 2) != 0 )
        {
          v46 = -1072103423;
          v47 = 268672;
          goto LABEL_95;
        }
        v83 = CmpSnapshotTxOwnerArray((unsigned int *)(v8 + 248), (_DWORD *)(v1 + 120), (void ***)(v1 + 128));
        v22 = v83;
        if ( v83 < 0 )
        {
          v46 = v83;
          v47 = 268800;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v93, v114, 6, v84, *(_DWORD *)(v1 + 120));
        v47 = 269056;
      }
      else
      {
        if ( !*(_DWORD *)(v8 + 264) )
        {
LABEL_33:
          Size[0] = (unsigned __int16)CmpNameSize(&v114->Length) + 76;
          v20 = v111;
          v21 = HvAllocateCell(v9, Size[0], v111, &BugCheckParameter3, &v94, (__int64)&v103);
          v22 = v21;
          if ( v21 < 0 )
          {
            v59 = 269824;
          }
          else
          {
            v23 = *(unsigned __int16 *)(v1 + 4);
            if ( !(_WORD)v23 )
            {
              goto LABEL_35;
            }
            v21 = HvAllocateCell(v9, v23, v20, &BugCheckParameter3_4, &v102, (__int64)&Size[1]);
            v22 = v21;
            if ( v21 >= 0 )
            {
              memmove(v102, *(const void **)(v1 + 8), *(unsigned __int16 *)(v1 + 4));
              if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v9, (__int64)&Size[1]);
              }
              else
              {
                HvpReleaseCellPaged(v9, &Size[1]);
              }
              v102 = 0LL;
LABEL_35:
              v24 = v94;
              memset_0(v94, 0, Size[0]);
              if ( (v90 & 2) != 0 )
              {
                *(_WORD *)v24 = 27500;
              }
              else
              {
                *(_WORD *)v24 = 27502;
              }
              v24[12] = CmpAccessBitForPhase;
              v25 = v93;
              if ( *(_BYTE *)(v93 + 65) == 3 )
              {
                v24[13] |= 3u;
              }
              else
              {
                v24[13] &= 0xFCu;
              }
              *((_WORD *)v24 + 1) = v90;
              v2 = (char *)v94;
              *(_QWORD *)((char *)v94 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *((_DWORD *)v2 + 4) = *(_DWORD *)(v25 + 40);
              *((_DWORD *)v2 + 7) = -1;
              *((_DWORD *)v2 + 8) = -1;
              *((_DWORD *)v2 + 10) = -1;
              *((_DWORD *)v2 + 11) = -1;
              *((_DWORD *)v2 + 12) = BugCheckParameter3_4;
              *((_WORD *)v2 + 37) = *(_WORD *)(v1 + 4);
              BugCheckParameter3_4 = -1;
              v26 = *(_DWORD *)(v25 + 184);
              if ( (v26 & 0x80u) != 0 )
              {
                *((_DWORD *)v2 + 13) ^= (*((_DWORD *)v2 + 13) ^ (v26 << 16)) & 0xF00000;
              }
              v27 = v114;
              v28 = CmpCopyName(v2 + 76, (const void **)v114);
              *((_WORD *)v2 + 36) = v28;
              if ( v28 < v27->Length )
              {
                *((_WORD *)v2 + 1) |= 0x20u;
              }
              if ( (v90 & 2) != 0 )
              {
                *(_QWORD *)(v2 + 36) = *(_QWORD *)(v1 + 48);
                *((_DWORD *)v2 + 7) = *(_DWORD *)(v1 + 40);
              }
              v89 = 1;
              if ( (v90 & 2) == 0 )
              {
                CmLockHiveSecurityExclusive(v9);
                v85 = 1;
                SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                                           v9,
                                           BugCheckParameter3,
                                           (__int64)v2,
                                           BugCheckParameter3 >> 31,
                                           NewDescriptor,
                                           0,
                                           (unsigned int *)v2 + 11);
                v22 = SecurityDescriptorNode;
                if ( SecurityDescriptorNode < 0 )
                {
                  v39 = 270592;
                  goto LABEL_68;
                }
                CmUnlockHiveSecurity(v9);
                v85 = 0;
              }
              SecurityDescriptorNode = HvpMarkCellDirty(v9, *(unsigned int *)(v93 + 40), 0, 0);
              v22 = SecurityDescriptorNode;
              if ( SecurityDescriptorNode < 0 )
              {
                v39 = 270848;
              }
              else if ( v119
                     || (SecurityDescriptorNode = CmpAddSubKeyEx(v9, *(unsigned int *)(v93 + 40), BugCheckParameter3, 0),
                         v22 = SecurityDescriptorNode,
                         SecurityDescriptorNode >= 0) )
              {
                v87 = 1;
                *(_DWORD *)(v8 + 40) = BugCheckParameter3;
                BugCheckParameter3 = -1;
                *(_QWORD *)(v8 + 240) = v119;
                if ( (v90 & 0x40) == 0 )
                {
                  *(_DWORD *)(v8 + 96) = *((_DWORD *)v2 + 9);
                  *(_DWORD *)(v8 + 100) = *((_DWORD *)v2 + 10);
                }
                ++*(_QWORD *)(v8 + 304);
                CmpRebuildKcbCacheFromNode(v8, (__int64)v2, 0LL, 0);
                if ( (v90 & 2) == 0 )
                {
                  v30 = *((unsigned int *)v2 + 11);
                  LODWORD(v111) = 0;
                  if ( (_DWORD)v30 == -1 )
                  {
                    *(_QWORD *)(v8 + 88) = 0LL;
                  }
                  else
                  {
                    v104 = *(_QWORD *)(v8 + 32);
                    CmLockHiveSecurityShared(v104);
                    if ( !CmpFindSecurityCellCacheIndex(v104, v30, (__int64 *)va) )
                    {
                      *(_QWORD *)(v8 + 88) = 0LL;
                      KeBugCheckEx(0x51u, 4uLL, 1uLL, v8, v30);
                    }
                    v31 = v104;
                    *(_QWORD *)(v8 + 88) = *(_QWORD *)(*(_QWORD *)(v104 + 1888) + 16LL * (unsigned int)v111 + 8);
                    CmUnlockHiveSecurity(v31);
                  }
                }
                if ( !v119 )
                {
                  goto LABEL_58;
                }
                v54 = P;
                *((_DWORD *)P + 17) = 0;
                v54[18] = v95;
                v55 = v98;
                *((_QWORD *)v54 + 10) = v98;
                v55[17] = 1;
                *((_QWORD *)v55 + 11) = v8;
                SecurityDescriptorNode = CmAddLogForAction((__int64)v54, 1u);
                v22 = SecurityDescriptorNode;
                if ( SecurityDescriptorNode >= 0 )
                {
                  P = 0LL;
                  v98 = 0LL;
LABEL_58:
                  v32 = v93;
                  v33 = *(unsigned int *)(v93 + 40);
                  v34 = *(_QWORD *)(v93 + 32);
                  if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
                  {
                    v35 = HvpGetCellFlat(v34, v33, &v101);
                  }
                  else
                  {
                    v35 = HvpGetCellPaged(v34, v33, (__int64)&v101);
                  }
                  v36 = v35;
                  v100 = v35;
                  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v32 + 32), v35, *(_DWORD *)(v32 + 40));
                  *(_QWORD *)(v36 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  Length = v114->Length;
                  if ( (unsigned __int16)*(_DWORD *)(v36 + 52) < Length )
                  {
                    *(_WORD *)(v36 + 52) = Length;
                  }
                  v38 = *(unsigned __int16 *)(v1 + 4);
                  if ( *(_DWORD *)(v36 + 56) < v38 )
                  {
                    *(_DWORD *)(v36 + 56) = v38;
                  }
                  ++*(_QWORD *)(v32 + 304);
                  *(_WORD *)(v32 + 176) = *(_WORD *)(v36 + 52);
                  *(_QWORD *)(v32 + 168) = *(_QWORD *)(v36 + 4);
                  CmpCleanUpSubKeyInfo(v32, 1);
                  if ( v86 )
                  {
                    HvUnlockHiveFlusherShared(v9);
                    v86 = 0;
                  }
                  CmpReportNotifyForKcbStack(a1, v119, 1, 0LL);
                  v22 = 0;
                  v87 = 0;
                  v2 = (char *)v94;
                  goto LABEL_69;
                }
                v39 = 271360;
              }
              else
              {
                v39 = 271104;
              }
LABEL_68:
              CmpRecordParseFailure(v1, v39, SecurityDescriptorNode);
LABEL_69:
              v40 = v85;
              goto LABEL_70;
            }
            v59 = 270080;
          }
          CmpRecordParseFailure(v1, v59, v21);
LABEL_133:
          v2 = (char *)v94;
          goto LABEL_97;
        }
        if ( (v117 & 2) != 0 )
        {
          v46 = -1072103423;
          v47 = 269184;
          goto LABEL_95;
        }
        v81 = CmpSnapshotTxOwnerArray((unsigned int *)(v8 + 264), (_DWORD *)(v1 + 120), (void ***)(v1 + 128));
        v22 = v81;
        if ( v81 < 0 )
        {
          v46 = v81;
          v47 = 269312;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v93, v114, 6, v82, *(_DWORD *)(v1 + 120));
        v47 = 269568;
      }
      v46 = -1073741267;
      *(_DWORD *)(v1 + 100) |= 4u;
      goto LABEL_95;
    }
    UnitOfWork = CmpAllocateUnitOfWork();
    v98 = UnitOfWork;
    v105 = UnitOfWork;
    if ( !UnitOfWork )
    {
      v46 = -1073741670;
      v47 = 265984;
      goto LABEL_95;
    }
    CmpTransEnlistUowInKcb(UnitOfWork, KcbAtLayerHeight);
    v72 = CmpTransEnlistUowInCmTrans(v98, v119);
    v22 = v72;
    if ( v72 < 0 )
    {
      v46 = v72;
      v47 = 266240;
      goto LABEL_96;
    }
    v74 = CmpAllocateUnitOfWork();
    P = v74;
    v106 = v74;
    if ( !v74 )
    {
      v46 = -1073741670;
      v47 = 266496;
      goto LABEL_95;
    }
    CmpTransEnlistUowInKcb(v74, v8);
    v75 = CmpTransEnlistUowInCmTrans(P, v119);
    v22 = v75;
    if ( v75 < 0 )
    {
      v46 = v75;
      v47 = 266752;
      goto LABEL_96;
    }
    if ( !CmpLockIXLockIntent((unsigned int *)(v93 + 248), (__int64)v98) )
    {
      v46 = -1072103423;
      v47 = 267008;
      goto LABEL_95;
    }
    v76 = P;
    if ( !CmpLockIXLockExclusive(v8 + 248, P, 0) )
    {
      v46 = -1072103423;
      v47 = 267264;
      goto LABEL_95;
    }
    if ( !CmpLockIXLockExclusive(v8 + 264, v76, 1) )
    {
      v46 = -1072103423;
      v47 = 267520;
      goto LABEL_95;
    }
    goto LABEL_33;
  }
  v46 = -1073741790;
  v47 = 263424;
LABEL_95:
  v22 = v46;
LABEL_96:
  CmpRecordParseFailure(v1, v47, v46);
LABEL_97:
  v40 = 0;
LABEL_70:
  if ( v40 )
  {
    CmUnlockHiveSecurity(v9);
  }
  if ( v87 )
  {
    BugCheckParameter3 = *(_DWORD *)(v8 + 40);
    *(_DWORD *)(v8 + 40) = -1;
    *(_DWORD *)(v8 + 96) = 0;
    *(_DWORD *)(v8 + 100) = -1;
    *(_WORD *)(v8 + 186) = 0;
    *(_DWORD *)(v8 + 112) = 0;
    *(_QWORD *)(v8 + 168) = 0LL;
    *(_QWORD *)(v8 + 176) = 0LL;
    *(_DWORD *)(v8 + 184) &= 0xFFFFFF00;
    *(_BYTE *)(v8 + 185) = 0;
    *(_QWORD *)(v8 + 240) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
  }
  v41 = P;
  if ( P )
  {
    CmpRundownUnitOfWork(P);
    ExFreePoolWithTag(v41, 'wUMC');
  }
  v42 = v98;
  if ( v98 )
  {
    CmpRundownUnitOfWork(v98);
    ExFreePoolWithTag(v42, 'wUMC');
  }
  v43 = NewDescriptor;
  if ( NewDescriptor && !v88 )
  {
    if ( (*(_DWORD *)v1 & 1) != 0 && (*(_DWORD *)(v1 + 24) & 4) != 0 )
    {
      ExFreePoolWithTag(NewDescriptor, 0);
      NewDescriptor = 0LL;
    }
    else
    {
      v51 = v113;
      v52 = *(_QWORD *)(v113 + 72);
      if ( (*(_DWORD *)(v113 + 12) & 0x4000000) == 0 )
      {
        v53 = *(void **)(v52 + 48);
        if ( v53 )
        {
          ExFreePoolWithTag(v53, 0);
          v51 = v113;
        }
      }
      *(_DWORD *)(v51 + 12) &= ~0x4000000u;
      *(_QWORD *)(v52 + 48) = v43;
    }
  }
  if ( v100 )
  {
    v44 = *(_QWORD *)(v93 + 32);
    if ( (*(_BYTE *)(v44 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v44, (__int64)&v101);
    }
    else
    {
      HvpReleaseCellPaged(v44, (unsigned int *)&v101);
    }
  }
  if ( v102 )
  {
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)&Size[1]);
    }
    else
    {
      HvpReleaseCellPaged(v9, &Size[1]);
    }
  }
  if ( BugCheckParameter3_4 != -1 )
  {
    HvFreeCell(v9, BugCheckParameter3_4);
  }
  if ( v2 )
  {
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)&v103);
    }
    else
    {
      HvpReleaseCellPaged(v9, (unsigned int *)&v103);
    }
  }
  if ( BugCheckParameter3 != -1 )
  {
    if ( v89 )
    {
      CmpFreeKeyByCell(v9, BugCheckParameter3, 0);
    }
    else
    {
      HvFreeCell(v9, BugCheckParameter3);
    }
  }
  if ( v86 )
  {
    HvUnlockHiveFlusherShared(v9);
  }
  return (unsigned int)v22;
}
