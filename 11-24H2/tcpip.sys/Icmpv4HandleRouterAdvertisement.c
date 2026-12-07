/*
 * XREFs of Icmpv4HandleRouterAdvertisement
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAtDpc
 *     IppGetScopeId
 *     IppUpdateAutoConfiguredRoute
 *     Ipv4pResetAutoConfiguredRoutes
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  _NET_BUFFER *v6; // r12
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
  unsigned __int32 v22; // [rsp+60h] [rbp-29h]
  int v23; // [rsp+64h] [rbp-25h]
  PVOID P; // [rsp+68h] [rbp-21h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+70h] [rbp-19h]
  __int64 Storage; // [rsp+78h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v28; // [rsp+F0h] [rbp+67h]
  ULONG S_addr; // [rsp+F8h] [rbp+6Fh] BYREF
  int v30; // [rsp+100h] [rbp+77h]
  int v31; // [rsp+108h] [rbp+7Fh] BYREF

  v28 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  v6 = *(_NET_BUFFER **)(v3 + 8);
  NetBuffer = v6;
  v7 = 8;
  v8 = *(_QWORD *)(v5 + 8);
  P = 0LL;
  Storage = 0LL;
  v31 = 0;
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
      goto LABEL_38;
    }
    NetioAdvanceNetBuffer(v6, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v30 = 0;
    v23 = v12;
    if ( v6->DataLength < 4 * (unsigned __int64)(unsigned int)(v12 * v11) )
    {
      v10 = -536854114;
      v9 = 15;
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
LABEL_7:
      v7 = v30;
      goto LABEL_38;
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
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
        return;
      }
      DataBuffer = (IN_ADDR *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      v16 = 4 * v12;
      S_addr = DataBuffer->S_un.S_addr;
      v22 = _byteswap_ulong(DataBuffer[1].S_un.S_addr);
      NetioAdvanceNetBuffer(NetBuffer, v16);
      *(_DWORD *)(a2 + 48) += v16;
      ScopeId = IppGetScopeId((_DWORD *)v8, (IN_ADDR *)&S_addr);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD *)v8,
                  (UCHAR *)&S_addr,
                  0LL,
                  (volatile signed __int32 *)v8,
                  ScopeId,
                  -1,
                  0,
                  0LL,
                  &P,
                  (char *)&v31,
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
          if ( v28 )
          {
            v28 = 0;
            RtlAcquireWriteLockAtDpcLevel(v8 + 376, &LockHandle);
            v19 = *(_BYTE *)(v8 + 393);
            if ( ((v19 >> 3) & (unsigned __int8)~(*(_BYTE *)(v8 + 392) >> 1) & 1) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v10 = -536854112;
              v9 = 28;
              v7 = 0;
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
              goto LABEL_38;
            }
            if ( (v19 & 4) != 0 )
            {
              *(_BYTE *)(v8 + 393) = v19 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes(v8, 8u);
            }
            if ( v13 && *(_DWORD *)(v8 + 472) < 3u )
            {
              *(_QWORD *)(v8 + 472) = 0LL;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v18 = P;
          }
          v20 = v13;
          if ( v22 == 0x80000000 )
          {
            v20 = 0;
          }
          IppUpdateAutoConfiguredRoute(
            v8,
            (__int64)&S_addr,
            (__int64)v18,
            (__int64)&in4addr_any,
            0,
            v20,
            0x7FFFFFFF - v22);
          v21 = (volatile signed __int64 *)P;
          if ( *(_DWORD *)P != 1634496585 )
          {
            if ( *(_DWORD *)P != 1701736521 )
            {
              goto LABEL_33;
            }
            goto LABEL_29;
          }
        }
        else
        {
          if ( *(_DWORD *)P != 1634496585 )
          {
            goto LABEL_33;
          }
          v21 = (volatile signed __int64 *)P;
        }
        IppDereferenceLocalAddress((__int64)v21);
      }
LABEL_33:
      v12 = v23;
    }
  }
  *(_DWORD *)(v3 + 140) = -1073741285;
  v9 = 18;
  v10 = -536854116;
LABEL_38:
  LogIcmpReceiveDrop(
    *(_QWORD *)(*(_QWORD *)v8 + 40LL),
    9,
    *(_BYTE *)(a1 + 1),
    v9,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    v7,
    v10);
}
