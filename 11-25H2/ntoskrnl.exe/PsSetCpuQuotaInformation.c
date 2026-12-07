/*
 * XREFs of PsSetCpuQuotaInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeSetSchedulingGroupWeights
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsGetSessionSchedulingGroup
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsSetCpuQuotaInformation(__int64 a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  __int64 v7; // rdi
  char *Pool2; // rax
  _QWORD *v9; // r14
  unsigned __int64 **v10; // r13
  unsigned __int64 **v11; // r12
  __int64 i; // r8
  int v13; // eax
  NTSTATUS v14; // esi
  __int64 j; // rbx
  void *v16; // rcx
  PVOID v17; // rcx
  __int64 SessionSchedulingGroup; // rax
  PVOID *v19; // rdi
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  if ( !PsCpuFairShareEnabled )
  {
    return 3221225473LL;
  }
  if ( a2 < 0x10 || (a2 & 0xF) != 0 )
  {
    return 3221225476LL;
  }
  if ( a3 )
  {
    if ( !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, a3) )
    {
      return 3221225569LL;
    }
    if ( a3 && (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  v7 = a2 >> 4;
  if ( (unsigned __int64)(24 * v7) > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(24 * v7), 'cSsP');
  v9 = Pool2;
  Object = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v10 = (unsigned __int64 **)&Pool2[8 * v7];
  v11 = &v10[v7];
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    v9[i] = *(_QWORD *)(a1 + 16LL * (unsigned int)i);
    HIDWORD(v11[i]) = 0;
    v13 = *(_DWORD *)(a1 + 16LL * (unsigned int)i + 8);
    LODWORD(v11[i]) = v13;
    if ( (unsigned __int16)(v13 - 1) > 8u )
    {
      v14 = STATUS_INVALID_WEIGHT;
      goto LABEL_30;
    }
  }
  v14 = 0;
  for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
  {
    v16 = (void *)v9[j];
    Object = 0LL;
    v14 = ObReferenceObjectByHandle(v16, 2u, MmSessionObjectType, a3, &Object, 0LL);
    v17 = Object;
    v9[j] = Object;
    if ( v14 < 0 )
    {
      goto LABEL_27;
    }
    SessionSchedulingGroup = PsGetSessionSchedulingGroup((__int64)v17);
    v10[j] = (unsigned __int64 *)SessionSchedulingGroup;
    if ( !SessionSchedulingGroup )
    {
      v14 = STATUS_INVALID_SESSION;
      goto LABEL_27;
    }
  }
  KeSetSchedulingGroupWeights(v7, v10, (__int64)&v10[v7]);
LABEL_27:
  if ( (_DWORD)j )
  {
    v19 = (PVOID *)&v9[(unsigned int)j];
    do
    {
      ObfDereferenceObjectWithTag(*--v19, 'tlfD');
      LODWORD(j) = j - 1;
    }
    while ( (_DWORD)j );
  }
LABEL_30:
  ExFreePoolWithTag(v9, 'cSsP');
  return (unsigned int)v14;
}
