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

void __fastcall HmgDecProcessHandleCount(__int64 a1)
{
  int v1; // ebx
  __int64 SessionState; // rax

  v1 = a1;
  SessionState = W32GetSessionState(a1);
  HmgDecProcessHandleCountFastOpt(*(_QWORD *)(SessionState + 88), v1);
}
