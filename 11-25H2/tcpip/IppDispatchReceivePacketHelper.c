/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1400CDC0C
 * Callers:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFindAddressInAddressSet @ 0x140014E30 (IppFindAddressInAddressSet.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppPopGenericList @ 0x140048160 (IppPopGenericList.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppForwardPackets @ 0x140052A20 (IppForwardPackets.c)
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400CE0C0 (IppReceivePacketForPromiscuousListener.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1400CE170 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppSendErrorForDiscardReason @ 0x1400ED1D4 (IppSendErrorForDiscardReason.c)
 *     IppForwardLayer2Packets @ 0x140106868 (IppForwardLayer2Packets.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rax
  __int64 v9; // r12
  _QWORD *v10; // r13
  IN_ADDR *v11; // rsi
  int v12; // r15d
  __int64 v13; // rdi
  __int64 v14; // rax
  int *AddressInAddressSet; // rax
  __int64 v16; // rbx
  int v17; // eax
  _QWORD *result; // rax
  char v19; // r8
  __int64 v20; // rsi
  unsigned int v21; // eax
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edi
  int v26; // eax
  int v27; // ecx
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  char v29; // al
  const void *v30; // rdi
  unsigned int v31; // r8d
  int *LocalAddress; // rax
  int v33; // eax
  char v34; // [rsp+60h] [rbp-10h]
  bool v35; // [rsp+61h] [rbp-Fh]
  int v36; // [rsp+64h] [rbp-Ch] BYREF
  int v37; // [rsp+68h] [rbp-8h] BYREF
  int v38; // [rsp+6Ch] [rbp-4h]

  v8 = *(_QWORD *)a4;
  v9 = 0LL;
  v10 = (_QWORD *)(*(_QWORD *)(a1 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8));
  v36 = 0;
  v11 = *(IN_ADDR **)(v8 + 248);
  v12 = *(_DWORD *)(v8 + 256);
  v13 = *(_QWORD *)(v8 + 264);
  v14 = *(_QWORD *)(a2 + 40);
  v37 = 0;
  v38 = 0;
  v34 = 0;
  v35 = 0;
  if ( *(_BYTE *)(v14 + 19729) )
  {
    AddressInAddressSet = IppFindAddressInAddressSet((__int64 *)a3, v11, v12);
    v16 = (__int64)AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v17 = *AddressInAddressSet;
      if ( v17 == 1634496585 )
        goto LABEL_4;
      if ( v17 != 1701736521 )
        goto LABEL_5;
      goto LABEL_51;
    }
  }
  NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(a2, (__int64 *)a3, v13, v11, v12);
  v16 = NextHopInFwdCacheOrRouteTable;
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), a5 - 1);
      v12 = *(_DWORD *)(v16 + 24);
      goto LABEL_5;
    }
    if ( (*(_BYTE *)(a3 + 392) & 0x10) == 0
      || !*(_BYTE *)(*(_QWORD *)(a2 + 40) + 19724LL)
      || v12 != 1
      || (v34 = 1, a5 <= 1) )
    {
      v34 = 0;
    }
  }
  if ( *(_DWORD *)(a3 + 416) || *(_DWORD *)(a3 + 424) && v12 == 3 )
  {
    v31 = v12;
    if ( (unsigned int)(v12 - 1) > 3 )
      v31 = 1;
    LocalAddress = IppCreateLocalAddress(
                     a1,
                     v11,
                     v31,
                     (_QWORD *)a3,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                     0LL,
                     0,
                     0);
    v9 = (__int64)LocalAddress;
    if ( LocalAddress )
    {
      if ( v16 )
      {
        v33 = *LocalAddress;
        if ( v33 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), a5 - 1);
        }
        else if ( v33 == 1701736521 )
        {
          IppReferenceNeighborEx(v9, a5 - 1);
        }
      }
      else
      {
        v16 = (__int64)LocalAddress;
      }
      goto LABEL_38;
    }
  }
  if ( v16 )
  {
LABEL_38:
    if ( v34 )
      goto LABEL_5;
    if ( *(_DWORD *)v16 == 1634496585 )
    {
LABEL_4:
      CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), a5 - 1);
      goto LABEL_5;
    }
    if ( *(_DWORD *)v16 != 1701736521 )
      goto LABEL_5;
LABEL_51:
    IppReferenceNeighborEx(v16, a5 - 1);
  }
