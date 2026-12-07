/*
 * XREFs of ObCheckObjectAccess
 * Callers:
 *     PspReferenceCpuPartitionByHandle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpSecurityMethod
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopGetSetSecurityObject
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObDereferenceSecurityDescriptor
 *     ObpReferenceSecurityDescriptorSlow
 *     SeAccessCheck
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepConcatenatePrivileges
 */

char __fastcall ObCheckObjectAccess(
        ULONG_PTR *Object,
        PACCESS_STATE AccessState,
        __int64 a3,
        char a4,
        PNTSTATUS AccessStatus)
{
  unsigned __int64 v7; // r8
  ULONG_PTR v9; // r13
  signed __int64 v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rbx
  unsigned int v13; // edx
  unsigned __int64 Pool2; // rbx
  char v15; // r12
  int v16; // edi
  GENERIC_MAPPING *v17; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v19; // rax
  BOOLEAN v20; // r15
  ULONG PrivilegeCount; // r8d
  _DWORD *v22; // r14
  int v23; // edx
  unsigned int v24; // r12d
  ACCESS_MASK v25; // eax
  PERESOURCE *ClientToken; // rcx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  __int64 (__fastcall *v30)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char); // rax
  int SetSecurityObject; // eax
  unsigned int v32; // r12d
  int v33; // ecx
  int v34; // eax
  PVOID *v35; // r14
  _DWORD *v36; // rdx
  _DWORD *v37; // r12
  __int64 v38; // rdx
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-90h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-88h]
  int GenericMappinga; // [rsp+30h] [rbp-88h]
  _DWORD *AccessMode; // [rsp+38h] [rbp-80h]
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-68h] BYREF
  ACCESS_MASK v45; // [rsp+58h] [rbp-60h] BYREF
  PPRIVILEGE_SET v46; // [rsp+60h] [rbp-58h] BYREF
  unsigned int *p_PrivilegeCount; // [rsp+68h] [rbp-50h]
  PVOID *AuxData; // [rsp+70h] [rbp-48h]
  _DWORD *v49; // [rsp+78h] [rbp-40h]
  char v50; // [rsp+C0h] [rbp+8h]

  v7 = *((unsigned __int8 *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8);
  v45 = 0;
  v46 = 0LL;
  NumberOfBytes = 0LL;
  v9 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v7];
  if ( *(__int64 (__fastcall **)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))(v9 + 152) != SeDefaultObjectMethod )
  {
    NumberOfBytes = (unsigned int)ObpDefaultSecurityDescriptorLength | 0x1BF00000000LL;
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    if ( Pool2 )
    {
      v30 = *(__int64 (__fastcall **)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char))(v9 + 152);
      v17 = (GENERIC_MAPPING *)(v9 + 76);
      LOBYTE(GrantedAccess) = a4;
      AccessMode = (_DWORD *)(v9 + 76);
      GenericMappinga = *(_DWORD *)(v9 + 100);
      Privileges = (PPRIVILEGE_SET *)(Object - 1);
      if ( (char *)v30 == (char *)CmpSecurityMethod )
      {
        SetSecurityObject = CmpSecurityMethod(
                              Object,
                              1,
                              (ULONG *)&NumberOfBytes + 1,
                              (void *)Pool2,
                              (ULONG *)&NumberOfBytes,
                              (ULONG_PTR)Privileges,
                              GenericMappinga,
                              AccessMode,
                              (__int64)GrantedAccess);
      }
      else if ( v30 == IopGetSetSecurityObject )
      {
        SetSecurityObject = IopGetSetSecurityObject(
                              (struct _FILE_OBJECT *)Object,
                              1,
                              (ULONG *)&NumberOfBytes + 1,
                              (__int16 *)Pool2,
                              (PULONG)&NumberOfBytes,
                              (int)Privileges,
                              GenericMappinga,
                              AccessMode,
                              a4);
      }
      else
      {
        SetSecurityObject = guard_dispatch_icall_no_overrides(
                              (__int64)Object,
                              1LL,
                              (char *)&NumberOfBytes + 4,
                              Pool2,
                              &NumberOfBytes);
      }
      v16 = SetSecurityObject;
      if ( SetSecurityObject != -1073741789 )
      {
        goto LABEL_35;
      }
      ExFreePoolWithTag((PVOID)Pool2, 0);
      LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
      if ( Pool2 )
      {
        LOBYTE(GrantedAccess) = a4;
        LODWORD(GenericMapping) = *(_DWORD *)(v9 + 100);
        v16 = guard_dispatch_icall_no_overrides(
                (__int64)Object,
                1LL,
                (char *)&NumberOfBytes + 4,
                Pool2,
                &NumberOfBytes,
                Object - 1,
                GenericMapping,
                v9 + 76,
                GrantedAccess);
LABEL_35:
        if ( v16 < 0 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
          *AccessStatus = v16;
          return 0;
        }
        v15 = 1;
        v50 = 1;
        goto LABEL_10;
      }
    }
    *AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
    return 0;
  }
  _m_prefetchw(Object - 1);
  v10 = *(Object - 1);
  if ( (v10 & 0xF) != 0 )
  {
    do
    {
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)Object - 1, v10 - 1, v10);
      if ( v10 == v11 )
      {
        break;
      }
      v10 = v11;
    }
    while ( (v11 & 0xF) != 0 );
  }
  v12 = v10;
  v13 = v10 & 0xF;
  Pool2 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v13 <= 1 && Pool2 )
  {
    Pool2 = ObpReferenceSecurityDescriptorSlow((__int64)(Object - 6), v13, Pool2);
  }
  v15 = 0;
  v50 = 0;
  if ( !Pool2 && ((*(_BYTE *)(v9 + 66) & 8) != 0 || (*((_BYTE *)Object - 22) & 2) != 0) )
  {
    KeBugCheckEx(0x189u, (ULONG_PTR)(Object - 6), v9, 1uLL, 0LL);
  }
  v16 = 0;
  v17 = (GENERIC_MAPPING *)(v9 + 76);
