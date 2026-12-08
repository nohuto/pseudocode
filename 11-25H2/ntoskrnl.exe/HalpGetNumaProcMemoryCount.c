/*
 * XREFs of HalpGetNumaProcMemoryCount
 * Callers:
 *     HalpNumaInitializeStaticConfiguration
 *     HalpNumaSwapP0NodeToFront
 * Callees:
 *     __security_check_cookie
 *     HalpParseChannelCount
 *     HalpUpdateConfigurationFromMsct
 *     HalpVerifySratEntryLengthAndFlag
 */

char __fastcall HalpGetNumaProcMemoryCount(unsigned int *a1, unsigned int *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // r10
  char v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r10
  unsigned __int8 *v15; // r11
  int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  _DWORD *v19; // rax
  unsigned int v20; // ecx
  _DWORD *v21; // r8
  __int64 v22; // r10
  _DWORD v24[64]; // [rsp+40h] [rbp-258h] BYREF
  _DWORD v25[64]; // [rsp+140h] [rbp-158h] BYREF

  v4 = HalpAcpiSrat;
  v5 = 0;
  *a1 = 0;
  *a3 = 0;
  *a2 = 0;
  *a4 = 0;
  v9 = v4 + 48;
  v11 = *(_BYTE *)(v4 + 8) >= 3u;
  v12 = v4 + *(unsigned int *)(v4 + 4);
  while ( v9 + 2 <= v12 )
  {
    v13 = *(unsigned __int8 *)(v9 + 1);
    if ( (unsigned __int8)v13 < 2u || v9 + v13 > v12 )
    {
      break;
    }
    if ( !HalpVerifySratEntryLengthAndFlag(v9, v11) )
    {
      goto LABEL_24;
    }
    if ( *(_BYTE *)(v4 + 8) == 1 )
    {
      v16 = *v15;
    }
    else if ( *(_BYTE *)v14 )
    {
      if ( *(_BYTE *)v14 == 2 )
      {
        v16 = *(_DWORD *)(v14 + 4);
      }
      else
      {
        v16 = *(_DWORD *)v15;
      }
    }
    else
    {
      v16 = *v15
          + ((*(unsigned __int8 *)(v14 + 9)
            + ((*(unsigned __int8 *)(v14 + 10) + (*(unsigned __int8 *)(v14 + 11) << 8)) << 8)) << 8);
    }
    v17 = *a1;
    v18 = 0;
    if ( *a1 )
    {
      v19 = v25;
      do
      {
        if ( v16 == *v19 )
        {
          break;
        }
        ++v18;
        ++v19;
      }
      while ( v18 < v17 );
    }
    if ( v18 == v17 )
    {
      if ( v18 == 64 )
      {
        return 0;
      }
      v25[v18] = v16;
      v24[v18] = 0;
      *a1 = v17 + 1;
    }
    if ( !*(_BYTE *)v14 )
    {
      goto LABEL_23;
    }
    if ( *(_BYTE *)v14 != 1 )
    {
      if ( *(_BYTE *)v14 != 2 )
      {
        goto LABEL_24;
      }
LABEL_23:
      ++*a2;
      ++v24[v18];
      goto LABEL_24;
    }
    ++*a3;
LABEL_24:
    v9 = *(unsigned __int8 *)(v14 + 1) + v14;
  }
  if ( *a3 && *a2 )
  {
    if ( HalpAcpiMsct )
    {
      HalpUpdateConfigurationFromMsct(a1, 0x40u, a2, 0, 0LL, (__int64)v25, (__int64)v24, 0LL);
    }
    if ( HalpSplitLargeNumaNodes )
    {
      v20 = *a1;
      if ( *a1 )
      {
        v21 = v24;
        v22 = v20;
        do
        {
          if ( *v21 > (unsigned int)HalpMaximumGroupSize )
          {
            v5 = (HalpMaximumGroupSize + *v21 - 1) / (unsigned int)HalpMaximumGroupSize + v5 - 1;
          }
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      *a1 = v5 + v20;
    }
    if ( *a1 <= 0x40 )
    {
      *a4 = HalpParseChannelCount();
      return 1;
    }
  }
  return 0;
}
