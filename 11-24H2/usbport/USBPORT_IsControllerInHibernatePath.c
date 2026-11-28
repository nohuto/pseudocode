/*
 * XREFs of USBPORT_IsControllerInHibernatePath @ 0x18003F4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall USBPORT_IsControllerInHibernatePath(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 64);
  result = 0;
  if ( *(_DWORD *)(v1 + 1692) == 5 )
    return *(_DWORD *)(v1 + 6076) != 0;
  return result;
}
