/*
 * XREFs of IS_DBCS_ENABLED @ 0x1800BE360
 * Callers:
 *     IsCharAlphaA @ 0x1800BDEB0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800BE150 (IsCharAlphaNumericA.c)
 *     CharUpperA @ 0x1800BE250 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800BE3A0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800CAFD0 (CharLowerBuffA.c)
 *     IsCharLowerA @ 0x18012C800 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C880 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1801277C4 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
