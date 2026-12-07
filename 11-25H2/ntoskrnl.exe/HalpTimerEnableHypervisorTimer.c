/*
 * XREFs of HalpTimerEnableHypervisorTimer
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     HalpReleaseHighLevelLock
 */

void HalpTimerEnableHypervisorTimer()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  bool v2; // sf
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // eax
  unsigned __int8 v6; // di
  int v7; // ebx
  char v8; // [rsp+38h] [rbp-48h]
  unsigned __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v10[2]; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+54h] [rbp-2Ch]
  int v13; // [rsp+5Ch] [rbp-24h]
  __int128 *v14; // [rsp+60h] [rbp-20h]
  __int128 v15; // [rsp+68h] [rbp-18h] BYREF

  v0 = HalpHypervisorHpet;
  v13 = 0;
  v9 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  if ( HalpHypervisorHpet && (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpHypervisorHpet + 72)) >= 0 )
  {
    if ( (*(_DWORD *)(v0 + 184) & 0x10) != 0 )
    {
      LOBYTE(v1) = 1;
      v2 = (int)guard_dispatch_icall_no_overrides(
                  *(_QWORD *)(v0 + 72),
                  v1,
                  *(_QWORD *)(v0 + 232),
                  *(unsigned int *)(v0 + 240)) < 0;
    }
    else
    {
      v4 = *(_DWORD *)(v0 + 224);
      if ( (v4 & 0x200) != 0 )
      {
        if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v0 + 88), &v9) < 0 )
        {
          return;
        }
      }
      else if ( (v4 & 0x100) != 0 )
      {
        v5 = *(_DWORD *)(v0 + 84);
        if ( v5 >= 8 )
        {
          LODWORD(v9) = 45057;
          v5 -= 8;
        }
        else
        {
          LODWORD(v9) = 45056;
        }
        HIDWORD(v9) = v5;
      }
      v10[0] = -1;
      v14 = &v15;
      v11 = 3;
      v10[1] = 1;
      v6 = HalpAcquireHighLevelLock(&HalpInterruptLock);
      v7 = HalpInterruptSetLineState(
             &v9,
             212,
             15,
             *(_DWORD *)(v0 + 96),
             *(_DWORD *)(v0 + 92),
             (__int64)&v11,
             (__int64)v10,
             v8);
      HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v6);
      v2 = v7 < 0;
    }
    if ( !v2 )
    {
      guard_dispatch_icall_no_overrides(v3);
    }
  }
}
