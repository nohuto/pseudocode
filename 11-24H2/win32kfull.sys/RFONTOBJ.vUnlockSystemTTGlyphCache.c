/*
 * XREFs of ?vUnlockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 * Callers:
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepIsLockOwnedExclusiveByCurrentThread@$04PEAVRFONT@@@@YA_NAEBQEAVRFONT@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vUnlockSystemTTGlyphCache(RFONTOBJ *this)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 720LL) & 0x180) == 0x80
    && *(_QWORD *)(v1 + 728)
    && GrepIsLockOwnedExclusiveByCurrentThread<5,RFONT *>(v1 + 728) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)this + 728LL);
    RFONTOBJ::vReleaseCache((RFONTOBJ *)&v3);
    *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x80u;
    RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v3);
  }
}
