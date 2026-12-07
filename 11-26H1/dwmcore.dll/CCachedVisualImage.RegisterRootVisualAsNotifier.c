/*
 * XREFs of ?RegisterRootVisualAsNotifier@CCachedVisualImage@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

void __fastcall CCachedVisualImage::RegisterRootVisualAsNotifier(struct CResource **this)
{
  CResource::RegisterNotifier((CResource *)this, this[15]);
}
