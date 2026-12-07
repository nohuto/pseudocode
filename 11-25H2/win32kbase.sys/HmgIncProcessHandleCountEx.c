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

__int64 __fastcall HmgIncProcessHandleCountEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v5; // edi
  __int64 SessionState; // rax

  v4 = a2;
  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return HmgIncProcessHandleCountExFast(*(_DWORD **)(SessionState + 88), v5, v4);
}
