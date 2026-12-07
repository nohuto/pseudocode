/*
 * XREFs of IommupHvFlushDeviceDomainVaList
 * Callers:
 *     IommuFlushDomainVaList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvFlushDeviceDomainVaList(int a1, char a2)
{
  __int64 v3; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( !a2 )
  {
    return 3221225659LL;
  }
  LODWORD(v3) = a1;
  BYTE4(v3) = a2;
  return guard_dispatch_icall_no_overrides((__int64)&v3);
}
