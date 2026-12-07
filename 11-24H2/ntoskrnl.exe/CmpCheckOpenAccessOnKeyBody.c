/*
 * XREFs of CmpCheckOpenAccessOnKeyBody
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAllocatePool
 *     CmpCheckAdminAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckKeyOwnerForPca
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsSystemEntity
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransUowIsEqual
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PsGetCurrentThreadProcess
 *     PsGetProcessServerSilo
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionIdEx
 *     SeAccessCheck
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdjustAccessStateForConstraints
 *     SepConcatenatePrivileges
 *     SeSinglePrivilegeCheckEx
 */

__int64 __fastcall CmpCheckOpenAccessOnKeyBody(
        char *Object,
        __int64 a2,
        _DWORD *a3,
        struct _ACCESS_STATE *a4,
        char AccessMode,
        char a6,
        GUID *TransactionId,
        bool *a8,
        _DWORD *a9)
{
  unsigned __int16 v9; // di
  _WORD *v10; // r15
  __int64 v11; // r14
  char *v13; // r13
  GUID *v14; // r12
  __int64 v15; // rbx
  GUID *v16; // rdx
  GUID *v17; // r12
  __int64 v18; // r15
  char v19; // r14
  __int64 v20; // rdi
  ACCESS_MASK OriginalDesiredAccess; // edx
  __int64 v22; // rcx
  struct _PRIVILEGE_SET *v23; // rdx
  PPRIVILEGE_SET v24; // r15
  int v25; // ebx
  ACCESS_MASK v26; // ecx
  _DWORD *v27; // rdi
  __int64 v28; // rdi
  struct _PRIVILEGE_SET *Pool; // r14
  int v30; // ebx
  __int64 v31; // rax
  unsigned __int16 v32; // di
  PPRIVILEGE_SET v33; // rbx
  GUID *v34; // rdx
  LUID Luid; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v37; // r14
  struct _KTHREAD *v38; // rax
  ACCESS_MASK RemainingDesiredAccess; // r9d
  BOOLEAN v40; // al
  PPRIVILEGE_SET v41; // rdi
  BOOLEAN v42; // r15
  PVOID *AuxData; // r12
  ULONG PrivilegeCount; // r8d
  _DWORD *v45; // rbx
  int v46; // edx
  unsigned int v47; // r14d
  ACCESS_MASK v48; // eax
  PERESOURCE *ClientToken; // rcx
  unsigned __int8 v50; // dl
  bool v51; // r8
  __int64 result; // rax
  __int64 v53; // rcx
  bool IsEqual; // al
  __int64 v55; // rcx
  bool v56; // al
  __int64 v57; // r14
  __int64 v58; // rbx
  __int64 v59; // rdi
  GUID *v60; // rcx
  __int64 v61; // rdx
  bool v62; // al
  int started; // eax
  __int16 v64; // r8
  PPRIVILEGE_SET v65; // r9
  __int16 i; // ax
  PPRIVILEGE_SET v67; // rcx
  char v68; // al
  ACCESS_MASK PreviouslyGrantedAccess; // ecx
  __int64 v70; // rbx
  NTSTATUS v71; // eax
  _KPROCESS *CurrentThreadProcess; // rdi
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 j; // rcx
  struct _PRIVILEGE_SET *v76; // rdx
  LUID_AND_ATTRIBUTES *Privilege; // r15
  __int64 v78; // rdi
  __int64 v79; // r14
  GUID *v80; // rcx
  __int64 v81; // rdx
  bool v82; // al
  unsigned int v83; // r14d
  int v84; // ecx
  int v85; // eax
  _DWORD *Pool2; // rbx
  _DWORD *v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-35h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+58h] [rbp-31h] BYREF
  PPRIVILEGE_SET v95; // [rsp+60h] [rbp-29h] BYREF
  __int128 v96; // [rsp+68h] [rbp-21h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+78h] [rbp-11h]
  void *v99; // [rsp+D0h] [rbp+47h]

  v9 = *(_WORD *)(a2 + 2);
  v10 = Object + 4;
  v11 = 0LL;
  v13 = Object;
  if ( (v9 & 0x8000u) == 0 )
  {
    v14 = TransactionId;
    do
    {
      if ( v9 >= 2u )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v9 - 16);
      }
      else
      {
        v15 = *(_QWORD *)(a2 + 8LL * v9 + 8);
      }
      if ( *(_WORD *)(v15 + 66) && *(_BYTE *)(v15 + 65) == 1 )
      {
        break;
      }
      if ( *(_DWORD *)(v15 + 40) != -1 )
      {
        v16 = *(GUID **)(v15 + 240);
        if ( !v16
          || v14
          && (v14 == v16
           || ((v53 = *(_QWORD *)v14[3].Data4) == 0 || (v89 = *(_QWORD *)v16[3].Data4) == 0
             ? (IsEqual = CmpTransUowIsEqual(v14[5].Data4, v16[5].Data4))
             : (IsEqual = v53 == v89),
               IsEqual)) )
        {
          v11 = v15;
          if ( *(_WORD *)(v15 + 66) )
          {
            if ( *(_BYTE *)(v15 + 65) )
            {
              break;
            }
          }
        }
      }
      --v9;
    }
    while ( (v9 & 0x8000u) == 0 );
    v10 = v13 + 4;
  }
  if ( v10 )
  {
    *v10 = *(_WORD *)(v11 + 66);
  }
  v17 = TransactionId;
  v18 = *(_QWORD *)(v11 + 88);
  if ( TransactionId )
  {
    v57 = v11 + 208;
    v58 = *(_QWORD *)(v57 + 8);
    if ( v57 != v58 )
    {
      goto LABEL_87;
    }
LABEL_79:
    v59 = 0LL;
    while ( v59 )
    {
      v60 = *(GUID **)(v59 + 56);
      if ( v60 )
      {
        if ( v60 == v17
          || ((v61 = *(_QWORD *)v60[3].Data4) == 0 || (v90 = *(_QWORD *)v17[3].Data4) == 0
            ? (v62 = CmpTransUowIsEqual(v60[5].Data4, v17[5].Data4))
            : (v62 = v61 == v90),
              v62) )
        {
          if ( *(_DWORD *)(v59 + 68) == 9 )
          {
            v18 = *(_QWORD *)(v59 + 88);
            break;
          }
        }
      }
      if ( !v58 )
      {
        v58 = *(_QWORD *)(v57 + 8);
      }
      if ( v57 == v58 )
      {
        goto LABEL_79;
      }
LABEL_87:
      v59 = v58 - 32;
      v58 = *(_QWORD *)(v58 + 8);
    }
  }
  v19 = a6;
  if ( a6 )
  {
    a4->PreviouslyGrantedAccess = 0;
    if ( (unsigned __int8)SeSinglePrivilegeCheckEx(
                            *(_QWORD *)&SeBackupPrivilege,
                            (__int64)&a4->SubjectSecurityContext,
                            AccessMode) )
    {
      a4->Flags |= 2u;
      a4->PreviouslyGrantedAccess |= 0x1020019u;
    }
    v68 = SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, (__int64)&a4->SubjectSecurityContext, AccessMode);
    PreviouslyGrantedAccess = a4->PreviouslyGrantedAccess;
    if ( v68 )
    {
      a4->Flags |= 4u;
      PreviouslyGrantedAccess |= 0x10F0006u;
      a4->PreviouslyGrantedAccess = PreviouslyGrantedAccess;
    }
    a4->OriginalDesiredAccess = PreviouslyGrantedAccess;
    if ( !PreviouslyGrantedAccess )
    {
      goto LABEL_141;
    }
    SepAdjustAccessStateForConstraints((__int64)CmKeyObjectType, v18 + 32, 1, (__int64)a4);
    a4->RemainingDesiredAccess = a4->OriginalDesiredAccess & ~a4->PreviouslyGrantedAccess;
  }
  v20 = *((_QWORD *)v13 + 1);
  OriginalDesiredAccess = a4->OriginalDesiredAccess;
  v96 = 0LL;
  WORD1(v96) = -1;
  v22 = *(_QWORD *)(v20 + 32);
  *(_OWORD *)Privileges = 0LL;
  if ( (*(_DWORD *)(v22 + 160) & 0x100000) == 0 || (OriginalDesiredAccess & 0xD0026) == 0 )
  {
    v23 = Privileges[1];
    v24 = 0LL;
    v25 = 0;
    goto LABEL_19;
  }
  if ( (OriginalDesiredAccess & 0xD0002) != 0 || (*(_DWORD *)(v22 + 4112) & 0x2000) == 0 || *(_BYTE *)(v20 + 65) )
  {
    v23 = Privileges[1];
  }
  else
  {
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v96, v20);
    v23 = Privileges[1];
    v25 = started;
    if ( started < 0 )
    {
      goto LABEL_115;
    }
    v64 = *(_WORD *)(v20 + 66);
