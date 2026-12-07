/*
 * XREFs of KeSignalCallDpcSynchronize
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 *     MiApplyImageHotPatchDpc
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 */

__int64 __fastcall KeSignalCallDpcSynchronize(__int64 a1)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  char v5; // r15
  signed __int32 v8; // ecx
  signed __int32 v9; // edx
  volatile signed __int32 v10; // r8d
  int v11; // r14d
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1);
  v3 = ~v2 & 0x80000000;
  if ( (v2 & 0x3FFFFFFF) != 0 )
  {
    v4 = 0;
    v5 = 0;
    while ( (*(_DWORD *)a1 & 0x80000000) != v3 )
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v5;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v5 & 7) == 0 )
        {
          v8 = *(_DWORD *)a1;
          if ( (*(_DWORD *)a1 & 0x80000000) != v3 )
          {
            v9 = *(_DWORD *)a1;
            v10 = *(_DWORD *)a1;
            do
            {
              v11 = v8 | 0x40000000;
              v8 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v8 | 0x40000000, v9);
              if ( v8 == v10 )
              {
                v12 = v11;
                do
                {
                  KiHaltOnAddress((_BYTE *)a1, &v12, 4LL);
                  v8 = *(_DWORD *)a1;
                }
                while ( *(_DWORD *)a1 == v11 );
              }
              v9 = v8;
              v10 = v8;
            }
            while ( (v8 & 0x80000000) != v3 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v4);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    return 0;
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a1, *(_DWORD *)(a1 + 4) | v3) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a1);
    }
    return 1;
  }
}
