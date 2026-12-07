/*
 * XREFs of ?DoWindowsIntersect@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 * Callers:
 *     ?DoesWindowQualifyAsSecondaryWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 * Callees:
 *     <none>
 */

bool __fastcall CapturedWindowRepresentation::DoWindowsIntersect(
        CapturedWindowRepresentation *this,
        struct CWindowData *a2,
        struct CWindowData *a3)
{
  return *((_DWORD *)a2 + 12) <= *((_DWORD *)a3 + 14)
      && *((_DWORD *)a2 + 14) >= *((_DWORD *)a3 + 12)
      && *((_DWORD *)a2 + 13) <= *((_DWORD *)a3 + 15)
      && *((_DWORD *)a2 + 15) >= *((_DWORD *)a3 + 13);
}
