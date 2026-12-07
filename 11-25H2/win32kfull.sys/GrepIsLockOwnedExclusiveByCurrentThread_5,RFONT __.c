/*
 * XREFs of ??$GrepIsLockOwnedExclusiveByCurrentThread@$04PEAVRFONT@@@@YA_NAEBQEAVRFONT@@@Z
 * Callers:
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vUnlockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 * Callees:
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

bool __fastcall GrepIsLockOwnedExclusiveByCurrentThread<5,RFONT *>(__int64 a1)
{
  return GrepIsLockOwnedExclusiveByCurrentThread(*(_ERESOURCE **)(*(_QWORD *)a1 + 504LL));
}
