/*
 * XREFs of IppUpdateNeighbor
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppSetAllNeighborParametersHelper
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     EthernetAddressType
 *     IppInvalidateDestinationCache
 *     IppNotifyNeighborChange
 *     IppStartNeighborTimer
 *     IppUpdateNeighborAddress
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     memcmp
 *     TtStopTimer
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
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // esi
  _QWORD *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  _BYTE *v23; // rdi
  char v24; // al
  bool v25; // zf
  int v27; // eax
  bool v28; // cf
  __int64 *v29; // rcx
  _QWORD v30[2]; // [rsp+20h] [rbp-58h] BYREF
  int v31; // [rsp+30h] [rbp-48h]
  int v32; // [rsp+34h] [rbp-44h]
  __int64 v33; // [rsp+80h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  v33 = 0LL;
  v7 = a2;
  v9 = *(_QWORD *)(*v5 + 40LL);
  v10 = *(_DWORD *)(a1 + 28);
  v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  v13 = v5[6];
  v14 = (v11 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v11) >> 1)) >> 8;
  v15 = *(unsigned __int8 *)(v13 + 2);
  if ( v10 != 6 )
  {
    if ( !a5 )
    {
      if ( *(_BYTE *)(v9 + 19715) )
      {
        if ( !a2 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        if ( !v7 )
        {
          goto LABEL_13;
        }
        v27 = *(_DWORD *)(v13 + 12);
        if ( (v27 == 6 || v27 == 71) && EthernetAddressType(v7) )
        {
          v7 = 0LL;
          goto LABEL_13;
        }
      }
      if ( v10 <= 1 || memcmp((const void *)(v12 + a1 + 168), a2, v15) && a4 )
      {
        IppUpdateNeighborAddress(a1, a2, v12, v15);
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 )
        {
          *(_QWORD *)(a1 + 88) = 0LL;
          v33 = v16;
          *(_BYTE *)(a1 + 82) = 0;
        }
        v17 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v17 == v17 )
        {
          IppUpdateNeighborState(a1, 4, 7);
          *(_DWORD *)(a1 + 36) = v14;
        }
        else
        {
          TtStopTimer(v5[42], (__int64)v17);
          IppUpdateNeighborState(a1, 2, 7);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer((__int64)(v5 + 39), a1, v14, 10);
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
          {
            return v33;
          }
          IppUpdateNeighborState(a1, 4, 8);
          goto LABEL_23;
        }
        if ( a3 )
        {
          v20 = (_QWORD *)(a1 + 112);
          if ( (_QWORD *)*v20 != v20 )
          {
            TtStopTimer(v5[42], (__int64)v20);
            *(_BYTE *)(a1 + 83) = 0;
          }
          IppUpdateNeighborState(a1, 5, 4);
          v23 = (_BYTE *)(a1 + 80);
          v24 = *(_BYTE *)(a1 + 81) | 4;
          v25 = *(_BYTE *)(a1 + 80) == 1;
          *(_BYTE *)(a1 + 81) = v24;
          if ( v25 )
          {
            v29 = *(__int64 **)(a1 + 8);
            *(_BYTE *)(a1 + 81) = v24 | 0x80;
            *v23 = 0;
            IppInvalidateDestinationCache(*v29, v21, v22);
            *(_BYTE *)(a1 + 81) &= ~0x40u;
            v24 = *(_BYTE *)(a1 + 81);
          }
          if ( v24 < 0 )
          {
            v28 = *v23 != 0;
            v30[0] = 1LL;
            v31 = 1;
            v32 = 9;
            v30[1] = a1 + 80;
            IppNotifyNeighborChange(a1, 0, (__int64)v30, 3 - v28);
            *(_BYTE *)(a1 + 81) &= ~0x80u;
          }
LABEL_23:
          *(_DWORD *)(a1 + 36) = v14;
        }
      }
      return v33;
    }
    if ( v10 == 5 )
    {
      IppUpdateNeighborState(a1, 4, 6);
    }
  }
  return 0LL;
}
