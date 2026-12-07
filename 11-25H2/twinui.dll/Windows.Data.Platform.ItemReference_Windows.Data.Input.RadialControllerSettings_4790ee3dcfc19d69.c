/*
 * XREFs of ??1?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ
 * Callers:
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings>::~ItemReference<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 32);
  return std::wstring::_Tidy_deallocate(a1);
}
