/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1400F2388
 * Callers:
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     IppSetNextHopInPath @ 0x14013DDAC (IppSetNextHopInPath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppSetRouteInPath @ 0x1400F2410 (IppSetRouteInPath.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // r13
  volatile signed __int64 *v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // [rsp+40h] [rbp+8h]

  v7 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  IppSetRouteInPath(a1, a3);
  if ( *(_QWORD *)(a1 + 192) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress(a2);
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v9 = *(volatile signed __int64 **)(a1 + 192);
    v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
    *(_DWORD *)(a1 + 108) = v11 - 2;
    if ( v9 )
    {
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v9);
      }
      else if ( *(_DWORD *)v9 == 1701736521 )
      {
        IppDereferenceNeighbor(v9);
      }
    }
    v15 = *(_DWORD *)(a1 + 40);
    LOBYTE(v15) = v15 & 0xE7;
    *(_DWORD *)(a1 + 40) = v15;
    *(_QWORD *)(a1 + 192) = a2;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 92LL);
    }
    else if ( !*(_BYTE *)(*(_QWORD *)(v7 + 40) + 19732LL) || (v12 = 0xFFFF, !a2) )
    {
      v12 = 1500;
    }
    *(_DWORD *)(a1 + 112) = v12;
    *(_DWORD *)(a1 + 116) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 136));
    *(_DWORD *)(a1 + 152) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 136));
    if ( *(_QWORD *)(a1 + 176) || *(_QWORD *)(a1 + 168) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 160));
      v13 = *(_QWORD *)(a1 + 176);
      if ( v13 )
        *(_DWORD *)(v13 + 4) = 0;
      v14 = *(_QWORD *)(a1 + 168);
      if ( v14 )
        *(_DWORD *)(v14 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 160));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v11 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 1;
  }
}
