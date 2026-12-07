/*
 * XREFs of NtfsFsQuotaQueryInfo
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsQueryQuotaUserSidList
 * Callees:
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline
 *     NtfsPackQuotaInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _LIST_ENTRY *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **a5,
        unsigned int *a6,
        __int64 a7)
{
  unsigned int *v9; // r14
  unsigned int *v11; // rdi
  char *PoolWithTag; // rsi
  _DWORD *v14; // r15
  int Records; // ebx
  __int64 v16; // rbx
  ULONG v17; // eax
  unsigned int v18; // [rsp+50h] [rbp-88h] BYREF
  int v19; // [rsp+54h] [rbp-84h]
  __int64 v20; // [rsp+58h] [rbp-80h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v22[2]; // [rsp+68h] [rbp-70h] BYREF
  unsigned int **v23; // [rsp+70h] [rbp-68h]
  __int64 v24[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  unsigned int *v28; // [rsp+A0h] [rbp-38h]
  char *v31; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  v22[1] = 0;
  LODWORD(v20) = 1;
  P = 0LL;
  v9 = a6;
  v18 = *a6;
  v11 = *a5;
  if ( v18 < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A05A9u);
    }
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
  {
    return 0LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'QFtN');
  v31 = PoolWithTag;
  LODWORD(a6) = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
  {
    LODWORD(a6) = 256;
  }
  v22[0] = 4;
  v23 = &a6;
  v14 = v22;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64)&P,
                (__int64)v14,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v20,
                (unsigned int *)v24,
                0x78u,
                PoolWithTag);
    v19 = Records;
    if ( Records < 0 )
    {
      break;
    }
    if ( !(unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v20 )
    {
      v14 = 0LL;
      v27 = 0LL;
      v16 = v26;
      if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)v25 >= 0x38 )
        {
          if ( RtlValidSid((PSID)(v16 + 48)) )
          {
            v17 = RtlLengthSid((PSID)(v16 + 48));
            if ( (unsigned int)v25 >= v17 + 48 )
            {
              PoolWithTag = v31;
              goto LABEL_20;
            }
          }
          PoolWithTag = v31;
        }
      }
      else
      {
LABEL_20:
        if ( (*(_DWORD *)(v16 + 4) & 4) == 0 )
        {
          Records = NtfsPackQuotaInfo((void *)(v16 + 48), (_QWORD *)v16, (__int64)v11, &v18);
          v19 = Records;
          if ( Records < 0 )
          {
            break;
          }
          LODWORD(a6) = *(_DWORD *)v24[1];
          if ( a4 )
          {
            break;
          }
          *a5 = v11;
          v11 = (unsigned int *)((char *)v11 + *v11);
          v28 = v11;
        }
      }
    }
  }
  if ( v18 == *v9 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A0636u);
      }
      v19 = -2147483622;
    }
  }
  else
  {
    Records = 0;
    v19 = 0;
    if ( !a4 )
    {
      **a5 = 0;
    }
    if ( a7 )
    {
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    }
    *v9 = v18;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
  return (unsigned int)Records;
}
