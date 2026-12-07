/*
 * XREFs of HvlpSelectVpSet
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HviGetImplementationLimits
 *     HvlIsSingleGroupRequired
 *     HvlpComputeLpComparisonMetrics
 *     HvlpLpComparison
 *     memset_0
 */

__int64 __fastcall HvlpSelectVpSet(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // r15
  unsigned int i; // esi
  _WORD *v6; // rcx
  __int64 v7; // rdx
  char v8; // al
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int128 *v11; // rcx
  unsigned int v12; // ebp
  unsigned int v13; // r8d
  __int128 *v14; // r10
  __int64 v16; // rdx
  unsigned int j; // ecx
  bool IsSingleGroupRequired; // al
  unsigned int v20; // r8d
  unsigned int v21; // edx
  unsigned __int64 v22; // r10
  int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rsi
  int v26; // r8d
  _WORD *v27; // rcx
  __int64 v28; // r9
  _DWORD *v29; // rcx
  int v30; // r9d
  __int64 v31; // r11
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  unsigned int k; // r8d
  unsigned __int64 v35; // r9
  unsigned int v36; // eax
  _BYTE *v37; // rcx
  unsigned int v38; // esi
  _BYTE *v39; // rbp
  unsigned int v40; // r9d
  unsigned int m; // edx
  __int64 v42; // r8
  __int64 v43; // rcx
  _BYTE *v44; // rsi
  __int64 v45; // rcx
  char v46; // r12
  unsigned int v47; // ebp
  __int64 v48; // rsi
  char v49; // al
  int v50; // et0
  unsigned int n; // ecx
  unsigned int v52; // edx
  __int64 v53; // rax
  __int128 v55; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v56[64]; // [rsp+40h] [rbp-78h] BYREF

  v2 = a1;
  v55 = 0LL;
  v3 = 0;
  HvlpMinrootConfigurationError = 0;
  HviGetImplementationLimits(&v55);
  if ( (HvlpFlags & 0x800000) != 0 && (HvlpRootFlags & 0x800) == 0 )
  {
    v3 = 1;
    for ( i = 0; i < (unsigned int)v2; ++i )
    {
      HvlpComputeLpComparisonMetrics(v2, a2, i);
      if ( *(_BYTE *)(a2 + 40LL * i + 2) && !*(_DWORD *)(a2 + 40LL * i + 28) )
      {
        v3 = 0;
        break;
      }
    }
  }
  if ( (_DWORD)v2 )
  {
    v6 = (_WORD *)(a2 + 8);
    v7 = v2;
    do
    {
      v6[2] = *v6;
      v8 = 0;
      *(v6 - 4) = 1;
      if ( (HvlpRootFlags & 0x800) == 0 )
      {
        v8 = *((_BYTE *)v6 - 6);
      }
      *((_BYTE *)v6 - 5) = v8;
      v6 += 20;
      --v7;
    }
    while ( v7 );
  }
  if ( !v3 )
  {
    goto LABEL_64;
  }
  if ( (KeRootProcPerNodeSpecified & 1) != 0 )
  {
    KeRootProcPerNodeSpecified = 0;
    HvlpMinrootConfigurationError = 1;
  }
  if ( (KeRootProcPerCoreSpecified & 1) != 0 )
  {
    KeRootProcPerCoreSpecified = 0;
    HvlpMinrootConfigurationError = 1;
  }
  if ( (KeRootProcSpecified & 1) != 0 )
  {
    HvlpMinrootConfigurationError = 1;
    ++KeRootProcSpecified;
  }
  v9 = *(_DWORD *)&KeNumberProcessorsGroup0[9];
  if ( v9 )
  {
    v10 = 0;
    v11 = &KeRootProcNumaNodes;
    do
    {
      if ( *(_WORD *)v11 == *(_WORD *)(a2 + 8) )
      {
        break;
      }
      ++v10;
      v11 = (__int128 *)((char *)v11 + 2);
    }
    while ( v10 < v9 );
    if ( v10 == v9 )
    {
      v9 = 0;
      *(_DWORD *)&KeNumberProcessorsGroup0[9] = 0;
      HvlpMinrootConfigurationError = 1;
    }
  }
  if ( !KeRootProcSpecified )
  {
    goto LABEL_52;
  }
  memset_0(v56, 0, sizeof(v56));
  v12 = 0;
  if ( !v9 )
  {
    v9 = (unsigned __int16)KeNumberNodes;
  }
  v13 = 0;
  if ( !v9 )
  {
LABEL_45:
    if ( *(_DWORD *)&KeNumberProcessorsGroup0[9] )
    {
      *(_DWORD *)&KeNumberProcessorsGroup0[9] = 0;
      HvlpMinrootConfigurationError = 1;
    }
    goto LABEL_52;
  }
  v14 = &KeRootProcNumaNodes;
  do
  {
    if ( *(_DWORD *)&KeNumberProcessorsGroup0[9] )
    {
      v16 = *(unsigned __int16 *)v14;
      if ( (unsigned int)v16 >= 0x40 || v56[v16] )
      {
        goto LABEL_43;
      }
      v56[v16] = 1;
    }
    else
    {
      LODWORD(v16) = v13;
    }
    for ( j = 0; j < (unsigned int)v2; ++j )
    {
      if ( *(_BYTE *)(a2 + 40LL * j + 2) && *(unsigned __int16 *)(a2 + 40LL * j + 8) == (_DWORD)v16 )
      {
        ++v12;
        break;
      }
    }
LABEL_43:
    ++v13;
    v14 = (__int128 *)((char *)v14 + 2);
  }
  while ( v13 < v9 );
  if ( !v12 )
  {
    goto LABEL_45;
  }
  if ( KeRootProcSpecified <= v12 )
  {
    IsSingleGroupRequired = HvlIsSingleGroupRequired();
    HvlpMinrootConfigurationError = 1;
    if ( IsSingleGroupRequired )
    {
      KeRootProcSpecified = 64;
      if ( v12 >= 0x40 )
      {
        LOWORD(KeRootProcNumaNodes) = *(_WORD *)(a2 + 8);
        *(_DWORD *)&KeNumberProcessorsGroup0[9] = 1;
      }
    }
    else
    {
      KeRootProcSpecified = 0;
    }
  }
LABEL_52:
  if ( KeRootProcNumaNodeLpsSpecified )
  {
    if ( KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8)]
      && _bittest64((const signed __int64 *)KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8) + 1], 0) )
    {
      v20 = 1;
      v21 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore - 1);
      while ( v20 < (unsigned int)v2 )
      {
        if ( (v21 & *(_DWORD *)(a2 + 40LL * v20 + 4)) == (v21 & *(_DWORD *)(a2 + 4)) )
        {
          v22 = *(unsigned int *)(a2 + 40LL * v20 + 36);
          if ( v22 >= KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8)]
            || !_bittest64(
                  (const signed __int64 *)(KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8) + 1] + 8 * (v22 >> 6)),
                  *(_DWORD *)(a2 + 40LL * v20 + 36) & 0x3F) )
          {
            goto LABEL_61;
          }
        }
        ++v20;
      }
    }
    else
    {
LABEL_61:
      if ( HvlIsSingleGroupRequired() )
      {
        LOWORD(KeRootProcNumaNodes) = *(_WORD *)(a2 + 8);
        KeRootProcSpecified = 64;
        *(_DWORD *)&KeNumberProcessorsGroup0[9] = 1;
      }
      KeRootProcNumaNodeLpsSpecified = 0;
      HvlpMinrootConfigurationError = 1;
    }
  }
