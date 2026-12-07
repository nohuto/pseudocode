/*
 * XREFs of EQoSPolicyFindUrlMatch
 * Callers:
 *     EQoSHkeAcquireQoS
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSLookupPolicyTableEx
 *     EQoSPolicyFindUrlMatchInTable
 *     RtlAcquireReadLock
 */

__int64 __fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  void *v4; // r12
  __int64 UrlMatchInTable; // rsi
  PVOID *i; // rdi
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  PVOID v12; // rcx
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
      v12 = i[4];
      if ( !v12 )
      {
        break;
      }
      if ( RtlEqualSid(v12, v4) )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
    i = (PVOID *)qword_14022FFC8;
    if ( (PVOID *)qword_14022FFC8 != &EQoSPolicyTableList && !*(_QWORD *)(qword_14022FFC8 + 32) )
    {
LABEL_4:
      if ( i )
      {
        UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)i, a1);
        if ( UrlMatchInTable )
        {
          goto LABEL_8;
        }
      }
    }
  }
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
  if ( v8 )
  {
    UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)v8, a1);
  }
LABEL_8:
  _InterlockedDecrement(&dword_14022FFB8);
  if ( UrlMatchInTable )
  {
    v9 = EQoSGetQoSProfileFlowHandle(UrlMatchInTable, 0LL, v7, 0);
    *a2 = v9;
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable, v10);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
