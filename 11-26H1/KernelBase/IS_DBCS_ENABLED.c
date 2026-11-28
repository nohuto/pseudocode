/*
 * XREFs of IS_DBCS_ENABLED @ 0x180019370
 * Callers:
 *     IsCharAlphaA @ 0x180018EE0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x180019160 (IsCharAlphaNumericA.c)
 *     CharUpperA @ 0x180019260 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800193B0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800EA0D0 (CharLowerBuffA.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
