/*
 * XREFs of ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     __security_check_cookie
 */

__int64 __fastcall JoinActionAndServiceId(HSTRING string1, HSTRING string2, HSTRING *newString)
{
  HRESULT v6; // ebx
  HSTRING newStringa; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string2a; // [rsp+40h] [rbp-28h]

  *newString = 0LL;
  WindowsDeleteString(0LL);
  newStringa = 0LL;
  string2a = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &c_szActionServiceDelimiter, 2u, 1u);
  v6 = WindowsConcatString(string1, string2a, &newStringa);
  if ( v6 >= 0 )
  {
    v6 = WindowsConcatString(newStringa, string2, newString);
  }
  WindowsDeleteString(newStringa);
  return (unsigned int)v6;
}
