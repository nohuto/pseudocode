/*
 * XREFs of Endpoint_ExposedToClient @ 0x140013A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_ExposedToClient(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_14002BA88);
  *(_BYTE *)(result + 764) = 1;
  return result;
}
