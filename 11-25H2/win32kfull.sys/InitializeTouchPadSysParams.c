/*
 * XREFs of InitializeTouchPadSysParams
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall InitializeTouchPadSysParams(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  _OWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

  v2 = W32GetUserSessionState(a1, a2) + 17816;
  memset_0(v10, 0, sizeof(v10));
  v3 = v10[1];
  *(_OWORD *)v2 = v10[0];
  v4 = v10[2];
  *(_OWORD *)(v2 + 16) = v3;
  v5 = v10[3];
  *(_OWORD *)(v2 + 32) = v4;
  *(_OWORD *)(v2 + 48) = v5;
  *(_DWORD *)v2 = -1;
  *(_DWORD *)(v2 + 12) |= 0x10u;
  *(_DWORD *)(W32GetUserSessionState(v7, v6) + 344) = 1;
  v8 = *(_DWORD *)(v2 + 16);
  *(_DWORD *)(v2 + 48) |= 0xCu;
  *(_DWORD *)(v2 + 20) = 2;
  *(_DWORD *)(v2 + 16) = v8 & 0xFFFFFC00 | 0x1BF;
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)(v2 + 24) = 10;
  *(_DWORD *)(v2 + 28) = 50;
  *(_QWORD *)(v2 + 32) = 50LL;
  *(_QWORD *)(v2 + 56) = 50LL;
  *(_DWORD *)(v2 + 52) = 50;
  return CPTPProcessor::EnvironmentChanged();
}
