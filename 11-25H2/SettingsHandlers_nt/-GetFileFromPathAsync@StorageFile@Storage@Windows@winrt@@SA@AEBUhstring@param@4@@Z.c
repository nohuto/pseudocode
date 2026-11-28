/*
 * XREFs of ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18017548C
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x1801738C4 (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180179E60 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x18016FFF4 (--$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@-$factory_cache_entry@UStorageFile@Stora.c)
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z @ 0x180172D28 (--R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Window.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
        const struct winrt::param::hstring *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18042D5B8;
  _InterlockedIncrement64(&qword_18042D5B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics> )
  {
    _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>);
    _InterlockedDecrement64(&qword_18042D5B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D5B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>::call<_lambda_af1ac98131a4ec63c40875776acbbecc_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