LABEL_64:
  *(_BYTE *)(a2 + 1) = 1;
  *(_BYTE *)(a2 + 3) = 1;
  v23 = 1;
  while ( 2 )
  {
    if ( !(_DWORD)v2 )
    {
      v36 = 0;
      goto LABEL_102;
    }
    v24 = a2;
    v25 = v2;
    while ( 2 )
    {
      if ( *(_BYTE *)v24 )
      {
        if ( *(_BYTE *)(v24 + 1) || !*(_BYTE *)(v24 + 2) || v23 == (_DWORD)v55 )
        {
          goto LABEL_95;
        }
        if ( KeRootProcPerNodeSpecified )
        {
          v26 = 0;
          v27 = (_WORD *)(a2 + 8);
          v28 = v2;
          do
          {
            if ( *((_BYTE *)v27 - 7) && *v27 == *(_WORD *)(v24 + 8) )
            {
              ++v26;
            }
            v27 += 20;
            --v28;
          }
          while ( v28 );
          if ( v26 == KeRootProcPerNodeSpecified )
          {
            goto LABEL_95;
          }
        }
        if ( KeRootProcPerCoreSpecified )
        {
          v29 = (_DWORD *)(a2 + 4);
          v30 = 0;
          v31 = v2;
          v32 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore - 1);
          do
          {
            if ( *((_BYTE *)v29 - 3) && (v32 & *v29) == (v32 & *(_DWORD *)(v24 + 4)) )
            {
              ++v30;
            }
            v29 += 10;
            --v31;
          }
          while ( v31 );
          if ( v30 == KeRootProcPerCoreSpecified )
          {
            goto LABEL_95;
          }
        }
        v33 = *(_DWORD *)&KeNumberProcessorsGroup0[9];
        if ( v33 )
        {
          for ( k = 0; k < v33; ++k )
          {
            if ( *((_WORD *)&KeRootProcNumaNodes + k) == *(_WORD *)(v24 + 12) )
            {
              goto LABEL_90;
            }
          }
LABEL_95:
          *(_BYTE *)v24 = 0;
        }
        else
        {
LABEL_90:
          if ( KeRootProcSpecified && v23 == KeRootProcSpecified )
          {
            goto LABEL_95;
          }
          if ( KeRootProcNumaNodeLpsSpecified )
          {
            v35 = *(unsigned int *)(v24 + 36);
            if ( v35 >= KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(v24 + 8)]
              || !_bittest64(
                    (const signed __int64 *)(KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(v24 + 8) + 1]
                                           + 8 * (v35 >> 6)),
                    *(_DWORD *)(v24 + 36) & 0x3F) )
            {
              goto LABEL_95;
            }
          }
        }
      }
      v24 += 40LL;
      if ( --v25 )
      {
        continue;
      }
      break;
    }
    v36 = 0;
    v37 = (_BYTE *)a2;
    do
    {
      if ( *v37 )
      {
        break;
      }
      ++v36;
      v37 += 40;
    }
    while ( v36 < (unsigned int)v2 );
