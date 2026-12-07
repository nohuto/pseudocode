/*
 * XREFs of RtlCompareUnicodeStrings
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     ApiSetQuerySchemaInfo
 *     ApiSetQuerySchemaInfo_V7
 *     FindNodeOrParent
 *     LdrpCheckForRetryLoading
 *     LdrpCheckRedirection
 *     LdrpCompareModuleName
 *     LdrpCompareRedirectedFunction
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpIsModuleUnderSystem32
 *     LdrpIsSubstringFound
 *     LdrpQuerySxSMUIFile
 *     LdrpSearchPath
 *     LdrpSnapKernelBaseExtensions
 *     RtlDeleteElementGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 *     RtlLookupElementGenericTableAvl
 *     RtlLookupElementGenericTableFullAvl
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpFindUnicodeStringInSection
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpProcessIFEOKeyFilter
 * Callees:
 *     RtlCompareMemory
 */

LONG RtlCompareUnicodeStrings(
        PCWCH String1,
        SIZE_T String1Length,
        PCWCH String2,
        SIZE_T String2Length,
        BOOLEAN CaseInSensitive)
{
  SIZE_T v5; // rsi
  int v7; // r14d
  int v8; // ebp
  PCWCH v9; // rbx
  signed __int64 v10; // rdi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  SIZE_T v13; // rcx

  v5 = String1Length;
  if ( String1Length > String2Length )
  {
    v5 = String2Length;
  }
  v7 = String2Length;
  v8 = String1Length;
  v9 = String1;
  if ( CaseInSensitive )
  {
    v10 = (char *)String2 - (char *)String1;
    while ( v9 < &String1[v5] )
    {
      v11 = *v9;
      v12 = *(PCWCH)((char *)v9 + v10);
      if ( (_WORD)v11 != (_WORD)v12 )
      {
        if ( (unsigned int)v11 >= 0x61 )
        {
          if ( (unsigned int)v11 > 0x7A )
          {
            if ( qword_1801D2038 && (unsigned __int16)v11 >= 0xC0u )
            {
              LOWORD(v11) = *(_WORD *)(qword_1801D2038
                                     + 2
                                     * ((v11 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801D2038
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                                 + 2 * (v11 >> 8))))))
                          + v11;
            }
          }
          else
          {
            LOWORD(v11) = v11 - 32;
          }
        }
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( qword_1801D2038 )
            {
              if ( (unsigned __int16)v12 >= 0xC0u )
              {
                LOWORD(v12) = *(_WORD *)(qword_1801D2038
                                       + 2
                                       * ((v12 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801D2038
                                                              + 2LL
                                                              * (((unsigned __int8)v12 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801D2038 + 2 * (v12 >> 8))))))
                            + v12;
              }
            }
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (_WORD)v11 != (_WORD)v12 )
        {
          return (unsigned __int16)v11 - (unsigned __int16)v12;
        }
      }
      ++v9;
    }
    return v8 - v7;
  }
  v13 = RtlCompareMemory(String1, String2, 2 * v5) >> 1;
  if ( v13 >= v5 )
  {
    return v8 - v7;
  }
  return v9[v13] - String2[v13];
}
