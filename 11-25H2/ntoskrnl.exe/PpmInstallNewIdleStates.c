/*
 * XREFs of PpmInstallNewIdleStates
 * Callers:
 *     PpmIdleInstallDefaultStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 *     PpmDeepestHardwareIdleState
 *     PpmIdleIsStateDisabled
 *     PpmResetIdlePolicy
 *     PpmUpdateProcessorIdleAccounting
 */

__int64 __fastcall PpmInstallNewIdleStates(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // r15
  __int64 v8; // rsi
  int v9; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // ecx
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi
  char *v14; // r14
  unsigned int v15; // r13d
  unsigned int *v16; // r12
  char *v17; // r15
  __int64 v18; // r14
  _DWORD *v19; // rbp
  unsigned int *v20; // rcx
  __int64 v21; // r14
  bool v22; // zf
  _DWORD *v23; // rbp
  unsigned int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // rdx
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r13
  unsigned int v30; // r8d
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _DWORD *v36; // rcx
  __int64 v37; // rdx
  char *v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  char v43; // [rsp+20h] [rbp-188h]
  unsigned int v44; // [rsp+34h] [rbp-174h]
  __int64 v46; // [rsp+40h] [rbp-168h]
  __int64 *v47; // [rsp+48h] [rbp-160h]
  __int64 v48; // [rsp+50h] [rbp-158h] BYREF
  _QWORD v49[33]; // [rsp+58h] [rbp-150h] BYREF

  memset_0(v49, 0, 0x100uLL);
  v6 = 0;
  v7 = (_QWORD *)(a1 + 34880);
  v47 = (__int64 *)(a1 + 34880);
  if ( a3 == 1 && *v7 )
  {
    return v6;
  }
  if ( *v7 )
  {
    v43 = *(_BYTE *)(*v7 + 1LL);
    PpmUpdateProcessorIdleAccounting(v7);
  }
  else
  {
    v43 = 0;
  }
  v8 = *(unsigned int *)(a2 + 96);
  if ( !(_DWORD)v8 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  v36 = (_DWORD *)(a2 + 104);
  v37 = *(unsigned int *)(a2 + 96);
  do
  {
    v42 = v9 + 1;
    if ( (*v36 & 0x100) != 0 )
    {
      v42 = v9;
    }
    v36 += 8;
    v9 = v42;
    --v37;
  }
  while ( v37 );
  v10 = (344 * v8 + 1063) & 0xFFFFFFF8;
  v44 = v10 + 24 * v42;
  v11 = (((v44 + 1016 * v8 + 47) & 0xFFFFFFF8) + 4 * v8 + 15) & 0xFFFFFFF8;
  if ( PpmIdleVetoList )
  {
    v11 += (*((_DWORD *)PpmIdleVetoList + 1) * (_DWORD)v8) << 6;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'iMPP');
  v46 = (__int64)Pool2;
  v13 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  Pool2[11] = a3;
  *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 56);
  *(_BYTE *)Pool2 = *(_BYTE *)(a2 + 19);
  *((_BYTE *)Pool2 + 2) = *(_BYTE *)(a2 + 16);
  *((_BYTE *)Pool2 + 16) = *(_BYTE *)(a2 + 18);
  Pool2[15] = 0;
  Pool2[10] = v8;
  *((_QWORD *)Pool2 + 77) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)Pool2 + 78) = *(_QWORD *)(a2 + 32);
  *((_QWORD *)Pool2 + 79) = *(_QWORD *)(a2 + 40);
  *((_QWORD *)Pool2 + 76) = *(_QWORD *)(a2 + 64);
  *((_QWORD *)Pool2 + 75) = *(_QWORD *)(a2 + 48);
  *((_QWORD *)Pool2 + 80) = *(_QWORD *)(a2 + 72);
  *((_QWORD *)Pool2 + 81) = *(_QWORD *)(a2 + 80);
  *((_QWORD *)Pool2 + 82) = *(_QWORD *)(a2 + 88);
  *((_QWORD *)Pool2 + 83) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)Pool2 + 131) = Pool2 + 260;
  Pool2[258] = 1;
  if ( v9 )
  {
    v38 = (char *)Pool2 + v10;
    Pool2[250] = v9;
    *((_QWORD *)Pool2 + 126) = v38;
    v14 = &v38[24 * v9];
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)Pool2 + 9) = 2097184LL;
  memset_0(Pool2 + 20, 0, 0x100uLL);
  v15 = 0;
  v16 = (unsigned int *)(v14 + 4);
  v17 = (char *)v13 + ((((v44 + 1016 * (_DWORD)v8 + 47) & 0xFFFFFFF8) + 4 * (_DWORD)v8 + 15) & 0xFFFFFFF8);
  v18 = a2 + 104;
  v19 = v13 + 330;
  do
  {
    *(_OWORD *)v19 = *(_OWORD *)(v18 + 16);
    *((_QWORD *)v19 - 33) = 2097153LL;
    memset_0(v19 - 64, 0, 0x100uLL);
    *((_BYTE *)v19 + 72) = (*(_DWORD *)v18 >> 3) & 0xF;
    *((_BYTE *)v19 + 74) = *(_BYTE *)v18 & 1;
    *((_BYTE *)v19 + 75) = (*(_DWORD *)v18 & 4) != 0;
    *((_BYTE *)v19 + 76) = (*(_DWORD *)v18 & 2) != 0;
    if ( *(int *)v18 < 0 )
    {
      v19[7] = 1;
      *((_BYTE *)v19 + 73) = 1;
    }
    *((_BYTE *)v19 + 77) = (*(_DWORD *)v18 & 0x80) != 0;
    *((_BYTE *)v19 + 78) = BYTE1(*(_DWORD *)v18) & 1;
    *((_BYTE *)v19 + 79) = (*(_DWORD *)v18 & 0x40000000) != 0;
    v19[4] = *(_DWORD *)(v18 + 4);
    v19[6] = *(_DWORD *)(v18 + 12);
    v19[5] = *(_DWORD *)(v18 + 8);
    *((_QWORD *)v19 + 6) = v19 + 10;
    *((_QWORD *)v19 + 5) = v19 + 10;
    if ( PpmIdleIsStateDisabled(1, v15) )
    {
      v19[8] = 0x80000000;
    }
    v20 = (unsigned int *)PpmIdleVetoList;
    if ( PpmIdleVetoList )
    {
      v19[15] = *((_DWORD *)PpmIdleVetoList + 1);
      *((_QWORD *)v19 + 8) = v17;
      v17 += 64 * (unsigned __int64)v20[1];
    }
    if ( v16 != (unsigned int *)4 && (*(_DWORD *)v18 & 0x100) == 0 )
    {
      v16 -= 6;
      *((_BYTE *)v16 - 3) = 1;
      *v16 = v15;
    }
    ++v15;
    v19 += 86;
    v18 += 32LL;
  }
  while ( v15 < (unsigned int)v8 );
  v21 = v46 + v44;
  v22 = PpmIdleVetoList == 0LL;
  *(_QWORD *)(v46 + 984) = v46 + ((v44 + 1016 * (_DWORD)v8 + 47) & 0xFFFFFFF8);
  *(_DWORD *)v21 = v8;
  if ( !v22 )
  {
    v39 = (__int64 *)(v21 + 216);
    v40 = v8;
    v41 = v46 + 1352;
    do
    {
      *v39 = v41;
      v41 += 344LL;
      v39 += 127;
      --v40;
    }
    while ( v40 );
  }
  KxAcquireSpinLock(&PpmIdleVetoLock);
  v23 = (_DWORD *)*v47;
  *v47 = v46;
  KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
  if ( v43 )
  {
    *(_DWORD *)(v46 + 36) = v23[9];
  }
  if ( !v23 || (v24 = v23[6], v24 >= (unsigned int)v8) )
  {
    v24 = 0;
  }
  *(_DWORD *)(v46 + 24) = v24;
  *(_BYTE *)(v46 + 1) = v43;
  v25 = v47[1];
  v47[1] = v21;
  if ( v25 )
  {
    v26 = *(_QWORD *)(v25 + 24);
    v27 = 0;
    for ( *(_QWORD *)(v21 + 24) = v26; v27 < *(_DWORD *)v25; *(_QWORD *)(v21 + 24) = v26 )
    {
      v28 = v27++;
      v26 += *(_QWORD *)(1016 * v28 + v25 + 40);
    }
    v29 = a1;
  }
  else
  {
    v29 = a1;
    *(_QWORD *)(v21 + 24) = KeMaximumIncrement * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 652LL);
  }
  PpmResetIdlePolicy((__int64)v47);
  if ( v25 )
  {
    *(_DWORD *)(v21 + 8) = *(_DWORD *)(v25 + 8) + 1;
  }
  v48 = 2097153LL;
  memset_0(v49, 0, 0x100uLL);
  v30 = *((_DWORD *)KiGlobalState + *(unsigned int *)(v29 + 36)) & 0x3F;
  v31 = *((_DWORD *)KiGlobalState + *(unsigned int *)(v29 + 36)) >> 6;
  if ( !(_DWORD)v31 )
  {
    goto LABEL_34;
  }
  if ( WORD1(v48) > (unsigned int)v31 )
  {
    LOWORD(v48) = v31 + 1;
LABEL_34:
    v32 = (unsigned int)v31;
    v33 = v49[v31];
    _bittestandset64(&v33, v30);
    v49[v32] = v33;
  }
  LOBYTE(v34) = PpmDeepestHardwareIdleState(v46);
  guard_dispatch_icall_no_overrides(v34, &v48);
  if ( *(_DWORD *)(v46 + 44) != 1 && *(_BYTE *)v46 )
  {
    PpmIdleDurationExpirationTimeout = (unsigned int)(10000 * PpmIdleDurationExpirationTimeoutMs);
  }
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'iMPP');
  }
  return v6;
}
