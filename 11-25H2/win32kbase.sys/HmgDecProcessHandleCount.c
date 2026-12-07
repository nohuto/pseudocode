/*
 * XREFs of HmgDecProcessHandleCount
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgAllocFast
 *     HmgSetOwner
 * Callees:
 *     HmgDecProcessHandleCountFastOpt
 */

void __fastcall HmgDecProcessHandleCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 SessionState; // rax

  v4 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  HmgDecProcessHandleCountFastOpt(*(_QWORD *)(SessionState + 88), v4);
}
