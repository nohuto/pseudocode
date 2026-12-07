/*
 * XREFs of HmgIncProcessHandleCountEx
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgSetOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     HmgIncProcessHandleCountExFast
 */

__int64 __fastcall HmgIncProcessHandleCountEx(__int64 a1, int a2)
{
  int v3; // edi
  __int64 SessionState; // rax

  v3 = a1;
  SessionState = W32GetSessionState(a1);
  return HmgIncProcessHandleCountExFast(*(_DWORD **)(SessionState + 88), v3, a2);
}
