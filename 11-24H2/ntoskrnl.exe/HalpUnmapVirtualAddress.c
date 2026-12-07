/*
 * XREFs of HalpUnmapVirtualAddress
 * Callers:
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAcpiTableCacheInit
 *     HalpBlkInitializeVirtualAddressSpace
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpHpetDiscover
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalUnmapIoSpace
 *     WdHwDestroyHardwareRegister
 * Callees:
 *     HalpFlushTLB
 */

char __fastcall HalpUnmapVirtualAddress(unsigned __int64 a1, unsigned int a2, char a3)
{
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r10
  unsigned __int64 v7; // r9
  _QWORD *v8; // rcx

  v4 = (char *)((unsigned __int64)a2 << 12);
  v5 = (unsigned __int64)&v4[a1 - 1];
  v6 = a2;
  if ( a1 >= HalpOriginalHeapStart && v5 >= a1 && v5 <= HalpOriginalHeapEnd )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v8 = (_QWORD *)(8 * ((v7 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL);
    v4 = (char *)v7;
    if ( a2 )
    {
      do
      {
        *v8 = 0LL;
        if ( a3 )
        {
          __invlpg(v4);
        }
        v4 += 4096;
        ++v8;
        --v6;
      }
      while ( v6 );
    }
    if ( !a3 )
    {
      LOBYTE(v4) = HalpFlushTLB();
    }
    if ( HalpHeapStart > v7 )
    {
      HalpHeapStart = v7;
    }
  }
  return (char)v4;
}