LABEL_98:
    if ( --v64 < 0 )
    {
      goto LABEL_115;
    }
    if ( v64 >= 2 )
    {
      v65 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + v64 - 2);
    }
    else
    {
      v65 = Privileges[v64 - 1];
    }
    WORD1(v96) = v64;
    for ( i = v64; i >= 0; --i )
    {
      v67 = i >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + i - 2) : Privileges[i - 1];
      if ( HIWORD(v67[3].Control) && BYTE1(v67[3].Control) == 1 )
      {
        break;
      }
      if ( v67[2].PrivilegeCount != -1 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)&v65[1].Privilege[0].Luid.HighPart + 160LL) & 0x100000) == 0 )
        {
          v24 = 0LL;
          v25 = 0;
          goto LABEL_19;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v20 + 32) + 4112LL) & 0x2000) != 0 && !*(_BYTE *)(v20 + 65) )
        {
          goto LABEL_98;
        }
        break;
      }
    }
  }
  v25 = -1073741790;
LABEL_115:
  v24 = 0LL;
LABEL_19:
  if ( v23 )
  {
    CmSiFreeMemory(v23);
  }
  if ( v25 < 0 || (v26 = a4->OriginalDesiredAccess, v27 = a3, (v26 & a3[24]) != v26) )
  {
LABEL_141:
    v50 = 0;
    v51 = 0;
    *a9 = -1073741790;
    goto LABEL_62;
  }
  if ( v19 && !a4->RemainingDesiredAccess || !v26 && (*a3 & 0x1000) != 0 )
  {
    v50 = 1;
    v51 = 0;
    *a9 = 0;
    goto LABEL_62;
  }
  GrantedAccess = 0;
  v95 = 0LL;
  v96 = 0LL;
  WORD1(v96) = -1;
  *(_OWORD *)Privileges = 0LL;
  if ( CmpIsKeyDeletedForKeyBody((__int64)v13, (__int64)v17) )
  {
    AccessStatus = STATUS_KEY_DELETED;
    v42 = 0;
  }
  else
  {
    v28 = *((_QWORD *)v13 + 1);
    Pool = 0LL;
    v30 = *(__int16 *)(v28 + 66);
    if ( v30 < 2
      || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v30 - 1), 0x35364D43u)) != 0LL )
    {
      v31 = *(__int16 *)(v28 + 66);
      LOWORD(v96) = v30;
      Privileges[1] = Pool;
      WORD1(v96) = v31;
      if ( (_WORD)v31 )
      {
        for ( j = *(_QWORD *)(v28 + 192); j; LOWORD(v31) = v31 - 1 )
        {
          v76 = *(struct _PRIVILEGE_SET **)(j + 16);
          if ( (__int16)v31 >= 2 )
          {
            *((_QWORD *)Pool + (__int16)v31 - 2) = v76;
          }
          else
          {
            Privileges[(__int16)v31 - 1] = v76;
            Pool = Privileges[1];
          }
          j = *(_QWORD *)(j + 24);
        }
      }
      else
      {
        Privileges[v31 - 1] = (PPRIVILEGE_SET)v28;
        Pool = Privileges[1];
      }
      v32 = WORD1(v96);
      AccessStatus = 0;
      if ( (SWORD1(v96) & 0x8000u) == 0 )
      {
        do
        {
          if ( v32 >= 2u )
          {
            v33 = (PPRIVILEGE_SET)*((_QWORD *)Pool + v32 - 2);
          }
          else
          {
            v33 = Privileges[v32 - 1];
          }
          if ( HIWORD(v33[3].Control) && BYTE1(v33[3].Control) == 1 )
          {
            break;
          }
          if ( v33[2].PrivilegeCount != -1 )
          {
            v34 = *(GUID **)&v33[12].PrivilegeCount;
            if ( !v34
              || v17
              && (v17 == v34
               || ((v55 = *(_QWORD *)v17[3].Data4) == 0 || (v91 = *(_QWORD *)v34[3].Data4) == 0
                 ? (v56 = CmpTransUowIsEqual(v17[5].Data4, v34[5].Data4))
                 : (v56 = v55 == v91),
                   v56)) )
            {
              v24 = v33;
              if ( HIWORD(v33[3].Control) )
              {
                if ( BYTE1(v33[3].Control) )
                {
                  break;
                }
              }
            }
          }
          --v32;
        }
        while ( (v32 & 0x8000u) == 0 );
        v13 = Object;
      }
      Luid = v24[4].Privilege[0].Luid;
      if ( v17 )
      {
        Privilege = v24[10].Privilege;
        v78 = *(_QWORD *)&Privilege->Attributes;
        if ( Privilege != (LUID_AND_ATTRIBUTES *)v78 )
        {
          goto LABEL_163;
        }
LABEL_155:
        v79 = 0LL;
        while ( v79 )
        {
          v80 = *(GUID **)(v79 + 56);
          if ( v80 )
          {
            if ( v80 == v17
              || ((v81 = *(_QWORD *)v80[3].Data4) == 0 || (v92 = *(_QWORD *)v17[3].Data4) == 0
                ? (v82 = CmpTransUowIsEqual(v80[5].Data4, v17[5].Data4))
                : (v82 = v81 == v92),
                  v82) )
            {
              if ( *(_DWORD *)(v79 + 68) == 9 )
              {
                Luid = *(LUID *)(v79 + 88);
                break;
              }
            }
          }
          if ( !v78 )
          {
            v78 = *(_QWORD *)&Privilege->Attributes;
          }
          if ( Privilege == (LUID_AND_ATTRIBUTES *)v78 )
          {
            goto LABEL_155;
          }
LABEL_163:
          v79 = v78 - 32;
          v78 = *(_QWORD *)(v78 + 8);
        }
      }
      CurrentThread = KeGetCurrentThread();
      v37 = (void *)(*(_QWORD *)&Luid + 32LL);
      v99 = (void *)(*(_QWORD *)&Luid + 32LL);
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)a4->SubjectSecurityContext.PrimaryToken + 6), 1u);
      if ( a4->SubjectSecurityContext.ClientToken )
      {
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)a4->SubjectSecurityContext.ClientToken + 6), 1u);
      }
      RemainingDesiredAccess = a4->RemainingDesiredAccess;
      GrantedAccess = 0;
      v95 = 0LL;
      v40 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)(*(_QWORD *)&Luid + 32LL),
              &a4->SubjectSecurityContext,
              1u,
              RemainingDesiredAccess,
              a4->PreviouslyGrantedAccess,
              &v95,
              (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
              AccessMode,
              &GrantedAccess,
              &AccessStatus);
      v41 = v95;
      v42 = v40;
      if ( v95 )
      {
        AuxData = (PVOID *)a4->AuxData;
        PrivilegeCount = v95->PrivilegeCount;
        v45 = *AuxData;
        v46 = *(_DWORD *)*AuxData;
        if ( v95->PrivilegeCount + v46 > 3 )
        {
          v83 = 8;
          if ( PrivilegeCount )
          {
            v84 = 12 * PrivilegeCount + 8;
          }
          else
          {
            v84 = 8;
          }
          if ( v45 )
          {
            if ( v46 )
            {
              v85 = 12 * v46 + 8;
            }
            else
            {
              v85 = 8;
            }
          }
          else
          {
            v85 = 0;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v84 + v85), 'rPeS');
          if ( Pool2 )
          {
            v87 = *AuxData;
            if ( *AuxData )
            {
              if ( *v87 )
              {
                v83 = 12 * *v87 + 8;
              }
            }
            else
            {
              v83 = 0;
            }
            memmove(Pool2, v87, v83);
            SepConcatenatePrivileges(Pool2, v88, &v41->PrivilegeCount);
            if ( a4->PrivilegesAllocated )
            {
              ExFreePoolWithTag(*AuxData, 0);
            }
            *AuxData = Pool2;
            a4->PrivilegesAllocated = 1;
          }
        }
        else
        {
          if ( v45 )
          {
            if ( v46 )
            {
              v47 = 12 * v46 + 8;
            }
            else
            {
              v47 = 8;
            }
          }
          else
          {
            v47 = 0;
          }
          memmove((char *)v45 + v47, v95->Privilege, 12 * PrivilegeCount);
          *v45 += v41->PrivilegeCount;
        }
        CmSiFreeMemory(v95);
        v37 = v99;
        v17 = TransactionId;
      }
      if ( v42 )
      {
        v48 = GrantedAccess;
        a4->PreviouslyGrantedAccess |= GrantedAccess;
        a4->RemainingDesiredAccess &= ~(v48 | 0x2000000);
      }
      *((_WORD *)v13 + 24) |= 2u;
      if ( v17 )
      {
        SeOpenObjectAuditAlarmWithTransaction(
          (PUNICODE_STRING)CmKeyObjectType + 1,
          v13,
          0LL,
          v37,
          a4,
          0,
          v42,
          AccessMode,
          (GUID *)((char *)v17 + 88),
          &a4->GenerateOnClose);
      }
      else if ( AccessMode )
      {
        SeOpenObjectAuditAlarmWithTransaction(
          (PUNICODE_STRING)CmKeyObjectType + 1,
          v13,
          0LL,
          v37,
          a4,
          0,
          v42,
          AccessMode,
          0LL,
          &a4->GenerateOnClose);
      }
      *((_WORD *)v13 + 24) &= ~2u;
      ExReleaseResourceLite(*((PERESOURCE *)a4->SubjectSecurityContext.PrimaryToken + 6));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ClientToken = (PERESOURCE *)a4->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        ExReleaseResourceLite(ClientToken[6]);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
    }
    else
    {
      AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
      v42 = 0;
    }
    v19 = a6;
    v27 = a3;
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( !v42 )
  {
    if ( v19 )
    {
      goto LABEL_143;
    }
    v70 = *((_QWORD *)v13 + 1);
    a6 = 0;
    if ( *(_WORD *)(v70 + 66)
      || (v27[6] & 0x10) != 0
      || (*(_DWORD *)(v70 + 184) & 0x40) != 0
      || (*(_DWORD *)(*(_QWORD *)(v70 + 32) + 4112LL) & 0x10) == 0
      || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, v27 + 4)
      || (LODWORD(TransactionId) = CmpCheckAdminAccess(
                                     a4->RemainingDesiredAccess,
                                     (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v70 + 88) + 32LL),
                                     (__int64)&a4->SubjectSecurityContext,
                                     (BOOLEAN *)&a6),
          (int)TransactionId < 0) )
    {
      v71 = AccessStatus;
    }
    else
    {
      if ( !a6 )
      {
        goto LABEL_132;
      }
      a4->RemainingDesiredAccess = 0x2000000;
      a4->OriginalDesiredAccess = 0x2000000;
      if ( (unsigned __int8)CmpCheckKeyBodyAccess(
                              (__int64)v13,
                              (__int64)v17,
                              a4,
                              AccessMode,
                              (NTSTATUS *)&TransactionId) )
      {
        goto LABEL_61;
      }
      v71 = (int)TransactionId;
    }
    if ( v71 >= 0 )
    {
      goto LABEL_61;
    }
LABEL_132:
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      CurrentThreadProcess = PsGetCurrentThreadProcess();
      ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)CurrentThreadProcess);
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
      if ( (unsigned int)PsGetSessionIdEx((__int64)CurrentThreadProcess) != ServerSiloServiceSessionId
        && (a4->RemainingDesiredAccess & 0xD0026) != 0 )
      {
        v51 = CmpCheckKeyOwnerForPca(a2, (__int64)v17) != 0;
LABEL_136:
        v50 = 0;
        *a9 = -1073741790;
        goto LABEL_62;
      }
    }
LABEL_143:
    v51 = 0;
    goto LABEL_136;
  }
LABEL_61:
  v50 = 1;
  v51 = 0;
  *a9 = 0;
LABEL_62:
  result = v50;
  *a8 = v51;
  return result;
}
