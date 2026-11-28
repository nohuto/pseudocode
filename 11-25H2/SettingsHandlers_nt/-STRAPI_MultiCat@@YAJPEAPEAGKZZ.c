/*
 * XREFs of ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1801008FC
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x1802A4F68 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800FF6DC (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 */

__int64 STRAPI_MultiCat(unsigned __int16 **a1, unsigned int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(a1, a2, (__int64)va);
  v3 = v2;
  if ( v2 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
