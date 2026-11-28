/*
 * XREFs of Usbd_IsDeviceAtleastHighSpeed @ 0x140011880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

bool __fastcall Usbd_IsDeviceAtleastHighSpeed(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
    return *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                         WdfDriverGlobals,
                         a1,
                         off_14002B8C0)
                     + 268) > 1u;
  return result;
}
