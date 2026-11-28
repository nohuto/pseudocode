/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x140191CA8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1400959A8 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 */

__int64 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r12
  int v7; // r10d
  __int64 v8; // rdi
  int v9; // r9d
  int v10; // edx
  int v11; // r13d
  int v12; // ebx
  int v13; // r15d
  unsigned __int8 i; // r12
  IN_ADDR *DataBuffer; // rax
  ULONG v16; // ebx
  unsigned int ScopeId; // eax
  PVOID v18; // rdx
  unsigned __int8 v19; // dl
  unsigned int v20; // ecx
  volatile signed __int64 *v21; // rcx
  __int64 result; // rax
  unsigned __int32 v23; // [rsp+60h] [rbp-29h]
  int v24; // [rsp+64h] [rbp-25h]
  PVOID P; // [rsp+68h] [rbp-21h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+70h] [rbp-19h]
  __int64 Storage; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v29; // [rsp+F0h] [rbp+67h]
  ULONG S_addr; // [rsp+F8h] [rbp+6Fh] BYREF
  int v31; // [rsp+100h] [rbp+77h]
  int v32; // [rsp+108h] [rbp+7Fh] BYREF

  v29 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v6;
  v7 = 8;
  v8 = *(_QWORD *)(v5 + 8);
  P = 0LL;
  Storage = 0LL;
  v32 = 0;
  S_addr = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_BYTE *)(a1 + 1) )
  {
    v11 = *(unsigned __int8 *)(a1 + 4);
    v12 = *(unsigned __int8 *)(a1 + 5);
    v13 = 2 * (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 6), 8);
    if ( !(_BYTE)v11 || (unsigned __int8)v12 < 2u )
    {
      *(_DWORD *)(v3 + 140) = -1073741285;
      v9 = 29;
      v10 = -536854115;
      return LogIcmpReceiveDrop(
               *(_QWORD *)(*(_QWORD *)v8 + 40LL),
               9,
               *(_BYTE *)(a1 + 1),
               v9,
               *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
               (_QWORD *)a2,
               v7,
               v10);
    }
    NetioAdvanceNetBuffer(v6, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v31 = 0;
    v24 = v12;
    if ( v6->DataLength < 4 * (unsigned __int64)(unsigned int)(v12 * v11) )
    {
      v10 = -536854114;
      v9 = 15;
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
LABEL_7:
      v7 = v31;
      return LogIcmpReceiveDrop(
               *(_QWORD *)(*(_QWORD *)v8 + 40LL),
               9,
               *(_BYTE *)(a1 + 1),
               v9,
               *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
               (_QWORD *)a2,
               v7,
               v10);
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 376));
    if ( (*(_BYTE *)(v8 + 392) & 2) != 0 || (*(_BYTE *)(v8 + 393) & 8) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 384));
      v10 = -536854113;
      v9 = 28;
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
      goto LABEL_7;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 384));
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int8)v11 )
      {
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
        return result;
      }
      DataBuffer = (IN_ADDR *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      v16 = 4 * v12;
      S_addr = DataBuffer->S_un.S_addr;
      v23 = _byteswap_ulong(DataBuffer[1].S_un.S_addr);
      NetioAdvanceNetBuffer(NetBuffer, v16);
      *(_DWORD *)(a2 + 48) += v16;
      ScopeId = IppGetScopeId((_DWORD *)v8, (IN_ADDR *)&S_addr);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD *)v8,
                  (UCHAR *)&S_addr,
                  0LL,
                  (_DWORD *)v8,
                  ScopeId,
                  0xFFFFFFFF,
                  0,
                  0LL,
                  (__int64 *)&P,
                  (char *)&v32,
                  0LL) >= 0 )
      {
        v18 = P;
        if ( *(_DWORD *)P == 1701736521 )
        {
          if ( S_addr != *((_DWORD *)P + 42) )
          {
            v21 = (volatile signed __int64 *)P;
LABEL_29:
            IppDereferenceNeighbor(v21);
            goto LABEL_33;
          }
          if ( v29 )
          {
            v29 = 0;
            RtlAcquireWriteLockAtDpcLevel(v8 + 376, &LockHandle);
            v19 = *(_BYTE *)(v8 + 393);
            if ( ((v19 >> 3) & (unsigned __int8)~(*(_BYTE *)(v8 + 392) >> 1) & 1) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v10 = -536854112;
              v9 = 28;
              v7 = 0;
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
              return LogIcmpReceiveDrop(
                       *(_QWORD *)(*(_QWORD *)v8 + 40LL),
                       9,
                       *(_BYTE *)(a1 + 1),
                       v9,
                       *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
                       (_QWORD *)a2,
                       v7,
                       v10);
            }
            if ( (v19 & 4) != 0 )
            {
              *(_BYTE *)(v8 + 393) = v19 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes((__int64 *)v8, 8u);
            }
            if ( v13 && *(_DWORD *)(v8 + 472) < 3u )
              *(_QWORD *)(v8 + 472) = 0LL;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v18 = P;
          }
          v20 = v13;
          if ( v23 == 0x80000000 )
            v20 = 0;
          IppUpdateAutoConfiguredRoute(
            v8,
            (__int64)&S_addr,
            (__int64)v18,
            (__int64)&in4addr_any,
            0,
            v20,
            0x7FFFFFFF - v23);
          v21 = (volatile signed __int64 *)P;
          if ( *(_DWORD *)P != 1634496585 )
          {
            if ( *(_DWORD *)P != 1701736521 )
              goto LABEL_33;
            goto LABEL_29;
          }
        }
        else
        {
          if ( *(_DWORD *)P != 1634496585 )
            goto LABEL_33;
          v21 = (volatile signed __int64 *)P;
        }
        IppDereferenceLocalAddress((__int64)v21);
      }
LABEL_33:
      v12 = v24;
    }
  }
  *(_DWORD *)(v3 + 140) = -1073741285;
  v9 = 18;
  v10 = -536854116;
  return LogIcmpReceiveDrop(
           *(_QWORD *)(*(_QWORD *)v8 + 40LL),
           9,
           *(_BYTE *)(a1 + 1),
           v9,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           (_QWORD *)a2,
           v7,
           v10);
}
