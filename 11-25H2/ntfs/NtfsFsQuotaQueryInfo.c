/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1400E9EF4
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400EB01C (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380 (Feature_1079744827__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsPackQuotaInfo @ 0x1400EA9C4 (NtfsPackQuotaInfo.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(int a1, __int64 a2, int a3, char a4, unsigned int **a5, _DWORD *a6, __int64 a7)
{
  _DWORD *v9; // r14
  unsigned int *v11; // rdi
  PVOID PoolWithTag; // rsi
  int Records; // ebx
  __int64 v15; // rbx
  ULONG v16; // eax
  int v17; // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h]
  int v20; // [rsp+68h] [rbp-70h]
  int v21; // [rsp+6Ch] [rbp-6Ch]
  _DWORD **v22; // [rsp+70h] [rbp-68h]
  __int64 v23[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+88h] [rbp-50h]
  __int64 v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+98h] [rbp-40h]
  unsigned int *v27; // [rsp+A0h] [rbp-38h]
  PVOID v30; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v21 = 0;
  LODWORD(v18) = 1;
  P = 0LL;
  v9 = a6;
  v17 = *a6;
  v11 = *a5;
  if ( *a6 < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A05A9u);
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
    return 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x5146744Eu);
  v30 = PoolWithTag;
  LODWORD(a6) = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
    LODWORD(a6) = 256;
  v20 = 4;
  v22 = &a6;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64)DummyCompareValues,
                0LL,
                (__int64)&v18,
                (__int64)v23,
                120,
                PoolWithTag);
    if ( Records < 0 )
      break;
    if ( !(unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v18 )
    {
      v26 = 0LL;
      v15 = v25;
      if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)v24 >= 0x38 )
        {
          if ( RtlValidSid((PSID)(v15 + 48)) )
          {
            v16 = RtlLengthSid((PSID)(v15 + 48));
            if ( (unsigned int)v24 >= v16 + 48 )
            {
              PoolWithTag = v30;
              goto LABEL_20;
            }
          }
          PoolWithTag = v30;
        }
      }
      else
      {
LABEL_20:
        if ( (*(_DWORD *)(v15 + 4) & 4) == 0 )
        {
          Records = NtfsPackQuotaInfo((void *)(v15 + 48));
          if ( Records < 0 )
            break;
          LODWORD(a6) = *(_DWORD *)v23[1];
          if ( a4 )
            break;
          *a5 = v11;
          v11 = (unsigned int *)((char *)v11 + *v11);
          v27 = v11;
        }
      }
    }
  }
  if ( v17 == *v9 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A0636u);
    }
  }
  else
  {
    Records = 0;
    if ( !a4 )
      **a5 = 0;
    if ( a7 )
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    *v9 = v17;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    NtOfsFreeReadContext(P);
  return (unsigned int)Records;
}
