/*
 * XREFs of ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800A5060
 * Callers:
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18009E078 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800A44A4 (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18001603C (-MemoryFree@@YAXPEAX@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(__int64 a1)
{
  if ( a1 )
    MemoryFree((void *)(a1 - 4));
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
