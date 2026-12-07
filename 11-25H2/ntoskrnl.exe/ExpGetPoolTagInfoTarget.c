/*
 * XREFs of ExpGetPoolTagInfoTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     memmove
 */

__int64 __fastcall ExpGetPoolTagInfoTarget(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // ebp
  char v11; // r14
  _DWORD *v12; // rbp
  __int64 result; // rax
  unsigned int v14; // edi
  unsigned int v15; // esi
  char v16; // r14
  __int64 *v17; // r9
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  _QWORD *i; // rcx
  signed __int32 v23; // ecx
  signed __int32 v24; // edx
  volatile signed __int32 v25; // r8d
  signed __int32 v26; // ecx
  signed __int32 v27; // edx
  volatile signed __int32 v28; // r8d
  int v29; // esi
  int v30; // ebp
  __int32 v31; // [rsp+58h] [rbp+10h] BYREF
  __int32 v32; // [rsp+68h] [rbp+20h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v9 = *(_DWORD *)a4;
    v10 = 0;
    v11 = 0;
    while ( (v9 & 0x80000000) != v8 )
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v11;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v11 & 7) == 0 )
        {
          v23 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v24 = *(_DWORD *)a4;
            v25 = *(_DWORD *)a4;
            do
            {
              v29 = v23 | 0x40000000;
              v23 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v23 | 0x40000000, v24);
              if ( v23 == v25 )
              {
                v31 = v29;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v31, 4LL);
                  v23 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v29 );
              }
              v24 = v23;
              v25 = v23;
            }
            while ( (v23 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v10);
        }
      }
      else
      {
        _mm_pause();
      }
      v9 = *(_DWORD *)a4;
    }
    v12 = (_DWORD *)(a4 + 4);
  }
  else
  {
    v12 = (_DWORD *)(a4 + 4);
    v31 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8);
    if ( (v31 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    memmove(*(void **)a2, ExPoolTagTables, 80LL * *(_QWORD *)(a2 + 8));
    v17 = (__int64 *)&unk_140EFAFE8;
    v18 = 2047LL;
    v19 = *(_QWORD *)a2 + 80LL * *(_QWORD *)(a2 + 8);
    do
    {
      v20 = *v17;
      if ( *v17 )
      {
        for ( i = *(_QWORD **)a2; i != (_QWORD *)v19; i += 10 )
        {
          if ( *(_DWORD *)v20 )
          {
            i[2] += *(_QWORD *)(v20 + 16);
            i[3] += *(_QWORD *)(v20 + 24);
            i[1] += *(_QWORD *)(v20 + 8);
            i[5] += *(_QWORD *)(v20 + 40);
            i[6] += *(_QWORD *)(v20 + 48);
            i[4] += *(_QWORD *)(v20 + 32);
          }
          v20 += 80LL;
        }
      }
      ++v17;
      --v18;
    }
    while ( v18 );
    v21 = *(_QWORD *)(a2 + 24);
    if ( v21 )
    {
      memmove(*(void **)(a2 + 16), PoolTrackTableExpansion, 80 * v21);
    }
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v14 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v14 )
      {
        break;
      }
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v16;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v16 & 7) == 0 )
        {
          v26 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v14 )
          {
            v27 = *(_DWORD *)a4;
            v28 = *(_DWORD *)a4;
            do
            {
              v30 = v26 | 0x40000000;
              v26 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v26 | 0x40000000, v27);
              if ( v26 == v28 )
              {
                v32 = v30;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v32, 4LL);
                  v26 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v30 );
              }
              v27 = v26;
              v28 = v26;
            }
            while ( (v26 & 0x80000000) != v14 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v15);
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
    v32 = _InterlockedExchange((volatile __int32 *)a4, *v12 | v14);
    if ( (v32 & 0x40000000) != 0 )
    {
      result = KeWakeAddressAll(a4);
    }
  }
  _InterlockedDecrement(a3);
  return result;
}
