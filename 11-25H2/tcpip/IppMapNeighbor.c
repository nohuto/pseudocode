/*
 * XREFs of IppMapNeighbor @ 0x140099E44
 * Callers:
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x140099CE0 (IppResetNeighborUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 *     IppUpdateNeighborState @ 0x14009A208 (IppUpdateNeighborState.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppMapNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char v4; // al
  _OWORD *v5; // rsi
  const IN_ADDR *v6; // rax
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // r8d
  char v11; // al
  __int64 result; // rax
  __int64 v13; // rcx
  _QWORD v14[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v15 = 0LL;
  v4 = *(_BYTE *)(a1 + 81);
  if ( (v4 & 1) != 0 )
    return 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0);
    *(_BYTE *)(a1 + 81) &= ~0x10u;
  }
  v14[0] = *(_QWORD *)(v1 + 112);
  v5 = (_OWORD *)(a1 + v3 + 168);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 24) == 4;
  v14[2] = v5;
  if ( !v7 )
    v6 = (const IN_ADDR *)(a1 + 168);
  v14[1] = v6;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v1 + 120) + 24LL) + 48LL))(v14) == 1 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    IppUpdateNeighborState(a1, 0LL, 0LL);
  }
  else
  {
    if ( *(char *)(v1 + 392) >= 0 || (v8 = 4LL, *(_DWORD *)(a1 + 24) != 1) )
      v8 = 6LL;
    IppUpdateNeighborState(a1, v8, 0LL);
    *(_BYTE *)(a1 + 81) |= 0x20u;
  }
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = ((v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8)
      - 3 * *(_DWORD *)(v1 + 440)
      - *(_DWORD *)(v1 + 436)
      - 131;
  *(_DWORD *)(a1 + 36) = v10;
  *(_DWORD *)(a1 + 104) = v10;
  v11 = *(_BYTE *)(a1 + 81) & 0xF9 | 4;
  v7 = *(_BYTE *)(a1 + 80) == 0;
  *(_BYTE *)(a1 + 81) = v11;
  if ( !v7 )
  {
    *(_BYTE *)(a1 + 80) = 0;
    *(_BYTE *)(a1 + 81) = v11 | 0x80;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  result = v15;
  if ( !v15 )
  {
    v13 = *(_QWORD *)(v1 + 352);
    if ( v13 != v1 + 352 )
      return v13 - 72;
    return 0LL;
  }
  return result;
}
