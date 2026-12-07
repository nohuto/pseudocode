/*
 * XREFs of ?GetBorderData@CSwitchThumbnailFactory@@UEAAXPEAHPEAKPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::GetBorderData(
        CSwitchThumbnailFactory *this,
        int *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 12);
  }
  if ( a3 )
  {
    *a3 = *((_DWORD *)this + 13);
  }
  if ( a4 )
  {
    *a4 = *((_BYTE *)this + 56);
  }
}
