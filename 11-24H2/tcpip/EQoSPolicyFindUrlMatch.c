/*
 * XREFs of EQoSPolicyFindUrlMatch @ 0x140131C74
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1402626C0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7070 (EQoSDereferenceQoSProfile.c)
 *     EQoSLookupPolicyTableEx @ 0x140108938 (EQoSLookupPolicyTableEx.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x14016DA44 (EQoSPolicyFindUrlMatchInTable.c)
 */

volatile signed __int32 *__fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  void *v4; // r12
  volatile signed __int32 *UrlMatchInTable; // rsi
  PVOID *i; // rdi
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rax
  PVOID v11; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v4 = *(void **)(a1 + 48);
  UrlMatchInTable = 0LL;
  if ( v4 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v11 = i[4];
      if ( !v11 )
        break;
      if ( RtlEqualSid(v11, v4) )
        goto LABEL_4;
    }
  }
  else
  {
    i = (PVOID *)qword_1402300A8;
    if ( (PVOID *)qword_1402300A8 != &EQoSPolicyTableList && !*(_QWORD *)(qword_1402300A8 + 32) )
    {
LABEL_4:
      if ( i )
      {
        UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable(i, a1);
        if ( UrlMatchInTable )
          goto LABEL_8;
      }
    }
  }
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
  if ( v8 )
    UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable(v8, a1);
LABEL_8:
  _InterlockedDecrement(&dword_1402300B8);
  if ( UrlMatchInTable )
  {
    v9 = EQoSGetQoSProfileFlowHandle((__int64)UrlMatchInTable, 0LL, v7, 0);
    *a2 = v9;
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