LABEL_102:
    if ( v36 != (_DWORD)v2 )
    {
      v38 = 0;
      if ( (_DWORD)v2 )
      {
        v39 = (_BYTE *)a2;
        do
        {
          if ( *v39 )
          {
            HvlpComputeLpComparisonMetrics(v2, a2, v38);
          }
          ++v38;
          v39 += 40;
        }
        while ( v38 < (unsigned int)v2 );
      }
      v40 = -1;
      for ( m = 0; m < (unsigned int)v2; ++m )
      {
        if ( *(_BYTE *)(a2 + 40LL * m) )
        {
          v40 = m;
          break;
        }
      }
      v42 = v40 + 1;
      if ( (unsigned int)v42 < (unsigned int)v2 )
      {
        v43 = 5 * v42;
        v44 = (_BYTE *)(a2 + 40 * v42);
        do
        {
          if ( *v44 )
          {
            if ( (unsigned int)HvlpLpComparison(v43, a2, v42, v40) == -1 )
            {
              v40 = v42;
            }
          }
          LODWORD(v42) = v42 + 1;
          v44 += 40;
        }
        while ( (unsigned int)v42 < (unsigned int)v2 );
      }
      ++v23;
      v45 = 5LL * v40;
      *(_BYTE *)(a2 + 8 * v45 + 1) = 1;
      *(_BYTE *)(a2 + 8 * v45 + 3) = 1;
      continue;
    }
    break;
  }
  v46 = 0;
  if ( v3 )
  {
    v47 = 1;
    if ( (unsigned int)v2 > 1 )
    {
      v48 = a2 + 41;
      do
      {
        if ( *(_BYTE *)v48 )
        {
          HvlpComputeLpComparisonMetrics(v2, a2, v47);
          if ( !*(_DWORD *)(v48 + 27) )
          {
            *(_BYTE *)v48 = 0;
            v49 = 0;
            if ( (HvlpRootFlags & 0x800) == 0 )
            {
              v49 = *(_BYTE *)(v48 + 1);
            }
            *(_BYTE *)(v48 + 2) = v49;
            v46 = 1;
            HvlpMinrootConfigurationError = 1;
          }
        }
        ++v47;
        v48 += 40LL;
      }
      while ( v47 < (unsigned int)v2 );
    }
  }
  v50 = *(_DWORD *)&KeNumberProcessorsGroup0[9];
  if ( !v50 && !KeRootProcNumaNodeLpsSpecified && !v46 )
  {
    for ( n = 0; n < (unsigned int)v2; ++n )
    {
      if ( *(_BYTE *)(a2 + 40LL * n + 2) )
      {
        v52 = 0;
        if ( (_DWORD)v2 )
        {
          v53 = a2 + 1;
          do
          {
            if ( *(_WORD *)(v53 + 7) == *(_WORD *)(a2 + 40LL * n + 8) && *(_BYTE *)v53 )
            {
              break;
            }
            ++v52;
            v53 += 40LL;
          }
          while ( v52 < (unsigned int)v2 );
        }
        if ( v52 == (_DWORD)v2 )
        {
          return 3221225473LL;
        }
      }
    }
  }
  return 0LL;
}
