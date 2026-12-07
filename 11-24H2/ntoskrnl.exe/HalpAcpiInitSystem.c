/*
 * XREFs of HalpAcpiInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiDetectPiix4
 *     HalpAcpiInitDiscard
 *     HalpAcpiPopulateTableCache
 *     HalpAcpiPrmCacheInit
 *     HalpAcpiPrmFwBufferInit
 *     HalpAuditAcpiTables
 *     HalpNumaSwapP0NodeToFront
 */

__int64 __fastcall HalpAcpiInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v12; // rcx

  v3 = 0;
  v5 = a1 - 7;
  if ( !v5 )
  {
    HalpAcpiLoaderBlock = a3;
    HalpAcpiInitDiscard(a3);
    HalpAcpiPrmFwBufferInit(a3);
    return v3;
  }
  v6 = v5 - 5;
  if ( !v6 )
  {
    HalpNumaSwapP0NodeToFront();
    return v3;
  }
  v7 = v6 - 5;
  if ( !v7 )
  {
    HalpAuditAcpiTables(a3);
    return v3;
  }
  v8 = v7 - 6;
  if ( !v8 )
  {
    result = HalpAcpiPrmCacheInit();
    if ( (int)result < 0 )
    {
      return result;
    }
    return (unsigned int)HalpAcpiPopulateTableCache(v12);
  }
  v9 = (unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 == 4 )
    {
      return (unsigned int)HalpAcpiDetectPiix4(v9);
    }
  }
  else
  {
    HalpAcpiLoaderBlock = 0LL;
  }
  return v3;
}
