/*
 * XREFs of ?UseLegacyPresent@CLegacyRenderTarget@@MEBA_NXZ
 * Callers:
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?SyncLock@CLegacyRenderTarget@@UEAAXI@Z
 * Callees:
 *     <none>
 */

bool __fastcall CLegacyRenderTarget::UseLegacyPresent(CLegacyRenderTarget *this)
{
  return *((_BYTE *)this + 33521);
}
