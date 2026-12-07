/*
 * XREFs of ?InitializePowerGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     memset
 */

NTSTATUS InitializePowerGlobals(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  NTSTATUS result; // eax
  NTSTATUS v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  _BYTE *UserGdiSessionState; // rax
  _QWORD OutputBuffer[8]; // [rsp+30h] [rbp-40h] BYREF

  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  v2 = W32GetUserSessionState(v1, v0) + 360;
  result = ZwPowerInformation(SessionPowerInit, 0LL, 0, OutputBuffer, 0x40u);
  v4 = result;
  if ( result >= 0 )
  {
    *(_DWORD *)(v2 + 2392) = LODWORD(OutputBuffer[3]) == 1;
    *(_DWORD *)(v2 + 2404) = HIDWORD(OutputBuffer[3]) == 0;
    *(_DWORD *)(v2 + 2400) = 0;
    *(_DWORD *)(v2 + 2424) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(v2 + 2432) = LOBYTE(OutputBuffer[6]);
    *(_DWORD *)(v2 + 2436) = HIDWORD(OutputBuffer[6]) != 0;
    *(_DWORD *)(v2 + 2440) = BYTE1(OutputBuffer[6]);
    *(_DWORD *)(v2 + 2444) = 0;
    *(_DWORD *)(v2 + 2448) = BYTE1(OutputBuffer[7]);
    *(_DWORD *)(v2 + 2528) = 1;
    *(_QWORD *)(v2 + 2464) = 0LL;
    *(_QWORD *)(v2 + 2488) = 0LL;
    *(_QWORD *)(v2 + 2496) = 0LL;
    *(_QWORD *)(v2 + 2504) = 0LL;
    *(_QWORD *)(v2 + 2512) = 0LL;
    *(_QWORD *)(v2 + 2480) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_DWORD *)(v2 + 2520) = 0;
    *(_QWORD *)(v2 + 2472) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_DWORD *)(v2 + 2552) = OutputBuffer[5];
    *(_DWORD *)(v2 + 2544) = HIDWORD(OutputBuffer[4]);
    v5 = HIDWORD(OutputBuffer[4]);
    *(_DWORD *)(v2 + 2536) = OutputBuffer[4];
    v6 = LODWORD(OutputBuffer[4]);
    *(_DWORD *)(v2 + 2556) = HIDWORD(OutputBuffer[5]);
    *(_DWORD *)(v2 + 2568) = -1;
    *(_DWORD *)(v2 + 2572) = -1;
    *(_DWORD *)(v2 + 2576) = -1;
    *(_DWORD *)(v2 + 2584) = -1;
    *(_DWORD *)(v2 + 2588) = -1;
    *(_DWORD *)(v2 + 2592) = -1;
    *(_DWORD *)(v2 + 2560) = -1;
    *(_DWORD *)(v2 + 2564) = v6;
    *(_DWORD *)(v2 + 2580) = v5;
    *(_BYTE *)(v2 + 2596) = 0;
    UserGdiSessionState = (_BYTE *)W32GetUserGdiSessionState(v6);
    *UserGdiSessionState = OutputBuffer[7];
    *(_DWORD *)(v2 + 2312) = 1000 * LODWORD(OutputBuffer[2]);
    *(_QWORD *)(v2 + 2352) = OutputBuffer[0];
    *(_QWORD *)(v2 + 2344) = OutputBuffer[1];
    LODWORD(UserGdiSessionState) = 1000 * HIDWORD(OutputBuffer[2]);
    *(_BYTE *)(v2 + 2304) = 1;
    *(_DWORD *)(v2 + 2320) = (_DWORD)UserGdiSessionState;
    return v4;
  }
  return result;
}
