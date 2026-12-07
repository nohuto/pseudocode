/*
 * XREFs of MiArbitraryCodeBlocked
 * Callers:
 *     MiAllowProtectionChange
 *     MiMapViewOfImageSection
 *     MiMapViewOfSection
 *     MiReserveUserMemory
 * Callees:
 *     EtwpTimLogMitigationForProcess
 *     EtwTimLogProhibitDynamicCode
 *     EtwTraceMemoryAcg
 */

__int64 __fastcall MiArbitraryCodeBlocked(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rcx
  int v3; // edx

  CurrentThread = KeGetCurrentThread();
  v3 = *(_DWORD *)(a1 + 1872);
  if ( (v3 & 0x100) == 0 || _bittest((const signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x12u) )
  {
    if ( (v3 & 0x800) != 0 && !_bittest((const signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x12u) )
    {
      EtwTimLogProhibitDynamicCode(1, a1);
    }
    EtwTraceMemoryAcg(0);
    return 0LL;
  }
  else
  {
    EtwTraceMemoryAcg(0x80000000);
    if ( (*(_DWORD *)(a1 + 1872) & 0x800) != 0 )
    {
      EtwpTimLogMitigationForProcess(0, 2, (const EVENT_DESCRIPTOR *)MITIGATION_ENFORCE_PROHIBIT_DYNAMIC_CODE, a1, 1);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 1872), 0xFFFFF7FF);
    }
    return 3221227012LL;
  }
}
