/*
 * XREFs of ?NotifyInvalidResource@CDxHandleStereoBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInvalidResource@CDxHandleBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 *     ?RemoveFromCache@CD2DBitmapCache@@QEAA_NPEBVIDeviceResource@@@Z
 */

void __fastcall CDxHandleStereoBitmapRealization::NotifyInvalidResource(
        CD2DBitmapCache **this,
        const struct IDeviceResource *a2)
{
  if ( !CD2DBitmapCache::RemoveFromCache(this[49], a2) )
  {
    CDxHandleBitmapRealization::NotifyInvalidResource((CDxHandleBitmapRealization *)this, a2);
  }
}
