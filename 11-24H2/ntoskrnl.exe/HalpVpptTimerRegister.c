/*
 * XREFs of HalpVpptTimerRegister
 * Callers:
 *     HalpTimerSelectRoles
 * Callees:
 *     ExtEnvInitializeSpinLock
 *     HalpTimerRegister
 *     memset_0
 */

__int64 __fastcall HalpVpptTimerRegister(_DWORD *a1, char a2)
{
  int v4; // edi
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD v8[2]; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v9)(); // [rsp+28h] [rbp-61h]
  void (__fastcall *v10)(__int64); // [rsp+38h] [rbp-51h]
  __int64 (__fastcall *v11)(__int64 *, int, __int64); // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v12)(); // [rsp+48h] [rbp-41h]
  __int128 *v13; // [rsp+78h] [rbp-11h]
  int v14; // [rsp+80h] [rbp-9h]
  int v15; // [rsp+84h] [rbp-5h]
  __int64 v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+94h] [rbp+Bh]
  int v18; // [rsp+98h] [rbp+Fh]
  int v19; // [rsp+9Ch] [rbp+13h]
  int v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A4h] [rbp+1Bh]
  int v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+ACh] [rbp+23h]
  __int128 v24; // [rsp+B0h] [rbp+27h] BYREF
  __int128 v25; // [rsp+C0h] [rbp+37h]
  __int128 v26; // [rsp+D0h] [rbp+47h]

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a2 && (a1[56] & 0x8000) == 0 )
  {
    return 3221225659LL;
  }
  if ( (a1[56] & 1) != 0 )
  {
    return 3221225659LL;
  }
  v4 = a1[56] & 0xB00;
  if ( !v4 )
  {
    return 3221225659LL;
  }
  if ( _InterlockedExchange(&HalpVpptRegistered, 1) )
  {
    return 3221227288LL;
  }
  HalpVpptPhysicalTimerTarget = -1;
  *(_QWORD *)&HalpVpptPhysicalTimer = a1;
  ExtEnvInitializeSpinLock(HalpVpptLock);
  qword_140FC25A8 = (__int64)&HalpVpptQueue;
  *(_QWORD *)&HalpVpptQueue = &HalpVpptQueue;
  memset_0(v8, 0, 0x90uLL);
  v23 = 0;
  v9 = HalpVpptInitialize;
  v8[0] = 1;
  v8[1] = 144;
  v11 = HalpVpptArmTimer;
  v15 = 64;
  v12 = HalpVpptStop;
  v10 = HalpVpptAcknowledgeInterrupt;
  v5 = a1[56] & 0x8000;
  v14 = 48;
  v22 = 12;
  v16 = 10000000LL;
  v17 = v4 | v5 | 0x210031;
  v21 = a1[24];
  v20 = a1[23];
  v19 = a1[22];
  v18 = a1[21];
  v25 = 0LL;
  LODWORD(v25) = -1;
  v13 = &v24;
  v24 = 0LL;
  v26 = 0LL;
  return HalpTimerRegister((__int64)v8, 0LL, v6, v7);
}
