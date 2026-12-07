/*
 * XREFs of PfpPartitionFindOrCreate
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PfpPartitionCreate
 *     PfpPartitionFromParent
 *     PfpPartitionRundownProtectionAcquire
 *     PfpTraceLogPartitionId
 */

__int64 __fastcall PfpPartitionFindOrCreate(PEX_RUNDOWN_REF_CACHE_AWARE **a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  PEX_RUNDOWN_REF_CACHE_AWARE *v7; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v8; // rbx
  int v9; // ebx
  int v10; // eax
  int v12; // [rsp+30h] [rbp-19h] BYREF
  PEX_RUNDOWN_REF_CACHE_AWARE *v13; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+40h] [rbp-9h] BYREF
  int *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  PEX_RUNDOWN_REF_CACHE_AWARE **v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]

  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 1LL) )
  {
    v17 = 0;
    v12 = PfpTraceLogPartitionId(v6);
    v16 = 4;
    v15 = &v12;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)&dword_140048C44, 0LL, 0LL, 3u, v14);
  }
  v7 = (PEX_RUNDOWN_REF_CACHE_AWARE *)PfpPartitionFromParent(a3);
  v13 = v7;
  v8 = v7;
  if ( v7 )
  {
    PfpPartitionRundownProtectionAcquire((__int64)v7);
    *a1 = v8;
LABEL_8:
    v9 = 0;
    goto LABEL_9;
  }
  v9 = PfpPartitionCreate(&v13, a2, a3);
  if ( v9 >= 0 )
  {
    *a1 = v13;
    goto LABEL_8;
  }
LABEL_9:
  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 1LL) )
  {
    v10 = PfpTraceLogPartitionId(a3);
    v17 = 0;
    v20 = 0;
    v12 = v10;
    v16 = 4;
    v15 = &v12;
    LODWORD(v13) = v9;
    v18 = &v13;
    v19 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)word_140048BD2, 0LL, 0LL, 4u, v14);
  }
  return (unsigned int)v9;
}
