/*
 * XREFs of RIMIsWakeCapableDevice
 * Callers:
 *     ?RIMSetInputManagerInputMode@@YAXPEAURawInputManagerObject@@W4_WIN32K_INPUT_MODE@@@Z
 *     RIMHandleTTMDeviceInput
 *     RIMIsInputSuppressed
 *     RIMSetDeviceInputMode
 * Callees:
 *     ?GetWakeOnDeviceTypes@CInputGlobals@@QEBA?AW4InputType@@XZ
 *     RimDeviceTypeToRimInputType
 */

__int64 __fastcall RIMIsWakeCapableDevice(__int64 a1)
{
  char v1; // al
  unsigned int v2; // edi
  char v3; // si
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 UserSessionState; // rax
  int WakeOnDeviceTypes; // eax
  int v10; // ecx

  if ( (*(_DWORD *)(a1 + 172) & 2) == 0 )
  {
    return 0LL;
  }
  v1 = RimDeviceTypeToRimInputType(a1, *(_DWORD *)(a1 + 48));
  v2 = 0;
  v3 = v1;
  v4 = (2 * (v1 & 1)) | 4u;
  if ( (v1 & 2) == 0 )
  {
    v4 = 2 * (v1 & 1u);
  }
  v5 = (unsigned int)v4 | 8;
  if ( (v1 & 0x10) == 0 )
  {
    v5 = (unsigned int)v4;
  }
  v6 = (unsigned int)v5 | 0x10;
  if ( (v1 & 4) == 0 )
  {
    v6 = (unsigned int)v5;
  }
  v7 = v6 | 0x20;
  if ( (v1 & 8) == 0 )
  {
    v7 = v6;
  }
  UserSessionState = W32GetUserSessionState(v5, v6, v4);
  WakeOnDeviceTypes = CInputGlobals::GetWakeOnDeviceTypes(*(_QWORD *)(UserSessionState + 3056));
  v10 = v7 | 0x100;
  if ( (v3 & 0x20) == 0 )
  {
    v10 = v7;
  }
  LOBYTE(v2) = (WakeOnDeviceTypes & v10) != 0;
  return v2;
}
