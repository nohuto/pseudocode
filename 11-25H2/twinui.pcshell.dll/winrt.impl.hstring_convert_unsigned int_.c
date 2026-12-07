/*
 * XREFs of ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?TryOpenProcessIdKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@I@Z
 * Callees:
 *     ??$_Integer_to_chars@I@std@@YA?AUto_chars_result@0@PEADQEADIH@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     __security_check_cookie
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::impl::hstring_convert<unsigned int>(
        struct winrt::impl::shared_hstring_header **a1,
        unsigned int a2)
{
  char *v3; // rcx
  char *i; // rdx
  __int16 v5; // ax
  _QWORD v7[3]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v9[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v10[64]; // [rsp+70h] [rbp+7h] BYREF

  v7[0] = a1;
  std::_Integer_to_chars<unsigned int>((__int64)v7, v8, (__int64)v9, a2);
  v3 = v10;
  for ( i = v8; i != (char *)v7[0]; v3 += 2 )
  {
    v5 = *i++;
    *(_WORD *)v3 = v5;
  }
  v7[0] = v10;
  v7[1] = (v3 - v10) >> 1;
  winrt::hstring::hstring(a1, (__int64)v7);
  return a1;
}
