/*
 * XREFs of EditionOverrideUserTouchGestureSettings
 * Callers:
 *     <none>
 * Callees:
 *     GetLocalMachineRegistryDWORDValues
 */

__int64 __fastcall EditionOverrideUserTouchGestureSettings(__int128 *a1, __int128 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  GetLocalMachineRegistryDWORDValues((__int64)a1, (size_t)L"\\Software\\Microsoft\\Wisp\\Touch", a1);
  GetLocalMachineRegistryDWORDValues(v4, (size_t)L"\\Software\\Microsoft\\Wisp\\Touch", a1 + 6);
  return GetLocalMachineRegistryDWORDValues(v5, (size_t)L"\\Software\\Microsoft\\Wisp\\MultiTouch", a2);
}
