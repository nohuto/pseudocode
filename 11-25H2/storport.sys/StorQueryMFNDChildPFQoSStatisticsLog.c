/*
 * XREFs of StorQueryMFNDChildPFQoSStatisticsLog
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     Feature_3777129785__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryCCQoSStatisticsLog
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFQoSStatisticsLog(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int16 v4; // di
  _WORD *v5; // r14
  _WORD *v7; // r15
  size_t v8; // r13
  unsigned int v9; // ebx
  unsigned __int16 v10; // r12
  _BYTE *Pool; // rsi
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // r12d
  _QWORD *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // eax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  int v20; // r8d
  char v22; // [rsp+28h] [rbp-91h]
  int v23; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+64h] [rbp-55h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-51h]
  __int64 v26; // [rsp+70h] [rbp-49h]
  _OWORD v27[4]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+7h]
  __int64 v29; // [rsp+C8h] [rbp+Fh]

  v3 = *(_QWORD *)(a2 + 184);
  LOBYTE(v4) = 0;
  v5 = *(_WORD **)(a2 + 24);
  v25 = a3;
  v26 = a1;
  v7 = 0LL;
  v8 = *(unsigned int *)(v3 + 8);
  v9 = *(_DWORD *)(v3 + 16);
  v28 = 0x464406529CB5FA26LL;
  v29 = 0xF5F578400403E87LL;
  memset_0(v27, 0, sizeof(v27));
  v10 = 0;
  v24 = 0;
  *v25 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v23 = -1073741637;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
  {
    v23 = -1073741436;
    goto LABEL_38;
  }
  if ( v9 < 0x10 )
  {
    v23 = -1073741585;
    goto LABEL_38;
  }
  v7 = v5 + 4;
  if ( v5[4] != 1 || *((_DWORD *)v5 + 3) < 0x10u || (unsigned __int16)(v5[10] - 1) > 0xFFFDu )
  {
    v12 = -1073741811;
    v23 = -1073741811;
LABEL_37:
    if ( v12 >= 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_38;
  }
  if ( v5 && v8 >= 0x28 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x2000uLL, 0x464D6152u, *(void **)(a1 + 8));
    if ( !Pool )
    {
      v23 = -1073741670;
      goto LABEL_38;
    }
    StorBuildMFNDGetSingleCCLogPageCommand(
      (__int64)v27,
      v5[10],
      209,
      *((_DWORD *)v5 + 4) & 1,
      (*((_DWORD *)v5 + 4) & 2) == 0,
      0x2000u);
    v23 = StorSendMFNDCommand(v26, Pool, 0LL, 0x2000u, v27, v22, 1u, 0, 0, 0LL, &v24);
    v12 = v23;
    if ( v23 < 0 )
    {
      goto LABEL_34;
    }
    if ( (unsigned int)Feature_3777129785__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *Pool != 1 )
      {
        goto LABEL_22;
      }
      if ( *((_QWORD *)Pool + 1022) != v28 )
      {
        goto LABEL_22;
      }
      if ( *((_QWORD *)Pool + 1023) != v29 )
      {
        goto LABEL_22;
      }
      v13 = *((unsigned __int16 *)Pool + 1);
      if ( (unsigned __int16)v13 > 0x7F3u )
      {
        goto LABEL_22;
      }
      v14 = 8 * v13 + 28;
      if ( (unsigned int)(8 * v13) >= 0xFFFFFFE4 )
      {
        goto LABEL_22;
      }
      v12 = 0;
      v23 = 0;
      if ( v14 > 0xFFFF )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v14 = 8 * *((unsigned __int16 *)Pool + 1) + 28;
    }
    memset_0(v5, 0, v8);
    *v5 = 1;
    if ( v8 < v14 )
    {
      v15 = v25;
      v12 = -2147483643;
      v5[1] = v14;
      *v15 = 4LL;
      goto LABEL_23;
    }
    if ( (unsigned int)Feature_3777129785__private_IsEnabledDeviceUsageNoInline()
      || *Pool == 1 && *((_QWORD *)Pool + 1022) == v28 && *((_QWORD *)Pool + 1023) == v29 )
    {
      v16 = 0;
      v5[2] = *((_WORD *)Pool + 2);
      v5[3] = *((_WORD *)Pool + 3);
      *(_BYTE *)v7 = *Pool;
      *((_BYTE *)v5 + 9) = Pool[1];
      *((_QWORD *)v5 + 2) = *((_QWORD *)Pool + 1);
      LOWORD(v17) = *((_WORD *)Pool + 1);
      if ( (_WORD)v17 )
      {
        do
        {
          v18 = v16++;
          *(_DWORD *)&v5[4 * v18 + 14] = 1048577;
          LOBYTE(v5[4 * v18 + 16]) = Pool[4 * v18 + 32];
          HIBYTE(v5[4 * v18 + 16]) = Pool[4 * v18 + 33];
          LOBYTE(v5[4 * v18 + 17]) = Pool[4 * v18 + 34];
          HIBYTE(v5[4 * v18 + 17]) = Pool[4 * v18 + 35];
          v17 = *((unsigned __int16 *)Pool + 1);
        }
        while ( v16 < v17 );
      }
      v19 = v25;
      *((_DWORD *)v5 + 6) = (unsigned __int16)v17;
      v5[1] = v14;
      *v19 = (unsigned __int16)v14;
      goto LABEL_34;
    }
LABEL_22:
    v12 = -1073741668;
LABEL_23:
    v23 = v12;
LABEL_34:
    ExFreePoolWithTag(Pool, 'FMaR');
    v10 = v24;
    goto LABEL_37;
  }
  v23 = -1073741820;
LABEL_38:
  StorMapMFNDErrorToNtStatus(v10, &v23);
  v12 = v23;
  if ( v23 < 0 )
  {
    v5 = 0LL;
  }
LABEL_40:
  if ( v7 )
  {
    v20 = *((_DWORD *)v7 + 2);
    v4 = v7[6];
  }
  else
  {
    LOBYTE(v20) = 0;
  }
  StorLogMFNDQueryCCQoSStatisticsLog(v26, v4, v20, (__int64)v5, v10, v12);
  return (unsigned int)v12;
}
