/*
 * XREFs of PspChangeProcessExecutionState
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspInsertThread
 *     PspRemoveProcessFromJobChain
 *     PsSwapProcessWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 *     PsApplyDeepFreezeOptimizations
 *     PsFreezeProcess
 *     PsRemoveDeepFreezeOptimizations
 *     PsThawMultiProcess
 */

__int64 __fastcall PspChangeProcessExecutionState(PEPROCESS Process)
{
  unsigned int v1; // r12d
  char v2; // r13
  unsigned __int32 i; // eax
  unsigned __int8 v5; // si
  unsigned __int32 v6; // ecx
  char v7; // r15
  unsigned __int8 v8; // bl
  char v9; // bl
  unsigned __int8 v10; // di
  int v11; // eax
  unsigned __int32 j; // eax
  unsigned __int32 v13; // edx
  unsigned __int32 v14; // eax
  unsigned __int32 v15; // edx
  signed __int32 v17; // [rsp+20h] [rbp-50h]
  signed __int32 v18; // [rsp+20h] [rbp-50h]
  signed __int32 v19; // [rsp+24h] [rbp-4Ch]
  char v20; // [rsp+28h] [rbp-48h]
  unsigned int v21; // [rsp+2Ch] [rbp-44h] BYREF
  _OWORD v22[3]; // [rsp+30h] [rbp-40h] BYREF

  v21 = 0;
  v1 = 0;
  v20 = 0;
  memset(v22, 0, sizeof(v22));
  v2 = 0;
  _m_prefetchw(&Process[4].Padding[3]);
  for ( i = Process[4].Padding[3]; (i & 1) == 0; i = v18 )
  {
    v5 = BYTE2(i) | HIBYTE(i);
    v6 = i >> 8;
    if ( (BYTE2(i) | HIBYTE(i)) == BYTE1(i) )
    {
      break;
    }
    v17 = i;
    LOBYTE(v17) = i | 1;
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v17, i);
    if ( v18 == i )
    {
LABEL_7:
      v7 = 0;
      v8 = v6 ^ v5;
      if ( !v2 )
      {
        KiStackAttachProcess(Process, 0, (__int64)v22);
        v2 = 1;
      }
      if ( (v8 & 2) != 0 )
      {
        if ( (v5 & 2) != 0 )
        {
          v7 = 1;
        }
        else
        {
          MmInSwapWorkingSet(Process);
        }
      }
      if ( (v8 & 4) != 0 && (v5 & 4) == 0 )
      {
        v21 = 1;
        PsRemoveDeepFreezeOptimizations((__int64)Process, &v21);
      }
      if ( (v8 & 1) != 0 )
      {
        v20 = 1;
        if ( (v5 & 1) != 0 )
        {
          PsFreezeProcess(Process, 1);
        }
        else
        {
          PsThawMultiProcess(Process, 1, 1u);
        }
      }
      if ( (v5 & v8 & 4) != 0 )
      {
        v21 = 1;
        PsApplyDeepFreezeOptimizations((__int64)Process, &v21);
      }
      v9 = v5;
      v10 = v5;
      if ( v7 )
      {
        v11 = MmOutSwapWorkingSet(Process, PspOutSwapSharedPages != 0);
        if ( v11 < 0 )
        {
          if ( v11 == -1073741671 )
          {
            v1 = -1073741671;
          }
          v9 = v5 & 0xFD;
        }
      }
      _m_prefetchw(&Process[4].Padding[3]);
      for ( j = Process[4].Padding[3]; ; j = v18 )
      {
        v19 = j;
        v13 = j;
        v14 = HIBYTE(j);
        v15 = HIWORD(v13);
        v5 = v15 | v14;
        if ( ((unsigned __int8)v15 | (unsigned __int8)v14) != v10 && ((unsigned __int8)v15 | (unsigned __int8)v14) != v9 )
        {
          LOBYTE(v6) = v9;
          goto LABEL_7;
        }
        HIBYTE(v18) = v14;
        LOBYTE(v18) = v18 & 0xFE;
        BYTE1(v18) = v9;
        BYTE2(v18) = v15;
        v18 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v18, v19);
        if ( v18 == v19 )
        {
          break;
        }
      }
      KiUnstackDetachProcess((__int64)v22, 0);
      if ( v20 && ExGetExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost) )
      {
        guard_dispatch_icall_no_overrides((__int64)Process);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost);
      }
      return v1;
    }
  }
  return v1;
}