LABEL_10:
  if ( Pool2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.PrimaryToken + 6), 1u);
    if ( AccessState->SubjectSecurityContext.ClientToken )
    {
      v19 = KeGetCurrentThread();
      --v19->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.ClientToken + 6), 1u);
    }
    v20 = SeAccessCheck(
            (PSECURITY_DESCRIPTOR)Pool2,
            &AccessState->SubjectSecurityContext,
            1u,
            AccessState->RemainingDesiredAccess,
            AccessState->PreviouslyGrantedAccess,
            &v46,
            v17,
            a4,
            &v45,
            AccessStatus);
    p_PrivilegeCount = &v46->PrivilegeCount;
    if ( v46 )
    {
      PrivilegeCount = v46->PrivilegeCount;
      AuxData = (PVOID *)AccessState->AuxData;
      v22 = *AuxData;
      v23 = *(_DWORD *)*AuxData;
      if ( PrivilegeCount + v23 > 3 )
      {
        v32 = 8;
        if ( PrivilegeCount )
        {
          v33 = 12 * PrivilegeCount + 8;
        }
        else
        {
          v33 = 8;
        }
        if ( v22 )
        {
          if ( v23 )
          {
            v34 = 12 * v23 + 8;
          }
          else
          {
            v34 = 8;
          }
        }
        else
        {
          v34 = 0;
        }
        v49 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v33 + v34), 'rPeS');
        if ( v49 )
        {
          v35 = AuxData;
          v36 = *AuxData;
          if ( *AuxData )
          {
            if ( *v36 )
            {
              v32 = 12 * *v36 + 8;
            }
          }
          else
          {
            v32 = 0;
          }
          memmove(v49, v36, v32);
          v37 = v49;
          SepConcatenatePrivileges(v49, v38, p_PrivilegeCount);
          if ( AccessState->PrivilegesAllocated )
          {
            ExFreePoolWithTag(*v35, 0);
          }
          *v35 = v37;
          AccessState->PrivilegesAllocated = 1;
        }
      }
      else
      {
        if ( v22 )
        {
          if ( v23 )
          {
            v24 = 12 * v23 + 8;
          }
          else
          {
            v24 = 8;
          }
        }
        else
        {
          v24 = 0;
        }
        memmove((char *)v22 + v24, v46->Privilege, 12 * PrivilegeCount);
        *v22 += *p_PrivilegeCount;
      }
      CmSiFreeMemory(v46);
      v15 = v50;
    }
    if ( v20 )
    {
      v25 = v45;
      AccessState->PreviouslyGrantedAccess |= v45;
      AccessState->RemainingDesiredAccess &= ~(v25 | 0x2000000);
    }
    if ( a4 )
    {
      SeOpenObjectAuditAlarmWithTransaction(
        (PUNICODE_STRING)(v9 + 16),
        Object,
        0LL,
        (PSECURITY_DESCRIPTOR)Pool2,
        AccessState,
        0,
        v20,
        a4,
        0LL,
        &AccessState->GenerateOnClose);
    }
    ExReleaseResourceLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.PrimaryToken + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ClientToken = (PERESOURCE *)AccessState->SubjectSecurityContext.ClientToken;
    if ( ClientToken )
    {
      ExReleaseResourceLite(ClientToken[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    if ( v15 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
    }
    else
    {
      _m_prefetchw(Object - 1);
      v27 = *(Object - 1);
      while ( (Pool2 ^ v27) < 0xF )
      {
        v28 = v27;
        v27 = _InterlockedCompareExchange64((volatile signed __int64 *)Object - 1, v27 + 1, v27);
        if ( v28 == v27 )
        {
          return v20;
        }
      }
      ObDereferenceSecurityDescriptor(Pool2, 1u);
    }
    return v20;
  }
  else
  {
    AccessState->PreviouslyGrantedAccess |= AccessState->RemainingDesiredAccess;
    AccessState->RemainingDesiredAccess = 0;
    *AccessStatus = v16;
    return 1;
  }
}
