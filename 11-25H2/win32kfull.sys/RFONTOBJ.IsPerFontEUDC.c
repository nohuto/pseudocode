/*
 * XREFs of ?IsPerFontEUDC@RFONTOBJ@@QEAA_NXZ
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall RFONTOBJ::IsPerFontEUDC(RFONTOBJ *this)
{
  int v1; // eax

  v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 128LL) + 52LL);
  return (v1 & 8) != 0 && (v1 & 2) == 0;
}
