/*
 * XREFs of ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800987F0
 * Callers:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180096C18 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800A5F40 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800A5FA0 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x1800AB82C (-SleepForRemainder@CLicensingPage@@SAX_K@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18024E26C (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SafeCastNumber<unsigned __int64,unsigned long>(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  unsigned int v4; // ebx

  v2 = a1;
  if ( a1 == (unsigned int)a1 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v4 = 0;
    *a2 = v2;
  }
  else
  {
    v4 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
