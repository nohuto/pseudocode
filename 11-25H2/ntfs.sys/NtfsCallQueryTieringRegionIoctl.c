/*
 * XREFs of NtfsCallQueryTieringRegionIoctl
 * Callers:
 *     NtfsQueryRegionInfo
 *     NtfsQueryTieringRegionInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsDeviceIoControl2
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        _OWORD *a7,
        unsigned int **a8,
        char *a9,
        _QWORD *a10)
{
  unsigned int v10; // r15d
  char v12; // r13
  unsigned int v13; // edi
  unsigned __int64 v14; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // ecx
  unsigned int v24; // eax
  char v25; // r12
  unsigned int *PoolWithTag; // rbx
  _OWORD *v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // r8
  unsigned __int64 v31; // rcx
  unsigned int v32; // edx
  signed int v33; // edi
  unsigned int v34; // r8d
  unsigned int v35; // eax
  bool v36; // al
  LARGE_INTEGER *v37; // [rsp+30h] [rbp-68h]
  bool v38; // [rsp+40h] [rbp-58h]
  int v39; // [rsp+44h] [rbp-54h]
  signed int v40; // [rsp+48h] [rbp-50h]
  unsigned int v41; // [rsp+4Ch] [rbp-4Ch]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v10 = a4;
  v12 = 1;
  v39 = 0;
  v41 = 0;
  *a8 = 0LL;
  v13 = a6;
  v14 = 16LL * a6;
  v15 = -1;
  if ( v14 <= 0xFFFFFFFF )
  {
    v15 = 16 * a6;
  }
  v16 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v14 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1220177;
    goto LABEL_6;
  }
  v19 = v15 + 16;
  v20 = -1;
  if ( v15 + 16 >= v15 )
  {
    v20 = v15 + 16;
  }
  v16 = v19 < v15 ? 0xC0000095 : 0;
  if ( v19 < v15 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1220190;
    goto LABEL_6;
  }
  if ( v20 <= 0x20 )
  {
    v20 = 32;
  }
  if ( a3 && a3 < v20 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129E7Cu);
    }
    return 3221225485LL;
  }
  v21 = v20 + 32;
  v22 = -1;
  if ( v20 + 32 >= v20 )
  {
    v22 = v20 + 32;
  }
  v16 = v21 < v20 ? 0xC0000095 : 0;
  if ( v21 < v20 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1220232;
    goto LABEL_6;
  }
  if ( !a4 )
  {
    goto LABEL_34;
  }
  v23 = a4 + 40;
  v24 = -1;
  if ( a4 + 40 >= a4 )
  {
    v24 = a4 + 40;
  }
  v10 = v24;
  v16 = v23 < a4 ? 0xC0000095 : 0;
  if ( v23 < a4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1220256;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  v12 = 0;
  if ( v22 >= v24 )
  {
    v24 = v22;
  }
  v22 = v24;
  do
  {
LABEL_34:
    v38 = 0;
    if ( v16 == -2147483643 && v12 )
    {
      v12 = 0;
      v22 = v39;
    }
    if ( v22 <= 0x400 )
    {
      v25 = 1;
      v22 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v25 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, v22, 'fFtN');
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129EDCu);
        }
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v22);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v20;
    PoolWithTag[9] = v20;
    PoolWithTag[8] = 32;
    PoolWithTag[10] = a5;
    PoolWithTag[11] = v13;
    if ( v13 )
    {
      v27 = a7;
      v28 = v13;
      do
      {
        *(_OWORD *)((char *)v27 + (char *)(PoolWithTag + 8) - (char *)a7 + 16) = *v27;
        ++v27;
        --v28;
      }
      while ( v28 );
    }
    v29 = v22;
    if ( v10 )
    {
      v29 = v10;
    }
    LODWORD(v37) = v29;
    v40 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x2D9404u, (_IRP *)PoolWithTag, v22, v37, 3);
    v16 = v40;
    if ( NtfsStatusDebugFlags
      && v40 != 294
      && v40
      && (unsigned int)(v40 - 298) > 1
      && (unsigned int)v40 < 0xFFFFFFED
      && v40 != -1073741608
      && v40 != -1073741802
      && v40 != -1073741807
      && (unsigned int)(v40 + 2147483643) > 1
      && v40 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v40, 0x129F20u);
    }
    if ( (int)(v40 + 0x80000000) < 0 || v40 == -2147483643 )
    {
      v41 = Entry[8];
      v30 = Entry[7];
      v31 = 32LL * *(unsigned int *)((char *)Entry + v30 + 24);
      v32 = -1;
      if ( v31 <= 0xFFFFFFFF )
      {
        v32 = 32 * *(unsigned int *)((char *)Entry + v30 + 24);
      }
      v39 = v32;
      v33 = v31 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v31 <= 0xFFFFFFFF )
      {
        v35 = v32 + 64;
        if ( v32 + 64 < v32 )
        {
          v35 = -1;
          v33 = -1073741675;
        }
        else
        {
          v33 = 0;
        }
        v39 = v35;
        if ( v33 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_67;
          }
          v34 = 1220457;
          goto LABEL_66;
        }
        if ( (unsigned int)v30 + v35 < v35 )
        {
          v39 = -1;
          v33 = -1073741675;
        }
        else
        {
          v39 = v30 + v35;
          v33 = 0;
        }
        if ( v33 >= 0 )
        {
          v36 = v40 >= 0 || !v12;
          v38 = v36;
          if ( v36 )
          {
            memmove(Entry, (char *)Entry + v30, Entry[8]);
          }
          goto LABEL_86;
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = 1220469;
          goto LABEL_66;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v34 = 1220445;
LABEL_66:
        NtfsStatusTraceAndDebugInternal(0LL, v33, v34);
      }
LABEL_67:
      v16 = v33;
LABEL_86:
      v13 = a6;
    }
    if ( !v38 )
    {
      if ( v25 )
      {
        ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      }
      else
      {
        ExFreePoolWithTag(Entry, 0);
      }
      Entry = 0LL;
    }
  }
  while ( v16 == -2147483643 && v12 );
  *a8 = Entry;
  *a9 = v25;
  if ( a10 )
  {
    *a10 = v41;
  }
  return v16;
}
