/*
 * XREFs of ??0DeferredUMPDSemRelease@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@@Z
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 * Callees:
 *     <none>
 */

DeferredUMPDSemRelease *__fastcall DeferredUMPDSemRelease::DeferredUMPDSemRelease(
        DeferredUMPDSemRelease *this,
        struct SURFACE *a2,
        struct _FONTOBJ *a3)
{
  DeferredUMPDSemRelease *result; // rax

  *((_QWORD *)this + 8) = a3;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 7) = (char *)this + 12;
  result = this;
  *((_QWORD *)this + 9) = a2;
  return result;
}
