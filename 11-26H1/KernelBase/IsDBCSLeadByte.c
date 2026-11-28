/*
 * XREFs of IsDBCSLeadByte @ 0x18001AB50
 * Callers:
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800189D4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 *     CharUpperA @ 0x180019260 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800193B0 (CharUpperBuffA.c)
 *     ChrCmpA_inline @ 0x180019850 (ChrCmpA_inline.c)
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 *     PathGetDriveNumberA @ 0x18001A0C0 (PathGetDriveNumberA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathFindFileNameA @ 0x18001A3F0 (PathFindFileNameA.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     StrStrA @ 0x18001B260 (StrStrA.c)
 *     StrChrA_MB @ 0x18001B380 (StrChrA_MB.c)
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     CharLowerBuffA @ 0x1800EA0D0 (CharLowerBuffA.c)
 *     PathIsLFNFileSpecW @ 0x180108130 (PathIsLFNFileSpecW.c)
 *     VerpQueryValue16 @ 0x18010C6DC (VerpQueryValue16.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801104E4 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     StrRStrIA @ 0x180111B60 (StrRStrIA.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 *     StrRChrIA @ 0x180136B70 (StrRChrIA.c)
 *     StrSpnA @ 0x180136BE0 (StrSpnA.c)
 *     SHTruncateString @ 0x180142820 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x180142A40 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v1; // rdx
  _BOOL8 v2; // rax

  if ( gAnsiCodePage == 65001 )
    goto LABEL_4;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    LODWORD(v2) = 0;
    return v2;
  }
  v1 = *(_QWORD *)(gpACPHashN + 48);
  if ( v1 )
    return *(_WORD *)(v1 + 2LL * TestChar) != 0;
  else
LABEL_4:
    LODWORD(v2) = 0;
  return v2;
}
