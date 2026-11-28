/*
 * XREFs of Ipv6pUpdateRDNSS @ 0x14009DFBC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppRemainingLifetime @ 0x14004BB90 (IppRemainingLifetime.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     Ipv6pTraceRaDnsEvent @ 0x14009DBC4 (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E4F0 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E570 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E7F8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x140131830 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     Ipv6pCreateRDNSSEntry @ 0x140195440 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1401956C4 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  unsigned int v6; // edi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // edx
  unsigned int v11; // r13d
  unsigned int v12; // edx
  unsigned __int32 v13; // edx
  int v14; // ecx
  __int64 v15; // rbp
  int v16; // edx
  _DWORD *v17; // rcx
  __int16 *v18; // rbx
  unsigned int v19; // edx
  __int64 v20; // r11
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned __int8 v23; // dl
  __int64 v24; // rcx
  __int16 *v25; // r10
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // r9
  unsigned int v29; // r8d
  int v30; // r9d
  __int64 v31; // rcx
  int v32; // edi
  __int64 *v33; // rax
  int v34; // edx
  int v35; // r8d
  __int64 *v36; // r8
  __int64 v37; // rax
  int v38; // r8d
  __int64 LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v40; // rax
  int v41; // r8d
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // r8
  __int64 RDNSSEntry; // rax
  unsigned __int8 v47; // [rsp+64h] [rbp-B4h]
  unsigned __int16 v48; // [rsp+66h] [rbp-B2h]
  unsigned __int16 v49; // [rsp+68h] [rbp-B0h]
  __int16 *v50; // [rsp+70h] [rbp-A8h]
  int v51; // [rsp+78h] [rbp-A0h]
  __int64 v52; // [rsp+80h] [rbp-98h]
  __int64 v53; // [rsp+90h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+B0h] [rbp-68h] BYREF

  v6 = a4;
  v53 = 0LL;
  v48 = 0;
  v52 = 0LL;
  v47 = 0;
  Storage = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &v53, 1u, 0);
  v10 = a2->CurrentMdlOffset + 8;
  if ( v10 >= *(_DWORD *)(a2->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(a2, 8u, 0, 0LL);
  }
  else
  {
    a2->DataOffset += 8;
    a2->DataLength -= 8;
    a2->CurrentMdlOffset = v10;
  }
  v11 = -1;
  v12 = DataBuffer[1];
  v51 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v12 != -1 )
  {
    v13 = _byteswap_ulong(v12);
    v14 = 2 * v13;
    if ( (2 * v13) >> 1 != v13 )
      v14 = -1;
    v11 = v14;
  }
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 1016);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    v16 = 0;
    if ( *(int *)(v15 + 8) >= 0 )
    {
      v17 = (_DWORD *)(v15 + 64);
      do
      {
        while ( *v17 )
          ;
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *(_DWORD *)(v15 + 8) );
    }
    v49 = 0;
    if ( !(_WORD)v51 )
    {
LABEL_42:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    while ( 1 )
    {
      v18 = (__int16 *)NdisGetDataBuffer(a2, 0x10u, &Storage, 1u, 0);
      v19 = a2->CurrentMdlOffset + 16;
      v50 = v18;
      if ( v19 >= *(_DWORD *)(a2->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(a2, 0x10u, 0, 0LL);
      }
      else
      {
        a2->DataOffset += 16;
        a2->DataLength -= 16;
        a2->CurrentMdlOffset = v19;
      }
      if ( (unsigned int)Ipv6AddressType(v18) == 1 )
        break;
      ++v48;
      v32 = 13;
      v30 = a4;
      v20 = 0LL;
LABEL_39:
      if ( (byte_1402338AC & 2) != 0 )
      {
        if ( v11 )
          v41 = IppRemainingLifetime(v30, v30, v11);
        else
          v41 = 0;
        McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
          a3 != 0LL ? 0x10 : 0,
          v18 != 0LL ? 0x10 : 0,
          v41,
          v32,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          a3 != 0LL ? 0x10 : 0,
          (__int64)a3,
          v18 != 0LL ? 0x10 : 0,
          (__int64)v18,
          v20,
          v41);
      }
LABEL_40:
      if ( ++v49 >= (unsigned __int16)v51 )
        goto LABEL_42;
      v6 = a4;
    }
    v20 = 0LL;
    v21 = v15 + 328;
    v22 = *(_QWORD *)(v15 + 328);
    v23 = 0;
    while ( v22 != v21 )
    {
      if ( !a3 )
        goto LABEL_22;
      v24 = *(_QWORD *)(v22 + 48) - *a3;
      if ( !v24 )
        v24 = *(_QWORD *)(v22 + 56) - a3[1];
      if ( !v24 )
      {
LABEL_22:
        v25 = v50;
        v26 = *(_QWORD *)(v22 + 72) - *(_QWORD *)v50;
        if ( !v26 )
          v26 = *(_QWORD *)(v22 + 80) - *((_QWORD *)v50 + 1);
        if ( !v26 )
        {
          v47 = v23;
          goto LABEL_26;
        }
        ++v23;
      }
      v22 = *(_QWORD *)v22;
    }
    v25 = v50;
    v22 = 0LL;
LABEL_26:
    if ( v11 )
    {
      if ( v22 )
      {
        v27 = *(_DWORD *)(v22 + 20);
        *(_DWORD *)(v22 + 16) = v11;
        *(_DWORD *)(v22 + 20) = a4;
        Ipv6pRestartRouterDnsTimer(v15, v22, a4);
        v28 = v22 + 72;
        v29 = *(_DWORD *)(v22 + 16);
        if ( (byte_1402338AC & 2) != 0 )
        {
          if ( v29 )
            v38 = IppRemainingLifetime(a4, *(_DWORD *)(v22 + 20), v29);
          else
            v38 = 0;
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            a3 != 0LL ? 0x10 : 0,
            v28 != 0 ? 0x10 : 0,
            v38,
            7,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            a3 != 0LL ? 0x10 : 0,
            (__int64)a3,
            v28 != 0 ? 0x10 : 0,
            v28,
            0LL,
            v38);
        }
        v30 = a4;
        if ( v27 == a4 )
        {
          ++v48;
          v32 = 14;
          v20 = 0LL;
          goto LABEL_38;
        }
        if ( v49 - v48 == v47 )
          goto LABEL_40;
        v31 = *(_QWORD *)v22;
        v32 = 5;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
          goto LABEL_33;
        v33 = *(__int64 **)(v22 + 8);
        if ( *v33 != v22 )
          goto LABEL_33;
        *v33 = v31;
        *(_QWORD *)(v31 + 8) = v33;
        goto LABEL_57;
      }
      if ( v49 < 3u )
      {
        if ( *(_BYTE *)(v15 + 320) < 3u )
        {
          RDNSSEntry = Ipv6pCreateRDNSSEntry(v25, a3, v11, v6);
          v20 = 0LL;
          v22 = RDNSSEntry;
          if ( !RDNSSEntry )
          {
            v32 = 9;
            goto LABEL_48;
          }
          v44 = a4;
          ++*(_BYTE *)(v15 + 320);
          v32 = 1;
        }
        else
        {
          LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v15, a3, v11, a4);
          v20 = 0LL;
          v22 = LeastLifetimeRDNSSEntryUnderLock;
          if ( !LeastLifetimeRDNSSEntryUnderLock )
          {
            v32 = 8;
            goto LABEL_38;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            (__int64)a3,
            LeastLifetimeRDNSSEntryUnderLock + 72,
            0LL,
            *(_DWORD *)(LeastLifetimeRDNSSEntryUnderLock + 16),
            *(_DWORD *)(LeastLifetimeRDNSSEntryUnderLock + 20),
            v30);
          v42 = *(_QWORD *)v22;
          if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || (v43 = *(__int64 **)(v22 + 8), *v43 != v22) )
LABEL_33:
            __fastfail(3u);
          *v43 = v42;
          v32 = 1;
          *(_QWORD *)(v42 + 8) = v43;
          v44 = a4;
          *(_DWORD *)(v22 + 16) = v11;
          *(_DWORD *)(v22 + 20) = a4;
          *(_OWORD *)(v22 + 72) = *(_OWORD *)v50;
        }
        Ipv6pRestartRouterDnsTimer(v15, v22, v44);
        v30 = a4;
LABEL_57:
        v20 = 0LL;
        if ( v52 )
        {
          v40 = *(_QWORD *)v52;
          if ( *(_QWORD *)(*(_QWORD *)v52 + 8LL) != v52 )
            goto LABEL_33;
          *(_QWORD *)v22 = v40;
          *(_QWORD *)(v22 + 8) = v52;
          *(_QWORD *)(v40 + 8) = v22;
          *(_QWORD *)v52 = v22;
        }
        else
        {
          v36 = (__int64 *)(v15 + 328);
          v37 = *(_QWORD *)(v15 + 328);
          if ( *(_QWORD *)(v37 + 8) != v15 + 328 )
            goto LABEL_33;
          *(_QWORD *)v22 = v37;
          *(_QWORD *)(v22 + 8) = v36;
          *(_QWORD *)(v37 + 8) = v22;
          *v36 = v22;
        }
        v52 = v22;
        goto LABEL_37;
      }
      v32 = 8;
    }
    else
    {
      if ( v22 )
      {
        v32 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v15, v22, v21, 1LL);
        v30 = a4;
        v20 = 0LL;
LABEL_37:
        *a5 = 1;
LABEL_38:
        v18 = v50;
        goto LABEL_39;
      }
      v32 = 10;
    }
LABEL_48:
    v30 = a4;
    goto LABEL_38;
  }
  NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v51);
  if ( (byte_1402338AC & 2) != 0 )
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      v34,
      v35,
      12,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      0,
      0LL,
      0LL,
      0);
}
