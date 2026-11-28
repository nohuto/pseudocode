/*
 * XREFs of ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180145DFC
 * Callers:
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x180148CB4 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x180270AE0 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x180275634 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x18009E250 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Initialize(HSTRING *this, HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  newString = 0LL;
  v3 = WindowsDuplicateString(*a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v3, newString, this);
}
