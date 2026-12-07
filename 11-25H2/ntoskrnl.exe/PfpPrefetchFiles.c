/*
 * XREFs of PfpPrefetchFiles
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmPrefetchPagesEx
 *     PfpCheckPrefetchAbort
 *     PfpFileBuildReadSupport
 *     PfpReadSupportCleanup
 *     PfpReadSupportInitialize
 */

__int64 __fastcall PfpPrefetchFiles(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  signed int v3; // r14d
  unsigned int v4; // r15d
  char v5; // r13
  __int64 *v6; // r12
  int v7; // ebp
  unsigned int v8; // ebx
  __int64 v9; // r9
  int v10; // r8d
  unsigned int v12; // ecx
  __int64 v13; // r11
  unsigned int v14; // r8d
  _DWORD *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rsi
  PVOID Pool2; // rbp
  __int64 v20; // rsi
  __int64 v21; // r15
  __int64 v22; // rbx
  _DWORD *v23; // rdx
  __int64 v24; // r12
  __int64 v25; // rdx
  char v26; // r8
  int v27; // r9d
  __int64 v28; // r8
  _QWORD *v29; // rdx
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rsi
  __int64 v33; // [rsp+40h] [rbp-58h]
  unsigned int v36; // [rsp+B0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+20h]

  v2 = *a1;
  v3 = 0;
  v33 = *a1;
  v4 = 0;
  v5 = a2;
  v6 = a1;
  v7 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
     + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
  v36 = *(_DWORD *)(*a1 + 28) & 7 | (8 * (*(_WORD *)(*a1 + 30) & 7));
  if ( !*(_DWORD *)(*a1 + 8) )
  {
    goto LABEL_2;
  }
  v17 = 0LL;
  v16 = *(_QWORD *)(v2 + 32) + 12LL;
  v18 = *(unsigned int *)(*a1 + 8);
  do
  {
    if ( (*(_QWORD *)(v17 + v6[2] + 24) & 0x400000000LL) != 0 )
    {
      v12 = *(_DWORD *)v16;
      v13 = 0LL;
      if ( (*(_DWORD *)v16 & 0xFFFFFFFE) != 0 )
      {
        do
        {
          v14 = v12;
          v15 = (_DWORD *)(*(_QWORD *)(v16 + 4) + 48 * v13);
          if ( (*v15 & 0xA) != 0 || !v15[4] )
          {
            goto LABEL_14;
          }
          if ( v5 )
          {
            if ( (*v15 & 1) == 0 )
            {
              goto LABEL_14;
            }
          }
          else
          {
            ++*(_DWORD *)(v2 + 84);
            v14 = *(_DWORD *)v16;
          }
          ++v4;
          v12 = v14;
LABEL_14:
          v13 = (unsigned int)(v13 + 1);
        }
        while ( (unsigned int)v13 < v12 >> 1 );
      }
    }
    v16 += 40LL;
    v17 += 64LL;
    --v18;
  }
  while ( v18 );
  if ( !v4 )
  {
LABEL_2:
    v8 = -1073741275;
    goto LABEL_3;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4 << 6, 'ASfP');
  if ( Pool2 )
  {
    v37 = (__int64)Pool2 + 56 * v4;
    memset_0(Pool2, 0, v4 << 6);
    v20 = 0LL;
    if ( !*(_DWORD *)(v2 + 8) )
    {
      goto LABEL_19;
    }
    do
    {
      if ( _bittest64((const signed __int64 *)(((unsigned __int64)(unsigned int)v20 << 6) + v6[2] + 24), 0x22u) )
      {
        v21 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(v2 + 32) + 40 * v20 + 12) & 0xFFFFFFFE) != 0 )
        {
          v22 = *(_QWORD *)(v2 + 32);
          do
          {
            v23 = (_DWORD *)(*(_QWORD *)(v22 + 40 * v20 + 16) + 48 * v21);
            if ( (*v23 & 0xA) == 0 && v23[4] && (!a2 || (*v23 & 1) != 0) )
            {
              v24 = (__int64)Pool2 + 56 * v3;
              PfpReadSupportInitialize(v24);
              if ( (int)PfpFileBuildReadSupport(a1, v25, v20, v26, v24) < 0 )
              {
                PfpReadSupportCleanup(a1[5], v24);
                PfpReadSupportInitialize(v24);
              }
              else
              {
                ++v3;
              }
            }
            v21 = (unsigned int)(v21 + 1);
          }
          while ( (unsigned int)v21 < *(_DWORD *)(v22 + 40 * v20 + 12) >> 1 );
          v2 = v33;
          v6 = a1;
        }
      }
      v20 = (unsigned int)(v20 + 1);
    }
    while ( (unsigned int)v20 < *(_DWORD *)(v2 + 8) );
    if ( v3 )
    {
      if ( (unsigned int)PfpCheckPrefetchAbort(v6) )
      {
        v8 = -1073741248;
      }
      else
      {
        v27 = 0;
        if ( v3 > 0 )
        {
          v28 = 0LL;
          v29 = Pool2;
          do
          {
            *(_QWORD *)*v29 = v29[2];
            *(_QWORD *)(v37 + 8 * v28) = *v29;
            v30 = *(_DWORD *)(*v29 + 8LL);
            v27 += v30;
            if ( v30 )
            {
              *(_QWORD *)(*v29 + 16LL) |= v36;
            }
            ++v28;
            v29 += 7;
          }
          while ( v28 < v3 );
        }
        if ( a2 )
        {
          *(_DWORD *)(v2 + 100) += v27;
        }
        else
        {
          *(_DWORD *)(v2 + 96) += v27;
        }
        v8 = MmPrefetchPagesEx(v3, v37, 0LL);
      }
      if ( v3 > 0 )
      {
        v31 = (__int64)Pool2;
        v32 = (unsigned int)v3;
        do
        {
          PfpReadSupportCleanup(v6[5], v31);
          v31 += 56LL;
          --v32;
        }
        while ( v32 );
      }
    }
    else
    {
LABEL_19:
      v8 = -1073741275;
    }
    ExFreePoolWithTag(Pool2, 0);
    v5 = a2;
  }
  else
  {
    v8 = -1073741670;
  }
  v7 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
     + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
LABEL_3:
  v9 = *v6;
  v10 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
      + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24)
      - v7;
  if ( v5 )
  {
    *(_DWORD *)(v9 + 116) += v10;
  }
  else
  {
    *(_DWORD *)(v9 + 112) += v10;
  }
  return v8;
}
