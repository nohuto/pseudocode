/*
 * XREFs of ?HasRetryDeviceBitmaps@CLegacySurfaceManager@@QEBA_NXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CLegacySurfaceManager::HasRetryDeviceBitmaps(CLegacySurfaceManager *this)
{
  return *((_QWORD *)this + 29) != *((_QWORD *)this + 30);
}
