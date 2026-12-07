/*
 * XREFs of ?IsScreenRotating@CWindowList@@QEAA_NXZ
 * Callers:
 *     ?IsEnabled@CStoryboard@@UEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CWindowList::IsScreenRotating(CWindowList *this)
{
  return *((_BYTE *)this + 701);
}
