/*
 * XREFs of TunneledUsb4PortHackShouldUseComponentRelation @ 0x140024D50
 * Callers:
 *     Usb4AddPoFxRelation @ 0x140054F14 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x140055110 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     <none>
 */

bool __fastcall TunneledUsb4PortHackShouldUseComponentRelation(__int64 a1)
{
  return _bittest64((const signed __int64 *)(a1 + 736), 0x28u) && *(_DWORD *)(a1 + 396) < 5;
}
