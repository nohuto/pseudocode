/*
 * XREFs of EditionxxxComputeInputSinkInfo
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int EditionxxxComputeInputSinkInfo()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C0h]
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __int128 v16; // [rsp+60h] [rbp-A0h]
  __int128 v17; // [rsp+70h] [rbp-90h]
  __int128 v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h]
  _BYTE v20[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[112]; // [rsp+110h] [rbp+10h] BYREF

  v0 = ((__int64 (*)(void))W32GetUserSessionState)() + 20136;
  if ( (unsigned __int8)IsInputThread() )
  {
    memset_0(&v13, 0, 0x58uLL);
    memset_0(v21, 0, sizeof(v21));
    v2 = *(_DWORD *)(v0 + 12);
    *(_QWORD *)&v16 = 0LL;
    DWORD2(v16) = 0;
    *(_QWORD *)&v17 = 0LL;
    LODWORD(v18) = 0;
    LODWORD(v13) = v2;
    *(_QWORD *)((char *)&v14 + 4) = *(_QWORD *)(v0 + 4);
    *((_QWORD *)&v17 + 1) = 0xFFFFFFFE00000000uLL;
    DCompHitTest((__int64)v20, (__int64)&v13, (__int64)v21);
  }
  if ( !*(_DWORD *)(v0 + 16) )
  {
    memset_0(&v13, 0, 0x70uLL);
    v3 = v14;
    *(_OWORD *)v0 = v13;
    v4 = v15;
    *(_OWORD *)(v0 + 16) = v3;
    v5 = v16;
    *(_OWORD *)(v0 + 32) = v4;
    v6 = v17;
    *(_OWORD *)(v0 + 48) = v5;
    v7 = v18;
    *(_OWORD *)(v0 + 64) = v6;
    v8 = v19;
    *(_OWORD *)(v0 + 80) = v7;
    *(_OWORD *)(v0 + 96) = v8;
  }
  UserSessionState = W32GetUserSessionState(v1);
  if ( *(_BYTE *)(UserSessionState + 19980) )
  {
    v11 = W32GetUserSessionState(v10);
    LODWORD(UserSessionState) = KeSetEvent(*(PRKEVENT *)(v11 + 19992), 1, 0);
  }
  return UserSessionState;
}
