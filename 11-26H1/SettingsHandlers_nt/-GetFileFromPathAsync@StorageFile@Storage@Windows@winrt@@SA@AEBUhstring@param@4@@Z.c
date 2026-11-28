/*
 * XREFs of ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18011DCEC
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x18011BF3C (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180122940 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x180118044 (--$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@-$factory_cache_entry@UStorageFile@Stora.c)
 *     ??R_lambda_af1ac98131a4ec63c40875776acbbecc_@@QEBA@AEBUIStorageFileStatics@Storage@Windows@winrt@@@Z @ 0x18011B278 (--R_lambda_af1ac98131a4ec63c40875776acbbecc_@@QEBA@AEBUIStorageFileStatics@Storage@Windows@winrt.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
        const struct winrt::param::hstring *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_1803A1A38;
  _InterlockedIncrement64(&qword_1803A1A38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics> )
  {
    _lambda_af1ac98131a4ec63c40875776acbbecc_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>);
    _InterlockedDecrement64(&qword_1803A1A38);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1A38);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>::call<_lambda_af1ac98131a4ec63c40875776acbbecc_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
