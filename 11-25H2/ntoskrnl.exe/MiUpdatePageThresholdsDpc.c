/*
 * XREFs of MiUpdatePageThresholdsDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiUpdateAvailableEventsAtDpc
 */

__int64 __fastcall MiUpdatePageThresholdsDpc(__int64 a1, _QWORD *a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  volatile signed __int32 v10; // eax
  unsigned int v11; // ebp
  char v12; // r14
  signed __int32 v13; // ecx
  signed __int32 v14; // edx
  volatile signed __int32 v15; // r8d
  int v16; // esi
  __int64 result; // rax
  unsigned int v18; // edi
  unsigned int v19; // ebp
  char v20; // r14
  signed __int32 v21; // ecx
  signed __int32 v22; // edx
  volatile signed __int32 v23; // r8d
  int v24; // esi
  __int32 v25; // [rsp+58h] [rbp+10h] BYREF
  __int32 v26; // [rsp+68h] [rbp+20h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v10 = *(_DWORD *)a4;
    v11 = 0;
    v12 = 0;
    while ( (v10 & 0x80000000) != v8 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v12;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v12 & 7) == 0 )
        {
          v13 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v14 = *(_DWORD *)a4;
            v15 = *(_DWORD *)a4;
            do
            {
              v16 = v13 | 0x40000000;
              v13 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v13 | 0x40000000, v14);
              if ( v13 == v15 )
              {
                v25 = v16;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v25, 4LL);
                  v13 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v16 );
              }
              v14 = v13;
              v15 = v13;
            }
            while ( (v13 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v11);
        }
      }
      else
      {
        _mm_pause();
      }
      v10 = *(_DWORD *)a4;
    }
  }
  else
  {
    v25 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8);
    if ( (v25 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v9 = a2[2];
    *(_QWORD *)(v9 + 16640) = *a2;
    *(_QWORD *)(v9 + 16648) = a2[1];
    MiUpdateAvailableEventsAtDpc(v9);
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v18 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v19 = 0;
    v20 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v18 )
      {
        break;
      }
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v20;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v20 & 7) == 0 )
        {
          v21 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v18 )
          {
            v22 = *(_DWORD *)a4;
            v23 = *(_DWORD *)a4;
            do
            {
              v24 = v21 | 0x40000000;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v21 | 0x40000000, v22);
              if ( v21 == v23 )
              {
                v26 = v24;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v26, 4LL);
                  v21 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v24 );
              }
              v22 = v21;
              v23 = v21;
            }
            while ( (v21 & 0x80000000) != v18 );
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
    }
  }
  else
  {
    v26 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v18);
    if ( (v26 & 0x40000000) != 0 )
    {
      result = KeWakeAddressAll(a4);
    }
  }
  _InterlockedDecrement(a3);
  return result;
}
