/*
 * XREFs of ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ @ 0x180190490
 * Callers:
 *     ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z @ 0x180190B40 (--_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(
        CTemplateDownloader::CTemplateCacheEntry *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
