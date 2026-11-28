/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18019DDCC
 * Callers:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18019A824 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801A34F8 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 728);
  std::wstring::_Tidy_deallocate((__int64)this + 696);
  std::wstring::_Tidy_deallocate((__int64)this + 664);
  std::wstring::_Tidy_deallocate((__int64)this + 632);
  std::wstring::_Tidy_deallocate((__int64)this + 600);
  std::wstring::_Tidy_deallocate((__int64)this + 568);
  std::wstring::_Tidy_deallocate((__int64)this + 536);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 66);
}
