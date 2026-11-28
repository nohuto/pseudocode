/*
 * XREFs of ExitBHMode @ 0x140120B30
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x140120A0C (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x140120ABC (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x14015641C (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // r15
  __int64 *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *); // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rax
  int PathInformation; // eax
  int v13; // ecx
  char v14; // al
  int v15; // ecx
  volatile signed __int64 *v16; // rdx
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v18[5]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19[20]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[18]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v20, 0, 0x88uLL);
    v3 = *(__int64 **)(a1 + 32);
    v4 = *(_QWORD *)(a1 + 904);
    v5 = *(_QWORD *)(a1 + 912);
    v17 = 1;
    v6 = *v3;
    memset(v19, 0, 0x98uLL);
    v7 = *(__int64 **)(v6 + 8);
    v19[0] = *(_QWORD *)(v1 + 40);
    v19[6] = v5;
    v19[2] = *v7;
    LODWORD(v19[9]) = 4;
    LODWORD(v19[3]) = *(_DWORD *)v19[2];
    v19[15] = v4;
    v19[4] = (unsigned __int64)v7 & -(__int64)(v6 != 0);
    v19[13] = 0LL;
    v19[8] = (__int64)&v17;
    v8 = *(_QWORD *)(v1 + 48);
    v19[12] = 0LL;
    v19[7] = 0xE00000000LL;
    v19[10] = 0LL;
    LODWORD(v19[11]) = 0;
    v19[1] = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *))(v8 + 256);
    if ( v9 == IpNlpSetSessionInfo )
      IpNlpSetSessionInfo(v19);
    else
      v9(v19);
    v18[0] = *(_QWORD *)(a1 + 32);
    v18[2] = v20;
    v18[1] = *(_QWORD *)(a1 + 912);
    v10 = *(_QWORD *)(a1 + 24);
    v18[3] = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v10 + 48) + 80LL);
    if ( v11 == IpNlpQueryPathInformation )
      PathInformation = IpNlpQueryPathInformation((__int64)v18);
    else
      PathInformation = v11((__int64)v18);
    v13 = PathInformation;
    v14 = BYTE1(v20[15]);
    if ( v13 < 0 )
      v14 = 1;
    BYTE1(v20[15]) = v14;
    if ( v14 || (v15 = 0, !v17) )
      v15 = 0x4000;
    v16 = (volatile signed __int64 *)v20[14];
    *(_DWORD *)(a1 + 808) = v15 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
    if ( v16 )
      InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), v16);
  }
}
