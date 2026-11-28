/*
 * XREFs of IppUpdateNeighbor @ 0x1400D69D8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x140047ABC (IppStartNeighborTimer.c)
 *     IppUpdateNeighborState @ 0x140099E48 (IppUpdateNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1400D74F0 (IppUpdateNeighborReachability.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     EthernetAddressType @ 0x1400E53D0 (EthernetAddressType.c)
 *     IppUpdateNeighborAddress @ 0x140116CD0 (IppUpdateNeighborAddress.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r15
  const UCHAR *v7; // rdi
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  size_t v15; // r13
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // esi
  __int64 *v20; // rdx
  _BYTE *v21; // rdi
  char v22; // al
  bool v23; // zf
  int v25; // eax
  bool v26; // cf
  _QWORD *v27; // rcx
  _QWORD v28[2]; // [rsp+20h] [rbp-58h] BYREF
  int v29; // [rsp+30h] [rbp-48h]
  int v30; // [rsp+34h] [rbp-44h]
  __int64 v31; // [rsp+80h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  v31 = 0LL;
  v7 = a2;
  v9 = *(_QWORD *)(*v5 + 40LL);
  v10 = *(_DWORD *)(a1 + 28);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  v13 = v5[6];
  v14 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  v15 = *(unsigned __int8 *)(v13 + 2);
  if ( v10 != 6 )
  {
    if ( !a5 )
    {
      if ( *(_BYTE *)(v9 + 19715) )
      {
        if ( !a2 )
          goto LABEL_13;
      }
      else
      {
        if ( !v7 )
          goto LABEL_13;
        v25 = *(_DWORD *)(v13 + 12);
        if ( (v25 == 6 || v25 == 71) && EthernetAddressType(v7) )
        {
          v7 = 0LL;
          goto LABEL_13;
        }
      }
      if ( v10 <= 1 || memcmp((const void *)(v12 + a1 + 168), a2, v15) && a4 )
      {
        IppUpdateNeighborAddress(a1, a2, (unsigned __int16)v12, (unsigned __int16)v15);
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 )
        {
          *(_QWORD *)(a1 + 88) = 0LL;
          v31 = v16;
          *(_BYTE *)(a1 + 82) = 0;
        }
        v17 = (__int64 *)(a1 + 112);
        if ( (__int64 *)*v17 == v17 )
        {
          IppUpdateNeighborState(a1, 4);
          *(_DWORD *)(a1 + 36) = v14;
        }
        else
        {
          TtStopTimer(v5[42], v17);
          IppUpdateNeighborState(a1, 2);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer((__int64)(v5 + 39), a1, v14);
        }
        v7 = a2;
        if ( (*(_BYTE *)(a1 + 81) & 4) != 0 && *(_BYTE *)(a1 + 80) )
        {
          LOBYTE(v18) = 1;
          IppUpdateNeighborReachability(a1, v18, 0LL);
          *(_BYTE *)(a1 + 81) &= ~4u;
        }
      }
LABEL_13:
      v19 = *(_DWORD *)(a1 + 28);
      if ( v19 > 1 )
      {
        if ( v7 && memcmp((const void *)(v12 + a1 + 168), v7, v15) )
        {
          if ( v19 != 5 )
            return v31;
          IppUpdateNeighborState(a1, 4);
          goto LABEL_23;
        }
        if ( a3 )
        {
          v20 = (__int64 *)(a1 + 112);
          if ( (__int64 *)*v20 != v20 )
          {
            TtStopTimer(v5[42], v20);
            *(_BYTE *)(a1 + 83) = 0;
          }
          IppUpdateNeighborState(a1, 5);
          v21 = (_BYTE *)(a1 + 80);
          v22 = *(_BYTE *)(a1 + 81) | 4;
          v23 = *(_BYTE *)(a1 + 80) == 1;
          *(_BYTE *)(a1 + 81) = v22;
          if ( v23 )
          {
            v27 = *(_QWORD **)(a1 + 8);
            *(_BYTE *)(a1 + 81) = v22 | 0x80;
            *v21 = 0;
            IppInvalidateDestinationCache(*v27);
            *(_BYTE *)(a1 + 81) &= ~0x40u;
            v22 = *(_BYTE *)(a1 + 81);
          }
          if ( v22 < 0 )
          {
            v26 = *v21 != 0;
            v28[0] = 1LL;
            v29 = 1;
            v30 = 9;
            v28[1] = a1 + 80;
            IppNotifyNeighborChange(a1, 0, (__int64)v28, 3 - v26);
            *(_BYTE *)(a1 + 81) &= ~0x80u;
          }
LABEL_23:
          *(_DWORD *)(a1 + 36) = v14;
        }
      }
      return v31;
    }
    if ( v10 == 5 )
      IppUpdateNeighborState(a1, 4);
  }
  return 0LL;
}
