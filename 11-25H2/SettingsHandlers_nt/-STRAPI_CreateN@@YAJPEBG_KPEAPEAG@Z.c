/*
 * XREFs of ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180100850
 * Callers:
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802A5C34 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802A93B8 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800F5F4C (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800FA5B8 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall STRAPI_CreateN(unsigned __int16 *Src, __int64 a2, unsigned __int16 **a3)
{
  int Internal; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  Internal = SafeCastNumber<unsigned __int64,unsigned long>(a2, &v8);
  v6 = Internal;
  if ( Internal < 0
    || (Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Src, v8, a3),
        v6 = Internal,
        Internal < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
