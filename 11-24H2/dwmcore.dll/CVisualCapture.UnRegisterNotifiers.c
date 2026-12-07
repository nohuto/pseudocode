/*
 * XREFs of ?UnRegisterNotifiers@CVisualCapture@@UEAAXXZ
 * Callers:
 *     ??1CVisualCapture@@UEAA@XZ
 * Callees:
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVisualCapture::UnRegisterNotifiers(struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[337]);
  this[337] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[338]);
  this[338] = 0LL;
  CResource::UnRegisterNotifierInternal((CResource *)this, this[339]);
  this[339] = 0LL;
}
