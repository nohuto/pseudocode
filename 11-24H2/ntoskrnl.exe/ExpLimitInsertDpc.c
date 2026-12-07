/*
 * XREFs of ExpLimitInsertDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExpLimitDpcInsertEntry
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 */

volatile signed __int32 *__fastcall ExpLimitInsertDpc(
        __int64 a1,
        unsigned int *a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  unsigned int i; // edi
  signed __int32 v9; // eax
  unsigned int v10; // edi
  __int32 v11; // edi
  unsigned int v12; // esi
  char v13; // r14
  signed __int32 v14; // ecx
  signed __int32 v15; // edx
  volatile signed __int32 v16; // r8d
  int v17; // ebp
  volatile signed __int32 v18; // eax
  unsigned int v19; // ebp
  char v20; // r14
  signed __int32 v21; // ecx
  signed __int32 v22; // edx
  volatile signed __int32 v23; // r8d
  int v24; // esi
  signed __int32 v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // ebp
  char v28; // r14
  signed __int32 v29; // ecx
  signed __int32 v30; // edx
  volatile signed __int32 v31; // r8d
  int v32; // esi
  volatile signed __int32 *result; // rax
  __int32 v34; // [rsp+20h] [rbp-38h] BYREF
  __int32 v35[13]; // [rsp+24h] [rbp-34h] BYREF
  __int32 v37; // [rsp+78h] [rbp+20h] BYREF

  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v18 = *(_DWORD *)a4;
    v19 = 0;
    v20 = 0;
    while ( (v18 & 0x80000000) != v7 )
    {
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v20;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v20 & 7) == 0 )
        {
          v21 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v7 )
          {
            v22 = *(_DWORD *)a4;
            v23 = *(_DWORD *)a4;
            do
            {
              v24 = v21 | 0x40000000;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v21 | 0x40000000, v22);
              if ( v21 == v23 )
              {
                v34 = v24;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v34, 4LL);
                  v21 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v24 );
              }
              v22 = v21;
              v23 = v21;
            }
            while ( (v21 & 0x80000000) != v7 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v19);
        }
      }
      else
      {
        _mm_pause();
      }
      v18 = *(_DWORD *)a4;
    }
    v25 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v26 = ~v25 & 0x80000000;
    if ( (v25 & 0x3FFFFFFF) == 0 )
    {
      v11 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v26);
      v35[0] = v11;
LABEL_8:
      if ( (v11 & 0x40000000) != 0 )
      {
        KeWakeAddressAll(a4);
      }
      goto LABEL_65;
    }
    v27 = 0;
    v28 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v26 )
    {
      if ( (++v27 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v28;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v28 & 7) == 0 )
        {
          v29 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v26 )
          {
            v30 = *(_DWORD *)a4;
            v31 = *(_DWORD *)a4;
            do
            {
              v32 = v29 | 0x40000000;
              v29 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v29 | 0x40000000, v30);
              if ( v29 == v31 )
              {
                v35[0] = v32;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, v35, 4LL);
                  v29 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v32 );
              }
              v30 = v29;
              v31 = v29;
            }
            while ( (v29 & 0x80000000) != v26 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v27);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    v34 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7);
    if ( (v34 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    for ( i = 0; i < *a2; ++i )
    {
      ExpLimitDpcInsertEntry((signed __int64 *)&a2[14 * i + 2]);
    }
    v9 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v10 = ~v9 & 0x80000000;
    if ( (v9 & 0x3FFFFFFF) == 0 )
    {
      v11 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v10);
      v37 = v11;
      goto LABEL_8;
    }
    v12 = 0;
    v13 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v10 )
    {
      if ( (++v12 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v13;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v13 & 7) == 0 )
        {
          v14 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v10 )
          {
            v15 = *(_DWORD *)a4;
            v16 = *(_DWORD *)a4;
            do
            {
              v17 = v14 | 0x40000000;
              v14 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v14 | 0x40000000, v15);
              if ( v14 == v16 )
              {
                v37 = v17;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v37, 4LL);
                  v14 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v17 );
              }
              v15 = v14;
              v16 = v14;
            }
            while ( (v14 & 0x80000000) != v10 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v12);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
LABEL_65:
  result = a3;
  _InterlockedDecrement(a3);
  return result;
}
