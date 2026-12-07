/*
 * XREFs of RaidConvertCryptoCapabilitiesToInternal
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     RaidInitializeCryptoEngine
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     RaidAllocatePool
 */

__int64 __fastcall RaidConvertCryptoCapabilitiesToInternal(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // r15
  void *v6; // rcx
  unsigned int v7; // edi
  _WORD *Pool; // rbx
  __int16 v13; // ax
  ULONG_PTR v14; // r9
  unsigned int i; // r10d
  char *v16; // rcx
  int v17; // eax
  int v18; // eax
  char v19; // al
  char v20; // al

  v4 = *(_WORD *)(a2 + 10);
  v6 = *a1;
  v7 = 0;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rCaR');
    *a1 = 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 16 * (unsigned int)v4 + 28, 0x72436152u, 0LL);
  if ( !Pool )
  {
    return 3238002691LL;
  }
  v13 = *(_WORD *)(a2 + 8);
  v14 = a2 + 12;
  Pool[1] = v4;
  *Pool = v13;
  for ( i = 0; i < v4; ++i )
  {
    v16 = (char *)&Pool[8 * i];
    if ( !*(_DWORD *)v14 )
    {
      KeBugCheckEx(0x176u, 3uLL, 1uLL, v14, 1uLL);
    }
    if ( *(_DWORD *)(v14 + 4) < (*(_DWORD *)v14 < 2u ? 20 : 25) )
    {
      KeBugCheckEx(0x176u, 3uLL, 1uLL, v14, 2uLL);
    }
    *((_WORD *)v16 + 14) = *(_WORD *)(v14 + 8);
    *((_WORD *)v16 + 15) = *(_WORD *)(v14 + 10);
    *((_DWORD *)v16 + 8) = *(_DWORD *)(v14 + 12);
    if ( (a3 || a4) && *(_DWORD *)(v14 + 12) == 1 )
    {
      v17 = *(_DWORD *)(v14 + 16);
      if ( v17 == 4 )
      {
        v18 = 3;
      }
      else
      {
        if ( v17 != 3 )
        {
          goto LABEL_45;
        }
        v18 = 1;
      }
    }
    else
    {
      v18 = *(_DWORD *)(v14 + 16);
    }
    *((_DWORD *)v16 + 9) = v18;
    if ( *(_DWORD *)v14 < 2u )
    {
      *((_WORD *)v16 + 20) = 64;
    }
    else
    {
      *((_WORD *)v16 + 20) = *(_WORD *)(v14 + 20);
      v16[42] = *(_BYTE *)(v14 + 24);
    }
    v14 += *(unsigned int *)(v14 + 4);
  }
  if ( a4 )
  {
    *((_BYTE *)Pool + 4) = *(_BYTE *)(a4 + 3);
    v19 = *(_BYTE *)(a4 + 1);
    if ( (v19 & 1) != 0 )
    {
      *((_BYTE *)Pool + 5) = 3;
LABEL_32:
      *((_DWORD *)Pool + 2) = *(unsigned __int16 *)(a4 + 4) << 10;
      *((_DWORD *)Pool + 3) = *(unsigned __int16 *)(a4 + 8) << 10;
      *((_DWORD *)Pool + 4) = *(unsigned __int16 *)(a4 + 10) << 10;
      Pool[3] = *(_WORD *)(a4 + 6);
      *((_DWORD *)Pool + 6) = *(_DWORD *)(a4 + 12);
      goto LABEL_47;
    }
    if ( (v19 & 2) != 0 )
    {
      *((_BYTE *)Pool + 5) = 7;
      goto LABEL_32;
    }
    if ( (v19 & 4) != 0 )
    {
      *((_BYTE *)Pool + 5) = 15;
      goto LABEL_32;
    }
    if ( (v19 & 8) != 0 )
    {
      *((_BYTE *)Pool + 5) = 31;
      goto LABEL_32;
    }
LABEL_45:
    v7 = -1056964602;
    ExFreePoolWithTag(Pool, 'rCaR');
    return v7;
  }
  if ( a3 )
  {
    *((_BYTE *)Pool + 4) = *(_BYTE *)(a3 + 3);
    v20 = *(_BYTE *)(a3 + 1);
    if ( (v20 & 1) != 0 )
    {
      *((_BYTE *)Pool + 5) = 3;
    }
    else if ( (v20 & 2) != 0 )
    {
      *((_BYTE *)Pool + 5) = 7;
    }
    else if ( (v20 & 4) != 0 )
    {
      *((_BYTE *)Pool + 5) = 15;
    }
    else
    {
      if ( (v20 & 8) == 0
        || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_45;
      }
      *((_BYTE *)Pool + 5) = 31;
    }
    *((_DWORD *)Pool + 2) = *(unsigned __int16 *)(a3 + 4) << 10;
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
    {
      Pool[3] = *(_WORD *)(a3 + 6);
    }
  }
  else
  {
    *((_BYTE *)Pool + 4) |= 1u;
  }
LABEL_47:
  *a1 = Pool;
  return v7;
}
