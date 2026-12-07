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
  __int64 v30; // r8
  ULONG_PTR v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rbx
  ULONG_PTR v34; // rdx
  ULONG_PTR v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r13
  unsigned int Length; // edx
  unsigned int v39; // eax
  int v40; // edx
  char v41; // al
  PVOID v42; // r15
  PVOID v43; // r15
  PSECURITY_DESCRIPTOR v44; // r15
  __int64 v45; // rcx
  int v47; // r8d
  int v48; // edx
  void *v49; // rbx
  __int64 SecurityCacheEntryForKcbStack; // rax
  NTSTATUS v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rsi
  void *v54; // rcx
  _DWORD *v55; // rcx
  _DWORD *v56; // rax
  _QWORD *UnitOfWork; // rax
  int v58; // r8d
  int v59; // edx
  int v60; // edx
  ULONG_PTR v61; // rdx
  char *CellFlat; // rax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  UNICODE_STRING *v66; // rbx
  ULONG_PTR v67; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v69; // rcx
  __int64 v70; // rax
  unsigned int v71; // eax
  int v72; // eax
  int v73; // eax
  __int64 PrevElement; // rax
  _QWORD *v75; // rax
  int v76; // eax
  _QWORD *v77; // rbx
  int v78; // eax
  __int64 v79; // r9
  int v80; // eax
  __int64 v81; // r9
  int v82; // eax
  __int64 v83; // r9
  int v84; // eax
  __int64 v85; // r9
  char v86; // [rsp+40h] [rbp-D8h]
  char v87; // [rsp+41h] [rbp-D7h]
  char v88; // [rsp+42h] [rbp-D6h]
  char v89; // [rsp+44h] [rbp-D4h]
  char v90; // [rsp+45h] [rbp-D3h]
  __int16 v91; // [rsp+4Ah] [rbp-CEh]
  unsigned int BugCheckParameter3; // [rsp+4Ch] [rbp-CCh] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+50h] [rbp-C8h] BYREF
  ULONG_PTR v94; // [rsp+58h] [rbp-C0h]
  void *v95; // [rsp+60h] [rbp-B8h] BYREF
  int v96; // [rsp+68h] [rbp-B0h]
  unsigned int Size[3]; // [rsp+6Ch] [rbp-ACh] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  PVOID v99; // [rsp+80h] [rbp-98h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+88h] [rbp-90h] BYREF
  unsigned __int64 v101; // [rsp+90h] [rbp-88h]
  __int64 v102; // [rsp+98h] [rbp-80h] BYREF
  void *v103; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v104; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v105; // [rsp+B0h] [rbp-68h]
  _QWORD *v106; // [rsp+B8h] [rbp-60h]
  _QWORD *v107; // [rsp+C0h] [rbp-58h]
  ULONG_PTR v108; // [rsp+C8h] [rbp-50h]
  ULONG_PTR v109; // [rsp+D0h] [rbp-48h]
  __int64 v110[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v112; // [rsp+128h] [rbp+10h] BYREF
  va_list va; // [rsp+128h] [rbp+10h]
  __int64 v114; // [rsp+130h] [rbp+18h]
  UNICODE_STRING *v115; // [rsp+138h] [rbp+20h]
  __int64 v116; // [rsp+140h] [rbp+28h]
  __int64 v117; // [rsp+148h] [rbp+30h]
  __int64 v118; // [rsp+150h] [rbp+38h]
  __int64 v119; // [rsp+158h] [rbp+40h]
  __int64 v120; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v112 = va_arg(va1, _QWORD);
  v114 = va_arg(va1, _QWORD);
  v115 = va_arg(va1, UNICODE_STRING *);
  v116 = va_arg(va1, _QWORD);
  v117 = va_arg(va1, _QWORD);
  v118 = va_arg(va1, _QWORD);
  v119 = va_arg(va1, _QWORD);
  v120 = va_arg(va1, _QWORD);
  v1 = v116;
  v104 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v102 = 0LL;
  v90 = 0;
  v87 = 0;
  v89 = 0;
  v2 = 0LL;
  v95 = 0LL;
  BugCheckParameter3 = -1;
  HvpGetCellContextInitialize((__int64)&v104);
  v103 = 0LL;
  BugCheckParameter3_4 = v3;
  HvpGetCellContextInitialize((__int64)&Size[1]);
  v101 = 0LL;
  HvpGetCellContextInitialize((__int64)&v102);
  v86 = 0;
  NewDescriptor = 0LL;
  Size[0] = v4;
  v99 = 0LL;
  v106 = 0LL;
  P = 0LL;
  v107 = 0LL;
  v88 = 0;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v5, *(_WORD *)(v5 + 2));
  v94 = KcbAtLayerHeight;
  v8 = CmpGetKcbAtLayerHeight(v7, *(_WORD *)(v7 + 2));
  v108 = v8;
  v9 = *(_QWORD *)(v8 + 32);
  v109 = v9;
  v10 = v120;
  if ( v120 && (*(_DWORD *)(v9 + 160) & 2) != 0 )
  {
    v58 = -1072103423;
    v22 = -1072103423;
    v59 = 262400;
LABEL_162:
    CmpRecordParseFailure(v1, v59, v58);
    goto LABEL_97;
  }
  if ( (v118 & 0xFFFFFFFC) != 0 )
  {
    v22 = -1073741811;
    v58 = -1073741811;
    v59 = 262528;
    goto LABEL_162;
  }
  if ( (v118 & 1) != 0 || (*(_DWORD *)(v9 + 4112) & 0x20) != 0 )
  {
    v11 = 1;
    v89 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( (*(_DWORD *)(KcbAtLayerHeight + 8) & 0x80u) != 0 )
  {
    v47 = -1073741790;
    v48 = 262656;
    goto LABEL_95;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(KcbAtLayerHeight + 32) + 160LL) & 0x100000) != 0 )
  {
    v47 = -1073741790;
    v48 = 262912;
    goto LABEL_95;
  }
  if ( *(_BYTE *)(KcbAtLayerHeight + 65) == 1 )
  {
    v47 = -1073741790;
    v48 = 263168;
    goto LABEL_95;
  }
  if ( !CmpVEEnabled || (v12 = 1, (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x1000000) == 0) )
  {
    v12 = 0;
  }
  v13 = v117 | 0x100;
  if ( !v12 )
  {
    v13 = v117;
  }
  v14 = v13 | 0x200;
  if ( (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x2000000) == 0 )
  {
    v14 = v13;
  }
  v91 = v14;
  if ( !v11 || !*(_QWORD *)(v114 + 64) )
  {
    v15 = *(_DWORD *)(v1 + 24) & 1;
    v96 = v15;
    if ( v120 && *(_QWORD *)(KcbAtLayerHeight + 240) )
    {
      v110[0] = 0LL;
      while ( 1 )
      {
        PrevElement = CmListGetPrevElement(KcbAtLayerHeight + 208, v110);
        if ( !PrevElement )
        {
          break;
        }
        if ( !*(_DWORD *)(PrevElement + 68) )
        {
          v16 = *(_DWORD *)(PrevElement + 72);
          v15 = v96;
          goto LABEL_18;
        }
      }
      v15 = v96;
    }
    v16 = *(_DWORD *)(KcbAtLayerHeight + 40) >> 31;
LABEL_18:
    if ( v16 == 1 && !v15 )
    {
      v22 = -1073741439;
      v47 = -1073741439;
      v48 = 263680;
      goto LABEL_96;
    }
    if ( (*(_DWORD *)(v1 + 160) & 1) == 0 )
    {
      CmpAttachToRegistryProcess((PRKAPC_STATE)(v1 + 168));
      *(_DWORD *)(v1 + 160) |= 1u;
      v10 = v120;
      v11 = v89;
    }
    if ( (v91 & 2) == 0 )
    {
      if ( v11 )
      {
        NewDescriptor = (PSECURITY_DESCRIPTOR)(CmpGetSecurityCacheEntryForKcbStack(a1, v10, 0LL) + 32);
      }
      else
      {
        if ( (*(_DWORD *)(v8 + 184) & 0x2000000) == 0
          || (v2 = (char *)v95, CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, (int *)(v1 + 16))) )
        {
          v49 = *(void **)(v114 + 64);
        }
        else
        {
          v49 = 0LL;
        }
        SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, v120, 0LL);
        v51 = SeAssignSecurity(
                (PSECURITY_DESCRIPTOR)(SecurityCacheEntryForKcbStack + 32),
                v49,
                &NewDescriptor,
                1u,
                (PSECURITY_SUBJECT_CONTEXT)(v114 + 32),
                (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                *((POOL_TYPE *)CmKeyObjectType + 25));
        v22 = v51;
        if ( v51 < 0 )
        {
          v47 = v51;
          v48 = 264192;
          goto LABEL_96;
        }
        KcbAtLayerHeight = v94;
      }
    }
    v17 = v120;
    if ( v120 )
    {
      if ( !CmpIsKeyStackDeleted(v112, 0LL) )
      {
        v22 = CmpUndoDeleteKeyForTrans(v8, v120, NewDescriptor);
        if ( v22 >= 0 )
        {
          goto LABEL_97;
        }
        v22 = -1073741772;
        v47 = -1073741772;
        v48 = 263936;
        goto LABEL_96;
      }
      v17 = v120;
    }
    v18 = v96;
    if ( v17 )
    {
      v18 = 1;
    }
    LODWORD(v112) = v18;
    v19 = *(_DWORD *)(v8 + 40);
    if ( v19 != -1 )
    {
      if ( v18 != v19 >> 31 )
      {
        CmpLogUnsupportedOperation(2u);
      }
      LODWORD(v120) = *(_DWORD *)(v8 + 40) >> 31;
      if ( !(_BYTE)v119 )
      {
        HvLockHiveFlusherShared(v9);
        v87 = 1;
      }
      v61 = *(unsigned int *)(v8 + 40);
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        CellFlat = (char *)HvpGetCellFlat(v9, v61, &v104);
      }
      else
      {
        CellFlat = (char *)HvpGetCellPaged(v9, v61, (__int64)&v104);
      }
      v2 = CellFlat;
      v95 = CellFlat;
      if ( (unsigned __int16)CmpNameSize(&v115->Length) != *((_WORD *)CellFlat + 36) )
      {
        CmpLogUnsupportedOperation(1u);
        v22 = -1073741822;
        v47 = -1073741822;
        v48 = 264448;
        goto LABEL_96;
      }
      v63 = CmpMarkKeyDirty(v9, *(unsigned int *)(v8 + 40), 0);
      v22 = v63;
      if ( v63 < 0 )
      {
        v47 = v63;
        v48 = 264704;
        goto LABEL_96;
      }
      v64 = HvpMarkCellDirty(v9, *(unsigned int *)(v94 + 40), 0, 0);
      v22 = v64;
      if ( v64 < 0 )
      {
        v47 = v64;
        v48 = 264960;
        goto LABEL_96;
      }
      v65 = *(unsigned __int16 *)(v1 + 4);
      if ( (_WORD)v65 )
      {
        v72 = HvAllocateCell(v9, v65, v120, &BugCheckParameter3_4, &v103, (__int64)&Size[1]);
        v22 = v72;
        if ( v72 < 0 )
        {
          v47 = v72;
          v48 = 265216;
          goto LABEL_96;
        }
        memmove(v103, *(const void **)(v1 + 8), *(unsigned __int16 *)(v1 + 4));
        if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v9, (__int64)&Size[1]);
        }
        else
        {
          HvpReleaseCellPaged(v9, &Size[1]);
        }
        v103 = 0LL;
      }
      CmLockHiveSecurityExclusive(v9);
      v86 = 1;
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
        v40 = 265728;
        goto LABEL_68;
      }
      CmpFreeSecurityDescriptor(v9, *(unsigned int *)(v8 + 40));
      *((_DWORD *)v2 + 11) = Size[0];
      CmUnlockHiveSecurity(v9);
      *((_DWORD *)v2 + 12) = BugCheckParameter3_4;
      *((_WORD *)v2 + 37) = *(_WORD *)(v1 + 4);
      BugCheckParameter3_4 = -1;
      v66 = v115;
      CmpCopyName(v2 + 76, (const void **)v115);
      v2[13] |= 3u;
      *((_WORD *)v2 + 1) = v91;
      if ( *((_WORD *)v2 + 36) < v66->Length )
      {
        *((_WORD *)v2 + 1) = v91 | 0x20;
      }
      *(_QWORD *)(v2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v8 + 304);
      CmpRebuildKcbCacheFromNode(v8, (__int64)v2, 0LL, 0);
      v67 = *(unsigned int *)(v94 + 40);
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v9, v67, &v102);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v9, v67, (__int64)&v102);
      }
      v69 = CellPaged;
      v101 = CellPaged;
      *(_QWORD *)(CellPaged + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v70 = v94;
      *(_QWORD *)(v94 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v70 + 304);
      v71 = *((unsigned __int16 *)v2 + 37);
      if ( *(_DWORD *)(v69 + 56) < v71 )
      {
        *(_DWORD *)(v69 + 56) = v71;
      }
      if ( v87 )
      {
        HvUnlockHiveFlusherShared(v9);
        v87 = 0;
      }
      CmpReportNotifyForKcbStack(a1, 0LL, 1, 0LL);
      v22 = 0;
      goto LABEL_133;
    }
    if ( !(_BYTE)v119 )
    {
      HvLockHiveFlusherShared(v9);
      v87 = 1;
    }
    if ( !v120 )
    {
      if ( *(_QWORD *)(KcbAtLayerHeight + 240) )
      {
        if ( (v118 & 2) != 0 )
        {
          v47 = -1072103423;
          v48 = 267648;
          goto LABEL_95;
        }
        v78 = CmpSnapshotTxOwnerArray(
                (unsigned int *)(KcbAtLayerHeight + 248),
                (_DWORD *)(v1 + 120),
                (void ***)(v1 + 128));
        v22 = v78;
        if ( v78 < 0 )
        {
          v47 = v78;
          v48 = 267776;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v94, v115, 6, v79, *(_DWORD *)(v1 + 120));
        v48 = 268032;
      }
      else if ( *(int *)(KcbAtLayerHeight + 248) < 0 )
      {
        if ( (v118 & 2) != 0 )
        {
          v47 = -1072103423;
          v48 = 268160;
          goto LABEL_95;
        }
        v80 = CmpSnapshotTxOwnerArray(
                (unsigned int *)(KcbAtLayerHeight + 248),
                (_DWORD *)(v1 + 120),
                (void ***)(v1 + 128));
        v22 = v80;
        if ( v80 < 0 )
        {
          v47 = v80;
          v48 = 268288;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v94, v115, 6, v81, *(_DWORD *)(v1 + 120));
        v48 = 268544;
      }
      else if ( *(_DWORD *)(v8 + 248) )
      {
        if ( (v118 & 2) != 0 )
        {
          v47 = -1072103423;
          v48 = 268672;
          goto LABEL_95;
        }
        v84 = CmpSnapshotTxOwnerArray((unsigned int *)(v8 + 248), (_DWORD *)(v1 + 120), (void ***)(v1 + 128));
        v22 = v84;
        if ( v84 < 0 )
        {
          v47 = v84;
          v48 = 268800;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v94, v115, 6, v85, *(_DWORD *)(v1 + 120));
        v48 = 269056;
      }
      else
      {
        if ( !*(_DWORD *)(v8 + 264) )
        {
LABEL_33:
          Size[0] = (unsigned __int16)CmpNameSize(&v115->Length) + 76;
          v20 = v112;
          v21 = HvAllocateCell(v9, Size[0], v112, &BugCheckParameter3, &v95, (__int64)&v104);
          v22 = v21;
          if ( v21 < 0 )
          {
            v60 = 269824;
          }
          else
          {
            v23 = *(unsigned __int16 *)(v1 + 4);
            if ( !(_WORD)v23 )
            {
              goto LABEL_35;
            }
            v21 = HvAllocateCell(v9, v23, v20, &BugCheckParameter3_4, &v103, (__int64)&Size[1]);
            v22 = v21;
            if ( v21 >= 0 )
            {
              memmove(v103, *(const void **)(v1 + 8), *(unsigned __int16 *)(v1 + 4));
              if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v9, (__int64)&Size[1]);
              }
              else
              {
                HvpReleaseCellPaged(v9, &Size[1]);
              }
              v103 = 0LL;
LABEL_35:
              v24 = v95;
              memset_0(v95, 0, Size[0]);
              if ( (v91 & 2) != 0 )
              {
                *(_WORD *)v24 = 27500;
              }
              else
              {
                *(_WORD *)v24 = 27502;
              }
              v24[12] = CmpAccessBitForPhase;
              v25 = v94;
              if ( *(_BYTE *)(v94 + 65) == 3 )
              {
                v24[13] |= 3u;
              }
              else
              {
                v24[13] &= 0xFCu;
              }
              *((_WORD *)v24 + 1) = v91;
              v2 = (char *)v95;
              *(_QWORD *)((char *)v95 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
              v27 = v115;
              v28 = CmpCopyName(v2 + 76, (const void **)v115);
              *((_WORD *)v2 + 36) = v28;
              if ( v28 < v27->Length )
              {
                *((_WORD *)v2 + 1) |= 0x20u;
              }
              if ( (v91 & 2) != 0 )
              {
                *(_QWORD *)(v2 + 36) = *(_QWORD *)(v1 + 48);
                *((_DWORD *)v2 + 7) = *(_DWORD *)(v1 + 40);
              }
              v90 = 1;
              if ( (v91 & 2) == 0 )
              {
                CmLockHiveSecurityExclusive(v9);
                v86 = 1;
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
                  v40 = 270592;
                  goto LABEL_68;
                }
                CmUnlockHiveSecurity(v9);
                v86 = 0;
              }
              SecurityDescriptorNode = HvpMarkCellDirty(v9, *(unsigned int *)(v94 + 40), 0, 0);
              v22 = SecurityDescriptorNode;
              if ( SecurityDescriptorNode < 0 )
              {
                v40 = 270848;
              }
              else if ( v120
                     || (SecurityDescriptorNode = CmpAddSubKeyEx(v9, *(unsigned int *)(v94 + 40), BugCheckParameter3, 0),
                         v22 = SecurityDescriptorNode,
                         SecurityDescriptorNode >= 0) )
              {
                v88 = 1;
                *(_DWORD *)(v8 + 40) = BugCheckParameter3;
                BugCheckParameter3 = -1;
                *(_QWORD *)(v8 + 240) = v120;
                if ( (v91 & 0x40) == 0 )
                {
                  *(_DWORD *)(v8 + 96) = *((_DWORD *)v2 + 9);
                  *(_DWORD *)(v8 + 100) = *((_DWORD *)v2 + 10);
                }
                ++*(_QWORD *)(v8 + 304);
                CmpRebuildKcbCacheFromNode(v8, (__int64)v2, 0LL, 0);
                if ( (v91 & 2) == 0 )
                {
                  v31 = *((unsigned int *)v2 + 11);
                  LODWORD(v112) = 0;
                  if ( (_DWORD)v31 == -1 )
                  {
                    *(_QWORD *)(v8 + 88) = 0LL;
                  }
                  else
                  {
                    v105 = *(_QWORD *)(v8 + 32);
                    CmLockHiveSecurityShared(v105);
                    if ( !CmpFindSecurityCellCacheIndex(v105, v31, (__int64 *)va) )
                    {
                      *(_QWORD *)(v8 + 88) = 0LL;
                      KeBugCheckEx(0x51u, 4uLL, 1uLL, v8, v31);
                    }
                    v32 = v105;
                    *(_QWORD *)(v8 + 88) = *(_QWORD *)(*(_QWORD *)(v105 + 1888) + 16LL * (unsigned int)v112 + 8);
                    CmUnlockHiveSecurity(v32);
                  }
                }
                if ( !v120 )
                {
                  goto LABEL_58;
                }
                v55 = P;
                *((_DWORD *)P + 17) = 0;
                v55[18] = v96;
                v56 = v99;
                *((_QWORD *)v55 + 10) = v99;
                v56[17] = 1;
                *((_QWORD *)v56 + 11) = v8;
                SecurityDescriptorNode = CmAddLogForAction((__int64)v55, 1u, v30);
                v22 = SecurityDescriptorNode;
                if ( SecurityDescriptorNode >= 0 )
                {
                  P = 0LL;
                  v99 = 0LL;
LABEL_58:
                  v33 = v94;
                  v34 = *(unsigned int *)(v94 + 40);
                  v35 = *(_QWORD *)(v94 + 32);
                  if ( (*(_BYTE *)(v35 + 140) & 1) != 0 )
                  {
                    v36 = HvpGetCellFlat(v35, v34, &v102);
                  }
                  else
                  {
                    v36 = HvpGetCellPaged(v35, v34, (__int64)&v102);
                  }
                  v37 = v36;
                  v101 = v36;
                  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v33 + 32), v36, *(_DWORD *)(v33 + 40));
                  *(_QWORD *)(v37 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  Length = v115->Length;
                  if ( (unsigned __int16)*(_DWORD *)(v37 + 52) < Length )
                  {
                    *(_WORD *)(v37 + 52) = Length;
                  }
                  v39 = *(unsigned __int16 *)(v1 + 4);
                  if ( *(_DWORD *)(v37 + 56) < v39 )
                  {
                    *(_DWORD *)(v37 + 56) = v39;
                  }
                  ++*(_QWORD *)(v33 + 304);
                  *(_WORD *)(v33 + 176) = *(_WORD *)(v37 + 52);
                  *(_QWORD *)(v33 + 168) = *(_QWORD *)(v37 + 4);
                  CmpCleanUpSubKeyInfo(v33, 1);
                  if ( v87 )
                  {
                    HvUnlockHiveFlusherShared(v9);
                    v87 = 0;
                  }
                  CmpReportNotifyForKcbStack(a1, v120, 1, 0LL);
                  v22 = 0;
                  v88 = 0;
                  v2 = (char *)v95;
                  goto LABEL_69;
                }
                v40 = 271360;
              }
              else
              {
                v40 = 271104;
              }
LABEL_68:
              CmpRecordParseFailure(v1, v40, SecurityDescriptorNode);
LABEL_69:
              v41 = v86;
              goto LABEL_70;
            }
            v60 = 270080;
          }
          CmpRecordParseFailure(v1, v60, v21);
