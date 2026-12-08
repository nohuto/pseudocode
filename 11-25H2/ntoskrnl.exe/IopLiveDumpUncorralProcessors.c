/*
 * XREFs of IopLiveDumpUncorralProcessors
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTraceUncorralProcessorsDuration
 *     KeRevertToUserGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 */

char __fastcall IopLiveDumpUncorralProcessors(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  v4 = *(_QWORD *)a1;
  v5 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  IopLiveDumpInitiateCorralStateChange(a1, 5, &v16, a4);
  IopLiveDumpInitiateCorralStateChange(a1, 8, &v17, v8);
  if ( (*(_DWORD *)(v4 + 80) & 0x100) == 0 )
  {
    IopLiveDumpInitiateCorralStateChange(a1, 6, &v15, v9);
    v5 = v15;
  }
  PoAllProcIntrDisabled = 0;
  IopLiveDumpInitiateCorralStateChange(a1, -1, &v14, v9);
  KeRevertToUserGroupAffinityThread((PGROUP_AFFINITY)(a1 + 96));
  if ( a2 || (*(_DWORD *)(v4 + 40) & 0x20) != 0 )
  {
    v11 = *(unsigned __int8 *)(a1 + 88);
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = *(_BYTE *)(a1 + 88);
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v11);
  }
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( IopLiveDumpIsTracingEnabled() )
  {
    IopLiveDumpTraceNoArgs();
  }
  v12 = *(_DWORD *)(v4 + 80);
  if ( (v12 & 0x80u) != 0 )
  {
    LOBYTE(v12) = IopLiveDumpTraceUncorralProcessorsDuration(*(_QWORD *)a1, v14, v5, v17, v16);
  }
  return v12;
}
