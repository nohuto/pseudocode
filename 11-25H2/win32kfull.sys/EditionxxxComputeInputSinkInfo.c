/*
 * XREFs of EditionxxxComputeInputSinkInfo
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall EditionxxxComputeInputSinkInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h]
  __int128 v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h]
  _BYTE v24[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[112]; // [rsp+110h] [rbp+10h] BYREF

  v2 = W32GetUserSessionState(a1, a2) + 20136;
  if ( (unsigned __int8)IsInputThread() )
  {
    memset_0(&v17, 0, 0x58uLL);
    memset_0(v25, 0, sizeof(v25));
    v5 = *(_DWORD *)(v2 + 12);
    *(_QWORD *)&v20 = 0LL;
    DWORD2(v20) = 0;
    *(_QWORD *)&v21 = 0LL;
    LODWORD(v22) = 0;
    LODWORD(v17) = v5;
    *(_QWORD *)((char *)&v18 + 4) = *(_QWORD *)(v2 + 4);
    *((_QWORD *)&v21 + 1) = 0xFFFFFFFE00000000uLL;
    DCompHitTest((__int64)v24, (__int64)&v17, (__int64)v25);
  }
  if ( !*(_DWORD *)(v2 + 16) )
  {
    memset_0(&v17, 0, 0x70uLL);
    v6 = v18;
    *(_OWORD *)v2 = v17;
    v7 = v19;
    *(_OWORD *)(v2 + 16) = v6;
    v8 = v20;
    *(_OWORD *)(v2 + 32) = v7;
    v9 = v21;
    *(_OWORD *)(v2 + 48) = v8;
    v10 = v22;
    *(_OWORD *)(v2 + 64) = v9;
    v11 = v23;
    *(_OWORD *)(v2 + 80) = v10;
    *(_OWORD *)(v2 + 96) = v11;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  if ( *(_BYTE *)(UserSessionState + 19980) )
  {
    v15 = W32GetUserSessionState(v14, v13);
    LODWORD(UserSessionState) = KeSetEvent(*(PRKEVENT *)(v15 + 19992), 1, 0);
  }
  return UserSessionState;
}
