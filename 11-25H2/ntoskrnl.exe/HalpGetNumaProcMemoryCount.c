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

char __fastcall HalpGetNumaProcMemoryCount(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r15
  unsigned int v5; // ebx
  unsigned int *v8; // rsi
  __int64 v9; // r10
  unsigned int *v10; // rdi
  char v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rax
  unsigned __int8 *v14; // r10
  unsigned __int8 *v15; // r11
  int v16; // ecx
  unsigned int v17; // r8d
  _DWORD *v18; // rax
  unsigned int v19; // ecx
  int *v20; // r8
  __int64 v21; // r10
  int v22; // eax
  _DWORD v24[64]; // [rsp+40h] [rbp-258h] BYREF
  _DWORD v25[64]; // [rsp+140h] [rbp-158h] BYREF

  v4 = HalpAcpiSrat;
  v5 = 0;
  *(_DWORD *)a1 = 0;
  *a3 = 0;
  *(_DWORD *)a2 = 0;
  v8 = (unsigned int *)a2;
  *a4 = 0;
  v9 = v4 + 48;
  v10 = (unsigned int *)a1;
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
    else if ( *v14 )
    {
      if ( *v14 == 2 )
      {
        v16 = *((_DWORD *)v14 + 1);
      }
      else
      {
        v16 = *(_DWORD *)v15;
      }
    }
    else
    {
      v16 = *v15 + ((v14[9] + ((v14[10] + (v14[11] << 8)) << 8)) << 8);
    }
    v17 = *v10;
    a2 = 0LL;
    if ( *v10 )
    {
      v18 = v25;
      do
      {
        if ( v16 == *v18 )
        {
          break;
        }
        a2 = (unsigned int)(a2 + 1);
        ++v18;
      }
      while ( (unsigned int)a2 < v17 );
    }
    if ( (_DWORD)a2 == v17 )
    {
      if ( (_DWORD)a2 == 64 )
      {
        return 0;
      }
      v25[(unsigned int)a2] = v16;
      v24[(unsigned int)a2] = 0;
      *v10 = v17 + 1;
    }
    a1 = *v14;
    if ( !*v14 )
    {
      goto LABEL_23;
    }
    a1 = (unsigned int)(a1 - 1);
    if ( (_DWORD)a1 )
    {
      if ( (_DWORD)a1 != 1 )
      {
        goto LABEL_24;
      }
LABEL_23:
      ++*v8;
      ++v24[(unsigned int)a2];
      goto LABEL_24;
    }
    ++*a3;
LABEL_24:
    v9 = (__int64)&v14[v14[1]];
  }
  if ( *a3 && *v8 )
  {
    if ( HalpAcpiMsct )
    {
      HalpUpdateConfigurationFromMsct(v10, 0x40u, v8, 0, 0LL, (__int64)v25, (__int64)v24, 0LL);
    }
    if ( HalpSplitLargeNumaNodes )
    {
      v19 = *v10;
      if ( *v10 )
      {
        v20 = v24;
        v21 = v19;
        do
        {
          v22 = *v20;
          if ( *v20 > (unsigned int)HalpMaximumGroupSize )
          {
            a2 = (HalpMaximumGroupSize + v22 - 1) % (unsigned int)HalpMaximumGroupSize;
            v5 = (HalpMaximumGroupSize + v22 - 1) / (unsigned int)HalpMaximumGroupSize + v5 - 1;
          }
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      a1 = v5 + v19;
      *v10 = a1;
    }
    if ( *v10 <= 0x40 )
    {
      *a4 = HalpParseChannelCount(a1, a2);
      return 1;
    }
  }
  return 0;
}
