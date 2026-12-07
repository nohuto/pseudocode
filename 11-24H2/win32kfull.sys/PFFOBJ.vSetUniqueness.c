/*
 * XREFs of ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?iHash@@YAIPEBGI@Z
 */

void __fastcall PFFOBJ::vSetUniqueness(PFFOBJ *this, int a2)
{
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // r10

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  *(_DWORD *)(*(_QWORD *)this + 148LL) = ++*(_DWORD *)(v3 + 20400);
  v4 = iHash(
         *(const unsigned __int16 **)(*(_QWORD *)this + 24LL),
         *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 136LL) + 24LL));
  *(_DWORD *)(v5 + 148) = *(_DWORD *)(v5 + 148) & 0xFFFFFF | (v4 << 24);
}
