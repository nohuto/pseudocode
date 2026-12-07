/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBGI@Z
 * Callers:
 *     ?GetAppId@TouchKeyboardExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 *     ?ParseArgs@UndockedSearchAppExperienceManager@@AEAA?AUWwwFormUrlDecoder@Foundation@Windows@winrt@@AEBUhstring@5@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     _dynamic_initializer_for__c_bootModeTypeQueryParam__
 *     _dynamic_initializer_for__c_bootSystemId__
 *     _dynamic_initializer_for__c_remoteSystemAvailabilityPath__
 *     _dynamic_initializer_for__c_remoteSystemSettingsUri__
 *     _dynamic_initializer_for__c_remoteSystemSwitchAPPURI__
 *     _dynamic_initializer_for__eduPackageFamilyName__
 *     winrt::Windows::Internal::Shell::implementation::_dynamic_initializer_for__c_snapWindowId__
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2, unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rbx
  __int64 v4; // rsi
  winrt::hstring *result; // rax
  struct winrt::impl::shared_hstring_header *v8; // rax
  __int64 v9; // rdx
  struct winrt::impl::shared_hstring_header *v10; // r14
  void *v11; // rcx
  size_t v12; // r8

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
    v8 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)a3);
    v10 = v8;
    v11 = (char *)v8 + 28;
    v12 = 2 * v4;
    if ( 2 * v4 )
    {
      if ( v8 != (struct winrt::impl::shared_hstring_header *)-28LL )
      {
        if ( a2 )
        {
          memcpy_0(v11, a2, v12);
          goto LABEL_9;
        }
        memset_0(v11, 0, v12);
      }
      *(_DWORD *)_o__errno(v11, v9, v12) = 22;
      invalid_parameter_noinfo();
    }
LABEL_9:
    v3 = v10;
  }
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
