/*
 * XREFs of CharNextA @ 0x180039730
 * Callers:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C58 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathAppendA @ 0x180037920 (PathAppendA.c)
 *     _StrCmpNA @ 0x1800384BC (_StrCmpNA.c)
 *     StrStrA @ 0x1800388F0 (StrStrA.c)
 *     StrStrIA @ 0x180038AA0 (StrStrIA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039278 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x180039400 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     StrChrA_MB @ 0x180039490 (StrChrA_MB.c)
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDFA0 (PathMatchSingleSpec_0.c)
 *     StrSlash @ 0x1801047E0 (StrSlash.c)
 *     StrCSpnA @ 0x180106270 (StrCSpnA.c)
 *     StrRStrIA @ 0x18010EDA0 (StrRStrIA.c)
 *     PathRemoveBlanksA @ 0x18010EFB0 (PathRemoveBlanksA.c)
 *     PathGetArgsA @ 0x18010F680 (PathGetArgsA.c)
 *     StrTrimA @ 0x180110430 (StrTrimA.c)
 *     StrCSpnIA @ 0x18012CD80 (StrCSpnIA.c)
 *     StrPBrkA @ 0x18012CF50 (StrPBrkA.c)
 *     StrRChrA @ 0x18012CFB0 (StrRChrA.c)
 *     StrRChrIA @ 0x18012D030 (StrRChrIA.c)
 *     StrSpnA @ 0x18012D0C0 (StrSpnA.c)
 *     PathIsFileSpecA @ 0x180139770 (PathIsFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsMBToWCSExtPresent @ 0x1801277C4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax
  __int64 v4; // rcx

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( !v2 || gAnsiCodePage == 65001 )
  {
LABEL_4:
    result = (LPSTR)(lpsz + 1);
    if ( !*lpsz )
      return (LPSTR)lpsz;
    return result;
  }
  if ( gpACPHashN )
  {
    v4 = *(_QWORD *)(gpACPHashN + 48);
    if ( v4 && *(_WORD *)(v4 + 2LL * *(unsigned __int8 *)lpsz) )
      ++lpsz;
    goto LABEL_4;
  }
  SetLastError_0(2u);
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
