/*
 * XREFs of ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PFTOBJ::bIsPrivatePFT(PFTOBJ *this, int a2)
{
  return *(_QWORD *)this == *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96) + 20408LL);
}
