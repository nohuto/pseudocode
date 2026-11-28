/*
 * XREFs of CharNextA @ 0x18001B5F0
 * Callers:
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 *     PathAppendA @ 0x1800197F0 (PathAppendA.c)
 *     _StrCmpNA @ 0x180019964 (_StrCmpNA.c)
 *     StrStrIA @ 0x18001A520 (StrStrIA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x18001B058 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x18001B1D4 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     StrStrA @ 0x18001B260 (StrStrA.c)
 *     StrChrA_MB @ 0x18001B380 (StrChrA_MB.c)
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     StrSlash @ 0x180107F9C (StrSlash.c)
 *     StrCSpnA @ 0x180108E90 (StrCSpnA.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801104E4 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     StrRStrIA @ 0x180111B60 (StrRStrIA.c)
 *     PathGetArgsA @ 0x1801130F0 (PathGetArgsA.c)
 *     StrTrimA @ 0x180113F50 (StrTrimA.c)
 *     PathRemoveBlanksA @ 0x1801140D0 (PathRemoveBlanksA.c)
 *     StrCSpnIA @ 0x180136900 (StrCSpnIA.c)
 *     StrPBrkA @ 0x180136AB0 (StrPBrkA.c)
 *     StrRChrA @ 0x180136B10 (StrRChrA.c)
 *     StrRChrIA @ 0x180136B70 (StrRChrIA.c)
 *     StrSpnA @ 0x180136BE0 (StrSpnA.c)
 *     PathIsFileSpecA @ 0x180142A00 (PathIsFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  __int64 v4; // rcx

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( !v2 || gAnsiCodePage == 65001 )
    return (LPSTR)&lpsz[-(*lpsz == 0) + 1];
  if ( gpACPHashN )
  {
    v4 = *(_QWORD *)(gpACPHashN + 48);
    if ( v4 )
    {
      if ( *(_WORD *)(v4 + 2LL * *(unsigned __int8 *)lpsz) )
        ++lpsz;
    }
    return (LPSTR)&lpsz[-(*lpsz == 0) + 1];
  }
  SetLastError_0(2u);
  return (LPSTR)&lpsz[-(*lpsz == 0) + 1];
}
