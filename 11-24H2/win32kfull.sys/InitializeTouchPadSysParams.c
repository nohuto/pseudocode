/*
 * XREFs of InitializeTouchPadSysParams
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall InitializeTouchPadSysParams(__int64 a1)
{
  __int64 v1; // rbx
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int64 v5; // rcx
  int v6; // eax
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = W32GetUserSessionState(a1) + 17816;
  memset_0(v8, 0, sizeof(v8));
  v2 = v8[1];
  *(_OWORD *)v1 = v8[0];
  v3 = v8[2];
  *(_OWORD *)(v1 + 16) = v2;
  v4 = v8[3];
  *(_OWORD *)(v1 + 32) = v3;
  *(_OWORD *)(v1 + 48) = v4;
  *(_DWORD *)v1 = -1;
  *(_DWORD *)(v1 + 12) |= 0x10u;
  *(_DWORD *)(W32GetUserSessionState(v5) + 344) = 1;
  v6 = *(_DWORD *)(v1 + 16);
  *(_DWORD *)(v1 + 48) |= 0xCu;
  *(_DWORD *)(v1 + 20) = 2;
  *(_DWORD *)(v1 + 16) = v6 & 0xFFFFFC00 | 0x1BF;
  *(_DWORD *)(v1 + 40) = 0;
  *(_DWORD *)(v1 + 24) = 10;
  *(_DWORD *)(v1 + 28) = 50;
  *(_QWORD *)(v1 + 32) = 50LL;
  *(_QWORD *)(v1 + 56) = 50LL;
  *(_DWORD *)(v1 + 52) = 50;
  return CPTPProcessor::EnvironmentChanged();
}