LABEL_133:
          v2 = (char *)v95;
          goto LABEL_97;
        }
        if ( (v118 & 2) != 0 )
        {
          v47 = -1072103423;
          v48 = 269184;
          goto LABEL_95;
        }
        v82 = CmpSnapshotTxOwnerArray((unsigned int *)(v8 + 264), (_DWORD *)(v1 + 120), (void ***)(v1 + 128));
        v22 = v82;
        if ( v82 < 0 )
        {
          v47 = v82;
          v48 = 269312;
          goto LABEL_96;
        }
        CmpLogTransactionAbortedWithChildName(v94, v115, 6, v83, *(_DWORD *)(v1 + 120));
        v48 = 269568;
      }
      v47 = -1073741267;
      *(_DWORD *)(v1 + 100) |= 4u;
      goto LABEL_95;
    }
    UnitOfWork = CmpAllocateUnitOfWork();
    v99 = UnitOfWork;
    v106 = UnitOfWork;
    if ( !UnitOfWork )
    {
      v47 = -1073741670;
      v48 = 265984;
      goto LABEL_95;
    }
    CmpTransEnlistUowInKcb(UnitOfWork, KcbAtLayerHeight);
    v73 = CmpTransEnlistUowInCmTrans(v99, v120);
    v22 = v73;
    if ( v73 < 0 )
    {
      v47 = v73;
      v48 = 266240;
      goto LABEL_96;
    }
    v75 = CmpAllocateUnitOfWork();
    P = v75;
    v107 = v75;
    if ( !v75 )
    {
      v47 = -1073741670;
      v48 = 266496;
      goto LABEL_95;
    }
    CmpTransEnlistUowInKcb(v75, v8);
    v76 = CmpTransEnlistUowInCmTrans(P, v120);
    v22 = v76;
    if ( v76 < 0 )
    {
      v47 = v76;
      v48 = 266752;
      goto LABEL_96;
    }
    if ( !CmpLockIXLockIntent((unsigned int *)(v94 + 248), (__int64)v99) )
    {
      v47 = -1072103423;
      v48 = 267008;
      goto LABEL_95;
    }
    v77 = P;
    if ( !CmpLockIXLockExclusive(v8 + 248, P, 0) )
    {
      v47 = -1072103423;
      v48 = 267264;
      goto LABEL_95;
    }
    if ( !CmpLockIXLockExclusive(v8 + 264, v77, 1) )
    {
      v47 = -1072103423;
      v48 = 267520;
      goto LABEL_95;
    }
    goto LABEL_33;
  }
  v47 = -1073741790;
  v48 = 263424;
