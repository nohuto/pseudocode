/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(volatile int **this)
{
  std::wstring::_Tidy_deallocate((__int64)(this + 91));
  std::wstring::_Tidy_deallocate((__int64)(this + 87));
  std::wstring::_Tidy_deallocate((__int64)(this + 83));
  std::wstring::_Tidy_deallocate((__int64)(this + 79));
  std::wstring::_Tidy_deallocate((__int64)(this + 75));
  std::wstring::_Tidy_deallocate((__int64)(this + 71));
  std::wstring::_Tidy_deallocate((__int64)(this + 67));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(this + 66);
}
