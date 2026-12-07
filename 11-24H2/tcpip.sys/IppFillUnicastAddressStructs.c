/*
 * XREFs of IppFillUnicastAddressStructs
 * Callers:
 *     IppEnumerateInterfaceAddresses
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN6_IS_ADDR_MULTICAST
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6UnicastAddressScope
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
  __int64 v12; // rsi
  unsigned __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rsi
  _DWORD *v21; // r12
  IN_ADDR *v22; // r15
  __int64 v23; // r13
  SCOPE_LEVEL (__stdcall *v24)(const UCHAR *); // rax
  SCOPE_LEVEL v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  IN_ADDR a; // [rsp+60h] [rbp+18h] BYREF

  v3 = a3[9];
  v5 = a3[5];
  v6 = 0;
  v7 = a3[7];
  v8 = a2;
  if ( !v5 )
  {
    goto LABEL_11;
  }
  v9 = v5 + 28LL * a2;
  v10 = *(_BYTE **)(a1 + 8);
  v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  *(_OWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  v13 = (v11 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v11) >> 1)) >> 8;
  *(_DWORD *)(v9 + 24) = 0;
  v14 = *(_DWORD *)(a1 + 176);
  if ( v14 == -1 )
  {
    goto LABEL_3;
  }
  v29 = v13 - *(_DWORD *)(a1 + 180);
  if ( v29 < v14 )
  {
    v16 = v14 - v29;
    if ( v16 == -1 )
    {
LABEL_3:
      v15 = -1;
      goto LABEL_6;
    }
  }
  else
  {
    v16 = 0;
  }
  v15 = v16 >> 1;
LABEL_6:
  *(_DWORD *)v9 = v15;
  v17 = *(_DWORD *)(a1 + 172);
  if ( v17 == -1 )
  {
LABEL_7:
    v18 = -1;
    goto LABEL_10;
  }
  v30 = v13 - *(_DWORD *)(a1 + 180);
  if ( v30 < v17 )
  {
    v19 = v17 - v30;
    if ( v19 == -1 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v19 = 0;
  }
  v18 = v19 >> 1;
LABEL_10:
  *(_DWORD *)(v9 + 4) = v18;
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
    && !*(_DWORD *)(v12 + 19816) )
  {
    *(_DWORD *)(v9 + 8) = 4;
  }
LABEL_11:
  v20 = v8;
  if ( !v7 )
  {
    goto LABEL_22;
  }
  *(_QWORD *)(v7 + 8 * v8) = 0LL;
  v21 = *(_DWORD **)(a1 + 8);
  v22 = **(IN_ADDR ***)(a1 + 16);
  v23 = *(_QWORD *)(*(_QWORD *)v21 + 40LL);
  v24 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v23 + 168);
  if ( v24 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v22->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v26 = 2;
      v27 = 2;
      goto LABEL_26;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v25 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v25 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    goto LABEL_16;
  }
  if ( v24 != Ipv6AddressScope )
  {
    v25 = ((unsigned int (__fastcall *)(IN_ADDR *))v24)(v22);
    goto LABEL_16;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v22) )
  {
    v25 = Ipv6UnicastAddressScope(&v22->S_un.S_un_b.s_b1);
LABEL_16:
    v26 = v25;
    goto LABEL_17;
  }
  v26 = v22->S_un.S_un_b.s_b2 & 0xF;
LABEL_17:
  v27 = v26;
  if ( v26 == 14 )
  {
    goto LABEL_18;
  }
LABEL_26:
  if ( *(_WORD *)(v23 + 28) == 23 )
  {
    if ( !v22->S_un.S_un_w.s_w1
      && !v22->S_un.S_un_w.s_w2
      && !v22[1].S_un.S_un_w.s_w1
      && !v22[1].S_un.S_un_w.s_w2
      && !v22[2].S_un.S_un_w.s_w1
      && !v22[2].S_un.S_un_w.s_w2
      && !v22[3].S_un.S_un_w.s_w1
      && v22[3].S_un.S_un_w.s_w2 == 256 )
    {
      goto LABEL_18;
    }
    goto LABEL_28;
  }
  if ( v22->S_un.S_un_b.s_b1 != 127 )
  {
LABEL_28:
    if ( v27 <= 1 )
    {
      v6 = v21[2] & 0xFFFFFFF;
    }
    else if ( v27 >= 14 )
    {
      v6 = **(_DWORD **)v21 & 0xFFFFFFF;
    }
    else
    {
      v6 = v21[v26 + 192] & 0xFFFFFFF;
    }
  }
LABEL_18:
  *(_DWORD *)(v7 + 8 * v20) = v6;
  v28 = *(_DWORD *)(a1 + 104);
  if ( v28 == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
  {
    v28 = 3;
  }
  *(_DWORD *)(v7 + 8 * v20 + 4) = v28;
LABEL_22:
  if ( v3 )
  {
    *(_QWORD *)(v3 + 8 * v20) = 0LL;
    *(_QWORD *)(v3 + 8 * v20) = *(_QWORD *)(a1 + 64);
  }
}
