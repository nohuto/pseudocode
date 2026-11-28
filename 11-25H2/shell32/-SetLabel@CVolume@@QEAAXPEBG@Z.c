/*
 * XREFs of ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1805C4004
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800B4D60 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1805C4198 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805CBD5C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolume::SetLabel(HLOCAL *this, const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 24));
  LocalFree(this[29]);
  this[29] = StrDupW(a2);
  LeaveCriticalSection(v2);
}
