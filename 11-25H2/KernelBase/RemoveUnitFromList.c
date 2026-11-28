/*
 * XREFs of RemoveUnitFromList @ 0x1800879C0
 * Callers:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegQueryInfoKeyW @ 0x180048A30 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x180049CD0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     RegEnumKeyExA @ 0x180050B70 (RegEnumKeyExA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180087B10 (DisablePredefinedHandleTableInternal.c)
 *     RegSetKeySecurity @ 0x1800880F0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x180089400 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180089704 (DisablePredefinedHandleTableForIndex.c)
 *     CleanupPredefinedHandles @ 0x18013A34C (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x18013A450 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 24);
  v3 = a1;
  if ( a1 != a2 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 24);
    }
    *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 24);
    return a1;
  }
  return result;
}
