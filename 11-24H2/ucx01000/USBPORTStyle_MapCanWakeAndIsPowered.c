/*
 * XREFs of USBPORTStyle_MapCanWakeAndIsPowered @ 0x140020ABC
 * Callers:
 *     USBPORTStyle_MapPowerStateInformation @ 0x140020AF4 (USBPORTStyle_MapPowerStateInformation.c)
 * Callees:
 *     <none>
 */

bool __fastcall USBPORTStyle_MapCanWakeAndIsPowered(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  bool v4; // dl
  bool result; // al

  v3 = *(_DWORD *)(a2 + 4LL * a3 + 16);
  if ( a3 > *(_DWORD *)(a2 + 44) )
  {
    result = 0;
    v4 = (v3 & 0xFFFFFFFB) != 0;
  }
  else
  {
    v4 = v3 != 0;
    result = v3 != 0;
  }
  *(_BYTE *)(a1 + 32) = result;
  *(_BYTE *)(a1 + 33) = v4;
  return result;
}
