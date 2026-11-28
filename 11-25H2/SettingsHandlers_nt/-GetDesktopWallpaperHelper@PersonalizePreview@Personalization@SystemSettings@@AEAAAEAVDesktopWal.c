/*
 * XREFs of ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x180059330
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800258D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801CF9C4 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802DE99C (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_1802DE99C.c)
 * Callees:
 *     std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___ @ 0x18005936C (std--call_once__lambda_6ac795ef426083f9409f8aad095400fb___.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x1800593E8 (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@UUri@Foundation@Windows@.c)
 */

struct SystemSettings::Personalization::DesktopWallpaperHelper *__fastcall SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  __int64 v2; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Uri>>::abi_guard::abi_guard(
         &v4,
         this);
  std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___((char *)this + 272, v2);
  return (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296);
}
