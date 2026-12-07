/*
 * XREFs of ??_ECD2DBitmapCache@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DBitmapCache@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DBitmapCache *__fastcall CD2DBitmapCache::`vector deleting destructor'(CD2DBitmapCache *this, char a2)
{
  CD2DBitmapCache::~CD2DBitmapCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