LABEL_5:
  while ( 1 )
  {
    result = IppPopGenericList(a4);
    v20 = (__int64)result;
    if ( !result )
      return result;
    v21 = ++v38;
    if ( v19 )
    {
      v30 = *(const void **)(v20 + 264);
      if ( v21 > 1 )
      {
        if ( v35 )
        {
          v16 = IppFindNextHopInFwdCacheOrRouteTable(
                  a2,
                  (__int64 *)a3,
                  *(_QWORD *)(v20 + 264),
                  *(IN_ADDR **)(v20 + 248),
                  v12);
        }
        else if ( v16 )
        {
          if ( *(_DWORD *)v16 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1);
          }
          else if ( *(_DWORD *)v16 == 1701736521 )
          {
            IppReferenceNeighborEx(v16, 1);
          }
        }
      }
      if ( *(_QWORD *)a4 )
        v35 = memcmp(*(const void **)(*(_QWORD *)a4 + 264LL), v30, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
    }
    *(_QWORD *)(v20 + 216) = v16;
    *(_DWORD *)(v20 + 256) = v12;
    if ( v9 && v9 == v16 )
      v22 = 4;
    else
      v22 = 0;
    *(_BYTE *)(v20 + 184) = v22 | *(_BYTE *)(v20 + 184) & 0x7B | (v16 != 0 ? 0x80 : 0);
    if ( v12 != 3 )
    {
      if ( v12 == 4 )
        ++v10[12];
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 19696) == 2 )
    {
      ++v10[8];
      v10[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL);
      if ( (*(_BYTE *)(a3 + 394) & 8) != 0 )
      {
        v29 = IppForwardMulticastPackets((__int64 *)a3, v20, a7);
        if ( !v16 )
        {
          if ( v29 )
            goto LABEL_33;
        }
      }
LABEL_12:
      if ( v9 && v9 != v16 )
        IppReceivePacketForPromiscuousListener(v20, v9, a6);
      if ( !v16 )
      {
        if ( (*(_BYTE *)(a3 + 392) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v20 + 8) + 136LL) & 0x40000000) == 0
          && v12 == 1 )
        {
          ++v10[2];
          v25 = 7;
        }
        else
        {
          v25 = 2;
        }
        v26 = -536854218;
LABEL_30:
        v36 = v25;
LABEL_31:
        v37 = v26;
        goto LABEL_32;
      }
      if ( *(_DWORD *)v16 == 1701736521 || *(_QWORD *)(v16 + 8) != a3 )
      {
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( (unsigned __int8)IppForwardLayer2Packets(a1, a3, *(_QWORD *)(v16 + 8), v20, v16, (__int64)&v36) )
            goto LABEL_16;
          v25 = v36;
          v26 = -536854217;
          goto LABEL_31;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v20 + 8) + 136LL) & 0x40000000) != 0 || v12 != 1 )
        {
          v25 = 2;
          v26 = -536854216;
          goto LABEL_30;
        }
        if ( IppForwardPackets(
               a1,
               (_DWORD **)a3,
               *(_DWORD ***)(v16 + 8),
               v20,
               v16,
               *(_BYTE *)(v20 + 312) != 0,
               (*(_BYTE *)(v20 + 185) & 0x10) != 0,
               &v36,
               &v37) )
        {
          goto LABEL_16;
        }
        v25 = v36;
        v26 = v37;
LABEL_32:
        if ( v25 == 257 )
          goto LABEL_33;
        goto LABEL_25;
      }
LABEL_16:
      IppUpdateMinimumReceivedHopCountFromControl(a1, a3, v20);
      v23 = a7;
      if ( *(_DWORD *)v16 != 1701736521 )
        v23 = a6;
      **(_QWORD **)(v23 + 8) = v20;
      v24 = a7;
      if ( *(_DWORD *)v16 != 1701736521 )
        v24 = a6;
      *(_QWORD *)(v24 + 8) = v20;
    }
    else
    {
      v25 = 2;
      v26 = -536854219;
      v36 = 2;
      v37 = -536854219;
LABEL_25:
      if ( !(unsigned int)IppDiscardReceivedPackets(a1, v25, v20, 0LL, 0LL, 3, v26) )
        IppSendErrorForDiscardReason(v27, a1, v20, v25, 0);
LABEL_33:
      IppCompleteAndFreePacketList((_QWORD *)v20, 0);
    }
  }
}