LABEL_95:
  v22 = v47;
LABEL_96:
  CmpRecordParseFailure(v1, v48, v47);
LABEL_97:
  v41 = 0;
LABEL_70:
  if ( v41 )
  {
    CmUnlockHiveSecurity(v9);
  }
  if ( v88 )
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
  v42 = P;
  if ( P )
  {
    CmpRundownUnitOfWork(P);
    ExFreePoolWithTag(v42, 'wUMC');
  }
  v43 = v99;
  if ( v99 )
  {
    CmpRundownUnitOfWork(v99);
    ExFreePoolWithTag(v43, 'wUMC');
  }
  v44 = NewDescriptor;
  if ( NewDescriptor && !v89 )
  {
    if ( (*(_DWORD *)v1 & 1) != 0 && (*(_DWORD *)(v1 + 24) & 4) != 0 )
    {
      ExFreePoolWithTag(NewDescriptor, 0);
      NewDescriptor = 0LL;
    }
    else
    {
      v52 = v114;
      v53 = *(_QWORD *)(v114 + 72);
      if ( (*(_DWORD *)(v114 + 12) & 0x4000000) == 0 )
      {
        v54 = *(void **)(v53 + 48);
        if ( v54 )
        {
          ExFreePoolWithTag(v54, 0);
          v52 = v114;
        }
      }
      *(_DWORD *)(v52 + 12) &= ~0x4000000u;
      *(_QWORD *)(v53 + 48) = v44;
    }
  }
  if ( v101 )
  {
    v45 = *(_QWORD *)(v94 + 32);
    if ( (*(_BYTE *)(v45 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v45, (__int64)&v102);
    }
    else
    {
      HvpReleaseCellPaged(v45, (unsigned int *)&v102);
    }
  }
  if ( v103 )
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
      HvpReleaseCellFlat(v9, (__int64)&v104);
    }
    else
    {
      HvpReleaseCellPaged(v9, (unsigned int *)&v104);
    }
  }
  if ( BugCheckParameter3 != -1 )
  {
    if ( v90 )
    {
      CmpFreeKeyByCell(v9, BugCheckParameter3, 0);
    }
    else
    {
      HvFreeCell(v9, BugCheckParameter3);
    }
  }
  if ( v87 )
  {
    HvUnlockHiveFlusherShared(v9);
  }
  return (unsigned int)v22;
}
