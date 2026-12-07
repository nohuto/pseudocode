/*
 * XREFs of MiFreeUnusedPfnPagesDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiFreedUnusedPfnPagesDpc
 */

__int64 __fastcall MiFreeUnusedPfnPagesDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  volatile signed __int32 v8; // eax
  unsigned int v9; // ebp
  char v10; // r14
  signed __int32 v11; // ecx
  signed __int32 v12; // edx
  volatile signed __int32 v13; // r8d
  int v14; // esi
  __int64 result; // rax
  unsigned int v16; // edi
  unsigned int v17; // ebp
  char v18; // r14
  signed __int32 v19; // ecx
  signed __int32 v20; // edx
  volatile signed __int32 v21; // r8d
  int v22; // esi
  __int32 v23[14]; // [rsp+20h] [rbp-38h] BYREF
  __int32 v24; // [rsp+78h] [rbp+20h] BYREF

  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v8 = *(_DWORD *)a4;
    v9 = 0;
    v10 = 0;
    while ( (v8 & 0x80000000) != v7 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v10;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v10 & 7) == 0 )
        {
          v11 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v7 )
          {
            v12 = *(_DWORD *)a4;
            v13 = *(_DWORD *)a4;
            do
            {
              v14 = v11 | 0x40000000;
              v11 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v11 | 0x40000000, v12);
              if ( v11 == v13 )
              {
                v24 = v14;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v24, 4LL);
                  v11 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v14 );
              }
              v12 = v11;
              v13 = v11;
            }
            while ( (v11 & 0x80000000) != v7 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v9);
        }
      }
      else
      {
        _mm_pause();
      }
      v8 = *(_DWORD *)a4;
    }
  }
  else
  {
    v24 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7);
    if ( (v24 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    MiFreedUnusedPfnPagesDpc(a1);
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v16 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v17 = 0;
    v18 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v16 )
      {
        break;
      }
      if ( (++v17 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v18;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v18 & 7) == 0 )
        {
          v19 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v16 )
          {
            v20 = *(_DWORD *)a4;
            v21 = *(_DWORD *)a4;
            do
            {
              v22 = v19 | 0x40000000;
              v19 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v19 | 0x40000000, v20);
              if ( v19 == v21 )
              {
                v23[0] = v22;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, v23, 4LL);
                  v19 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v22 );
              }
              v20 = v19;
              v21 = v19;
            }
            while ( (v19 & 0x80000000) != v16 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v17);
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
    v23[0] = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v16);
    if ( (v23[0] & 0x40000000) != 0 )
    {
      result = KeWakeAddressAll(a4);
    }
  }
  _InterlockedDecrement(a3);
  return result;
}
