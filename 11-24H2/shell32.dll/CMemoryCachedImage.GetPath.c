/*
 * XREFs of ?GetPath@CMemoryCachedImage@@UEBAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMemoryCachedImage::GetPath(CMemoryCachedImage *this, char *a2, unsigned int a3)
{
  return StringCchCopyW(a2, a3, (char *)this + 40);
}
