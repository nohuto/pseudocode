/*
 * XREFs of ?IsCaptureBitsResponsePending@CLegacySurfaceManager@@QEBA_NXZ
 * Callers:
 *     ?FlushChannels@CComposition@@QEAAXXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CLegacySurfaceManager::IsCaptureBitsResponsePending(CLegacySurfaceManager *this)
{
  return *((_QWORD *)this + 26) != 0LL;
}
