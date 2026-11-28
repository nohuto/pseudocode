/*
 * XREFs of ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x18059FC8C
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1800C1428 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  char v4; // dl

  v3 = wcstol(a2, 0LL, 16);
  if ( (unsigned int)(v3 - 59136) > 0xF24 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    *((_WORD *)this + 2) = v3;
  }
  return v4 == 0 ? 0x8000000B : 0;
}
