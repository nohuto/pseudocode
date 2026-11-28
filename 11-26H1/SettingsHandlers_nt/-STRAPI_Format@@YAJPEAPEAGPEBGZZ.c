/*
 * XREFs of ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800A6010
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A45F0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024D328 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18009E078 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 STRAPI_Format(unsigned __int16 **a1, size_t *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(a1, a2, va);
  v3 = v2;
  if ( v2 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
