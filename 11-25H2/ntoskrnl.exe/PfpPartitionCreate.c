/*
 * XREFs of PfpPartitionCreate
 * Callers:
 *     PfpPartitionFindOrCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireRundownProtectionCacheAware
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PfpPartitionAllocateState
 *     PfpPartitionCleanup
 *     PfpPartitionInitialize
 *     PfpPartitionInsertToGlobals
 *     PfpTraceLogPartitionId
 */

__int64 __fastcall PfpPartitionCreate(PEX_RUNDOWN_REF_CACHE_AWARE **a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  PEX_RUNDOWN_REF_CACHE_AWARE *Pool2; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v8; // rdi
  int State; // ebx
  int v10; // eax
  int v12; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+34h] [rbp-15h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+40h] [rbp-9h] BYREF
  int *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  int *v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]

  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 1LL) )
  {
    v17 = 0;
    v12 = PfpTraceLogPartitionId(v6);
    v16 = 4;
    v15 = &v12;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)&byte_140048B17, 0LL, 0LL, 3u, v14);
  }
  Pool2 = (PEX_RUNDOWN_REF_CACHE_AWARE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x320uLL, 'tPfP');
  v8 = Pool2;
  if ( Pool2 )
  {
    PfpPartitionInitialize(Pool2, a3, a2);
    State = PfpPartitionAllocateState((__int64)v8);
    if ( State < 0 || (State = PfpPartitionInsertToGlobals((__int64 *)v8), State < 0) )
    {
      PfpPartitionCleanup((__int64)v8);
      ExFreePoolWithTag(v8, 'tPfP');
    }
    else
    {
      ExAcquireRundownProtectionCacheAware(v8[2]);
      State = 0;
      *a1 = v8;
    }
  }
  else
  {
    State = -1073741670;
  }
  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 1LL) )
  {
    v10 = PfpTraceLogPartitionId(a3);
    v17 = 0;
    v20 = 0;
    v12 = v10;
    v16 = 4;
    v15 = &v12;
    v13 = State;
    v18 = &v13;
    v19 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)&word_140048C0E, 0LL, 0LL, 4u, v14);
  }
  return (unsigned int)State;
}
