/*
 * XREFs of PopUmpoSendPowerRequestOverrideQuery
 * Callers:
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestOverrideInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopUmpoSendPowerMessage
 *     PoStoreRequester
 */

__int64 __fastcall PopUmpoSendPowerRequestOverrideQuery(__int64 a1)
{
  unsigned __int64 v2; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v4; // rdi
  int v5; // ebx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  PoStoreRequester(*(_QWORD *)(a1 + 96), 0LL, &v7, 1);
  v2 = v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 + 16, 'opmU');
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = PoStoreRequester(*(_QWORD *)(a1 + 96), (__int64)(Pool2 + 4), &v7, 1);
    if ( v5 >= 0 )
    {
      *v4 = 8;
      v4[2] = *(_DWORD *)(a1 + 36);
      v5 = PopUmpoSendPowerMessage(v4, v2 + 16, 0);
    }
    ExFreePoolWithTag(v4, 'opmU');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
