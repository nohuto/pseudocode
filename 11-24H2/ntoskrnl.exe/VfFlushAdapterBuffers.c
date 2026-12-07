/*
 * XREFs of VfFlushAdapterBuffers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViSwap
 */

char __fastcall VfFlushAdapterBuffers(ULONG_PTR a1, __int64 a2, __int64 a3, ULONG_PTR a4, unsigned int a5, char a6)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  __int64 RealDmaAdapter; // r13
  char result; // al
  _QWORD *MapRegisterFile; // r12
  char v14; // r13
  ULONG_PTR v15; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF

  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( AdapterInformationInternal
    && (VF_ASSERT_MAX_IRQL(), a3 != -559026163)
    && (MapRegisterFile = (_QWORD *)ViGetMapRegisterFile(a3)) != 0LL )
  {
    v17 = a2;
    v15 = a4;
    v16 = a3;
    if ( (unsigned int)ViSwap(&v16, &v17, &v15) )
    {
      v14 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
      ViFlushDoubleBuffer(MapRegisterFile, a2, a4, a5, a6);
      if ( v14 )
      {
        _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
      }
      return v14;
    }
    else
    {
      if ( a5 )
      {
        ViHalPreprocessOptions(
          byte_140E0EA68,
          (__int64 *)"Cannot flush map register that isn't mapped! (Map register base %p, flushing address %p, MDL %p)",
          32LL,
          a3,
          a4,
          a2);
        VfReportIssueWithOptions(0xE6u, 0x20uLL, a3, a4, a2, byte_140E0EA68);
      }
      return 0;
    }
  }
  else
  {
    result = guard_dispatch_icall_no_overrides(RealDmaAdapter);
    if ( AdapterInformationInternal )
    {
      if ( result )
      {
        _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
      }
    }
  }
  return result;
}
