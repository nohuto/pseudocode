/*
 * XREFs of NtfsBuildEaList
 * Callers:
 *     NtfsAddEa
 *     NtfsCommonSetEa
 * Callees:
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsDeleteEa
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildEaList(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  int v7; // r13d
  signed int v8; // ebx
  unsigned int v9; // r15d
  __int64 i; // rax
  __int64 v12; // r14
  unsigned int v13; // ecx
  char v14; // al
  unsigned int j; // r8d
  __int64 v16; // r9
  __int64 v18; // r15
  unsigned int v19; // r12d
  __int64 v20; // r8
  bool v21; // zf
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // esi
  int v25; // edx
  unsigned int v26; // r12d
  int v27; // ecx
  CHAR *v28; // r15
  USHORT v29; // ax
  unsigned int v30; // r8d
  unsigned int v31; // r15d
  void *v32; // rcx
  unsigned int v33; // [rsp+20h] [rbp-40h]
  unsigned int v34; // [rsp+28h] [rbp-38h]
  char *PoolWithTag; // [rsp+28h] [rbp-38h]
  STRING String2; // [rsp+30h] [rbp-30h] BYREF
  STRING v37; // [rsp+40h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  String2 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = a4; ; i = a4 )
  {
    v12 = i + v9;
    v33 = v9;
    v13 = *(unsigned __int8 *)(v12 + 5);
    v14 = *(_BYTE *)(v12 + 5);
    String2.Length = v13;
    String2.MaximumLength = v13;
    String2.Buffer = (PCHAR)(v12 + 8);
    if ( (unsigned __int8)(v14 - 1) > 0xFDu )
    {
LABEL_8:
      v8 = -2147483629;
      *a6 = v9;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_9;
      }
      v30 = 920232;
      goto LABEL_65;
    }
    for ( j = 0; j < v13; ++j )
    {
      v16 = *(unsigned __int8 *)(j + v12 + 8);
      if ( (unsigned __int8)v16 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v16) )
      {
        ++j;
      }
      else if ( (v16 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v16) & 1) == 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (*(_BYTE *)(v12 + 4) & 0x7F) != 0 )
    {
      v8 = -2147483629;
      *a6 = v9;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_9;
      }
      v30 = 920244;
      goto LABEL_65;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
      {
        goto LABEL_44;
      }
      if ( *(_WORD *)(v12 + 6) )
      {
        v7 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
      }
    }
    else
    {
      v7 |= 1u;
    }
    v18 = *(_QWORD *)(a3 + 16);
    v34 = *(_DWORD *)(a3 + 8);
    v37 = 0LL;
    if ( v18 )
    {
      v19 = 0;
      while ( 1 )
      {
        if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (unsigned __int64)v19 + 9 > v34 )
          {
            goto LABEL_34;
          }
          v20 = *(unsigned __int8 *)(v19 + v18 + 5);
          if ( v20 + v19 + (unsigned __int64)*(unsigned __int16 *)(v19 + v18 + 6) + 9 > v34 )
          {
            goto LABEL_34;
          }
          v37.MaximumLength = *(unsigned __int8 *)(v19 + v18 + 5);
          v37.Length = v20;
          v37.Buffer = (PCHAR)(v19 + v18 + 8);
        }
        else
        {
          RtlInitString(&v37, (PCSZ)(v19 + v18 + 8));
        }
        if ( !RtlCompareString(&String2, &v37, 1u) )
        {
          break;
        }
        v21 = (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() == 0;
        v22 = *(_DWORD *)(v19 + v18);
        if ( v21 )
        {
          if ( !v22 )
          {
            v22 = (*(unsigned __int16 *)(v19 + v18 + 6) + *(unsigned __int8 *)(v19 + v18 + 5) + 12) & 0xFFFFFFFC;
          }
          v19 += v22;
        }
        else
        {
          if ( !v22 )
          {
            v22 = (*(unsigned __int16 *)(v19 + v18 + 6) + *(unsigned __int8 *)(v19 + v18 + 5) + 12) & 0xFFFFFFFC;
          }
          if ( v22 + v19 < v19 )
          {
            goto LABEL_34;
          }
          v19 += v22;
        }
        if ( v19 >= v34 )
        {
          goto LABEL_34;
        }
      }
      NtfsDeleteEa(a1, a3, v19);
    }
LABEL_34:
    v23 = *(unsigned __int16 *)(v12 + 6);
    if ( (_WORD)v23 )
    {
      v24 = *(_DWORD *)v12;
      v25 = v23 + *(unsigned __int8 *)(v12 + 5);
      DestinationString = 0LL;
      v26 = v25 + 9;
      if ( !v24 )
      {
        v24 = (v25 + 12) & 0xFFFFFFFC;
      }
      v27 = *(_DWORD *)(a3 + 8);
      if ( v27 + v24 > *(_DWORD *)(a3 + 12) )
      {
        v31 = *(_DWORD *)(a2 + 484) & (v24 + v27 + *(_DWORD *)(a2 + 480));
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31, 'EFtN');
        memmove(PoolWithTag, *(const void **)(a3 + 16), *(unsigned int *)(a3 + 12));
        memset(&PoolWithTag[*(unsigned int *)(a3 + 12)], 0, v31 - *(_DWORD *)(a3 + 12));
        v32 = *(void **)(a3 + 16);
        if ( v32 )
        {
          ExFreePoolWithTag(v32, 0);
        }
        *(_QWORD *)(a3 + 16) = PoolWithTag;
        *(_DWORD *)(a3 + 12) = v31;
      }
      if ( *(char *)(v12 + 4) < 0 )
      {
        ++*(_WORD *)(a3 + 4);
      }
      v28 = (CHAR *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 8));
      memmove(v28, (const void *)v12, v26);
      if ( v24 > v26 )
      {
        memset(&v28[v26], 0, v24 - v26);
      }
      v29 = (unsigned __int8)v28[5];
      *(_DWORD *)v28 = v24;
      DestinationString.Length = v29;
      DestinationString.MaximumLength = v29;
      DestinationString.Buffer = v28 + 8;
      RtlUpperString(&DestinationString, &DestinationString);
      *(_DWORD *)(a3 + 8) += v24;
      *(_DWORD *)a3 += *(unsigned __int8 *)(v12 + 5) + *(unsigned __int16 *)(v12 + 6) + 5;
    }
    v9 = v33;
LABEL_44:
    if ( !*(_DWORD *)v12 )
    {
      break;
    }
    v9 += *(_DWORD *)v12;
  }
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v8 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v30 = 920341;
LABEL_65:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v30);
    }
  }
LABEL_9:
  if ( a7 )
  {
    if ( v8 < 0 )
    {
      v7 = 0;
    }
    *a7 = v7;
  }
  if ( NtfsStatusDebugFlags && v8 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xE0B22u);
  }
  return (unsigned int)v8;
}
