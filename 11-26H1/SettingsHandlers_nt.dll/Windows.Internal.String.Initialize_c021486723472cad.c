/*
 * XREFs of ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 * Callers:
 *     ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 */

__int64 __fastcall Windows::Internal::String::Initialize(HSTRING *this, PCNZWCH sourceString, UINT32 length)
{
  HRESULT v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  v4 = WindowsCreateString(sourceString, length, &string);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v4, string, this);
}
