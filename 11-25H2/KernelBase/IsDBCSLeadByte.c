/*
 * XREFs of IsDBCSLeadByte @ 0x180039220
 * Callers:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C58 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180037048 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037EAC (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180038360 (-PathIsRelativeWorkerA@@YAHPEBD@Z.c)
 *     ChrCmpA_inline @ 0x1800383B8 (ChrCmpA_inline.c)
 *     CharPrevA @ 0x180038400 (CharPrevA.c)
 *     StrStrA @ 0x1800388F0 (StrStrA.c)
 *     PathGetDriveNumberA @ 0x180038A10 (PathGetDriveNumberA.c)
 *     PathFindFileNameA @ 0x180038B90 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     StrChrA_MB @ 0x180039490 (StrChrA_MB.c)
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDFA0 (PathMatchSingleSpec_0.c)
 *     CharUpperA @ 0x1800BE250 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800BE3A0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800CAFD0 (CharLowerBuffA.c)
 *     PathIsLFNFileSpecW @ 0x180105AC0 (PathIsLFNFileSpecW.c)
 *     VerpQueryValue16 @ 0x180109AFC (VerpQueryValue16.c)
 *     StrRStrIA @ 0x18010EDA0 (StrRStrIA.c)
 *     IsCharLowerA @ 0x18012C800 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C880 (IsCharUpperA.c)
 *     StrRChrIA @ 0x18012D030 (StrRChrIA.c)
 *     StrSpnA @ 0x18012D0C0 (StrSpnA.c)
 *     SHTruncateString @ 0x180139580 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1801397B0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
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
