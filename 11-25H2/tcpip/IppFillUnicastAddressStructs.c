/*
 * XREFs of IppFillUnicastAddressStructs @ 0x140019850
 * Callers:
 *     IppEnumerateInterfaceAddresses @ 0x14004DD30 (IppEnumerateInterfaceAddresses.c)
 * Callees:
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IN6_IS_ADDR_MULTICAST @ 0x1400187E0 (IN6_IS_ADDR_MULTICAST.c)
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppFillUnicastAddressStructs(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbp
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  _BYTE *v10; // r11
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rsi
  _DWORD *v22; // r12
  IN_ADDR *v23; // r15
  __int64 v24; // r13
  SCOPE_LEVEL (__stdcall *v25)(const UCHAR *); // rax
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  unsigned int v30; // r10d
  unsigned int v31; // ecx
  IN_ADDR a; // [rsp+60h] [rbp+18h] BYREF

  v3 = a3[9];
  v5 = a3[5];
  v6 = 0;
  v7 = a3[7];
  v8 = a2;
  if ( !v5 )
    goto LABEL_11;
  v9 = v5 + 28LL * a2;
  v10 = *(_BYTE **)(a1 + 8);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  *(_OWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  v14 = v12 >> 8;
  *(_DWORD *)(v9 + 24) = 0;
  v15 = *(_DWORD *)(a1 + 176);
  if ( v15 == -1 )
    goto LABEL_3;
  v30 = v14 - *(_DWORD *)(a1 + 180);
  if ( v30 < v15 )
  {
    v17 = v15 - v30;
    if ( v17 == -1 )
    {
LABEL_3:
      v16 = -1;
      goto LABEL_6;
    }
  }
  else
  {
    v17 = 0;
  }
  v16 = v17 >> 1;
LABEL_6:
  *(_DWORD *)v9 = v16;
  v18 = *(_DWORD *)(a1 + 172);
  if ( v18 == -1 )
  {
LABEL_7:
    v19 = -1;
    goto LABEL_10;
  }
  v31 = v14 - *(_DWORD *)(a1 + 180);
  if ( v31 < v18 )
  {
    v20 = v18 - v31;
    if ( v20 == -1 )
      goto LABEL_7;
  }
  else
  {
    v20 = 0;
  }
  v19 = v20 >> 1;
LABEL_10:
  *(_DWORD *)(v9 + 4) = v19;
  *(_DWORD *)(v9 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(v9 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(v9 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(v9 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(v9 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(v9 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  *(_BYTE *)(v9 + 25) = *(_BYTE *)(a1 + 138);
  if ( *(_BYTE *)(a1 + 60) == 21
    && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
    && (v10[393] & 8) == 0
    && !*(_DWORD *)(v13 + 19816) )
  {
    *(_DWORD *)(v9 + 8) = 4;
  }
LABEL_11:
  v21 = v8;
  if ( !v7 )
    goto LABEL_22;
  *(_QWORD *)(v7 + 8 * v8) = 0LL;
  v22 = *(_DWORD **)(a1 + 8);
  v23 = **(IN_ADDR ***)(a1 + 16);
  v24 = *(_QWORD *)(*(_QWORD *)v22 + 40LL);
  v25 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v24 + 168);
  if ( v25 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v23->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v27 = 2;
      v28 = 2;
      goto LABEL_26;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v26 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v26 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    goto LABEL_16;
  }
  if ( (char *)v25 != (char *)Ipv6AddressScope )
  {
    v26 = ((__int64 (__fastcall *)(IN_ADDR *))v25)(v23);
    goto LABEL_16;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v23) )
  {
    v26 = Ipv6UnicastAddressScope((__int128 *)v23);
LABEL_16:
    v27 = v26;
    goto LABEL_17;
  }
  v27 = v23->S_un.S_un_b.s_b2 & 0xF;
LABEL_17:
  v28 = v27;
  if ( v27 == 14 )
    goto LABEL_18;
LABEL_26:
  if ( *(_WORD *)(v24 + 28) == 23 )
  {
    if ( !v23->S_un.S_un_w.s_w1
      && !v23->S_un.S_un_w.s_w2
      && !v23[1].S_un.S_un_w.s_w1
      && !v23[1].S_un.S_un_w.s_w2
      && !v23[2].S_un.S_un_w.s_w1
      && !v23[2].S_un.S_un_w.s_w2
      && !v23[3].S_un.S_un_w.s_w1
      && v23[3].S_un.S_un_w.s_w2 == 256 )
    {
      goto LABEL_18;
    }
    goto LABEL_28;
  }
  if ( v23->S_un.S_un_b.s_b1 != 127 )
  {
LABEL_28:
    if ( v28 <= 1 )
    {
      v6 = v22[2] & 0xFFFFFFF;
    }
    else if ( v28 >= 14 )
    {
      v6 = **(_DWORD **)v22 & 0xFFFFFFF;
    }
    else
    {
      v6 = v22[v27 + 192] & 0xFFFFFFF;
    }
  }
LABEL_18:
  *(_DWORD *)(v7 + 8 * v21) = v6;
  v29 = *(_DWORD *)(a1 + 104);
  if ( v29 == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    v29 = 3;
  *(_DWORD *)(v7 + 8 * v21 + 4) = v29;
LABEL_22:
  if ( v3 )
  {
    *(_QWORD *)(v3 + 8 * v21) = 0LL;
    *(_QWORD *)(v3 + 8 * v21) = *(_QWORD *)(a1 + 64);
  }
}
