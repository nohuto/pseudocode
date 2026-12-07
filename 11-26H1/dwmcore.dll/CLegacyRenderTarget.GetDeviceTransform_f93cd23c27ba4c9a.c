/*
 * XREFs of ?GetDeviceTransform@CLegacyRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?GetDeviceTransform@CLegacyRenderTarget@@WEI@EBAAEBVCMILMatrix@@XZ
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CLegacyRenderTarget::GetDeviceTransform(CLegacyRenderTarget *this)
{
  bool v1; // al

  v1 = 0;
  if ( *((_BYTE *)this + 19180) )
  {
    v1 = *((_DWORD *)this + 4794) != 0;
  }
  return (CLegacyRenderTarget *)((char *)this + (v1 ? 30188LL : 30052LL));
}
