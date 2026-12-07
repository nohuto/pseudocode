/*
 * XREFs of Ipv6pUpdateRDNSS
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     IppRemainingLifetime
 *     Ipv6AddressType
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, _NET_BUFFER *a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  int v6; // edi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // edx
  unsigned int v11; // r13d
  unsigned int v12; // edx
  unsigned __int32 v13; // edx
  int v14; // ecx
  __int64 v15; // rbp
  int v16; // edx
  _DWORD *v17; // rcx
  const UCHAR *v18; // rbx
  unsigned int v19; // edx
  const char *v20; // r11
  __int64 *v21; // rbx
  unsigned __int8 v22; // dl
  __int64 v23; // rcx
  UCHAR *v24; // r10
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // r9
  unsigned int v28; // r8d
  int v29; // r9d
  __int64 v30; // rcx
  int v31; // edi
  __int64 **v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 **v35; // r8
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 **v42; // rax
  unsigned int v43; // r8d
  __int64 *RDNSSEntry; // rax
  unsigned __int8 v46; // [rsp+64h] [rbp-B4h]
  unsigned __int16 v47; // [rsp+66h] [rbp-B2h]
  unsigned __int16 v48; // [rsp+68h] [rbp-B0h]
  const UCHAR *v49; // [rsp+70h] [rbp-A8h]
  int v50; // [rsp+78h] [rbp-A0h]
  __int64 *v51; // [rsp+80h] [rbp-98h]
  __int64 v52; // [rsp+90h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+B0h] [rbp-68h] BYREF

  v6 = a4;
  v52 = 0LL;
  v47 = 0;
  v51 = 0LL;
  v46 = 0;
  Storage = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &v52, 1u, 0);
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
  v50 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v12 != -1 )
  {
    v13 = _byteswap_ulong(v12);
    v14 = 2 * v13;
    if ( (2 * v13) >> 1 != v13 )
    {
      v14 = -1;
    }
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
        {
          ;
        }
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *(_DWORD *)(v15 + 8) );
    }
    v48 = 0;
    if ( !(_WORD)v50 )
    {
LABEL_42:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    while ( 1 )
    {
      v18 = (const UCHAR *)NdisGetDataBuffer(a2, 0x10u, &Storage, 1u, 0);
      v19 = a2->CurrentMdlOffset + 16;
      v49 = v18;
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
      if ( Ipv6AddressType(v18) == NlatUnicast )
      {
        break;
      }
      ++v47;
      v31 = 13;
      v29 = a4;
      v20 = 0LL;
LABEL_39:
      if ( (unk_1402339CC & 2) != 0 )
      {
        if ( v11 )
        {
          v40 = (unsigned int)IppRemainingLifetime(v29, v29, v11);
        }
        else
        {
          v40 = 0LL;
        }
        McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
          a3 != 0 ? 0x10 : 0,
          v18 != 0LL ? 0x10 : 0,
          v40,
          v31,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          a3 != 0 ? 0x10 : 0,
          a3,
          v18 != 0LL ? 0x10 : 0,
          (__int64)v18,
          v20,
          v40);
      }
LABEL_40:
      if ( ++v48 >= (unsigned __int16)v50 )
      {
        goto LABEL_42;
      }
      v6 = a4;
    }
    v20 = 0LL;
    v21 = *(__int64 **)(v15 + 328);
    v22 = 0;
    while ( v21 != (__int64 *)(v15 + 328) )
    {
      if ( !a3 )
      {
        goto LABEL_22;
      }
      v23 = v21[6] - *(_QWORD *)a3;
      if ( !v23 )
      {
        v23 = v21[7] - *(_QWORD *)(a3 + 8);
      }
      if ( !v23 )
      {
LABEL_22:
        v24 = (UCHAR *)v49;
        v25 = v21[9] - *(_QWORD *)v49;
        if ( !v25 )
        {
          v25 = v21[10] - *((_QWORD *)v49 + 1);
        }
        if ( !v25 )
        {
          v46 = v22;
          goto LABEL_26;
        }
        ++v22;
      }
      v21 = (__int64 *)*v21;
    }
    v24 = (UCHAR *)v49;
    v21 = 0LL;
LABEL_26:
    if ( v11 )
    {
      if ( v21 )
      {
        v26 = *((_DWORD *)v21 + 5);
        *((_DWORD *)v21 + 4) = v11;
        *((_DWORD *)v21 + 5) = a4;
        Ipv6pRestartRouterDnsTimer(v15, (__int64)v21, a4);
        v27 = (__int64)(v21 + 9);
        v28 = *((_DWORD *)v21 + 4);
        if ( (unk_1402339CC & 2) != 0 )
        {
          if ( v28 )
          {
            v37 = (unsigned int)IppRemainingLifetime(a4, *((_DWORD *)v21 + 5), v28);
          }
          else
          {
            v37 = 0LL;
          }
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            a3 != 0 ? 0x10 : 0,
            v27 != 0 ? 0x10 : 0,
            v37,
            7,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            a3 != 0 ? 0x10 : 0,
            a3,
            v27 != 0 ? 0x10 : 0,
            v27,
            0LL,
            v37);
        }
        v29 = a4;
        if ( v26 == a4 )
        {
          ++v47;
          v31 = 14;
          v20 = 0LL;
          goto LABEL_38;
        }
        if ( v48 - v47 == v46 )
        {
          goto LABEL_40;
        }
        v30 = *v21;
        v31 = 5;
        if ( *(__int64 **)(*v21 + 8) != v21 )
        {
          goto LABEL_33;
        }
        v32 = (__int64 **)v21[1];
        if ( *v32 != v21 )
        {
          goto LABEL_33;
        }
        *v32 = (__int64 *)v30;
        *(_QWORD *)(v30 + 8) = v32;
        goto LABEL_57;
      }
      if ( v48 < 3u )
      {
        if ( *(_BYTE *)(v15 + 320) < 3u )
        {
          RDNSSEntry = (__int64 *)Ipv6pCreateRDNSSEntry(v24, (_OWORD *)a3, v11, v6);
          v20 = 0LL;
          v21 = RDNSSEntry;
          if ( !RDNSSEntry )
          {
            v31 = 9;
            goto LABEL_48;
          }
          v43 = a4;
          ++*(_BYTE *)(v15 + 320);
          v31 = 1;
        }
        else
        {
          LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v15, (_QWORD *)a3, v11, a4);
          v20 = 0LL;
          v21 = LeastLifetimeRDNSSEntryUnderLock;
          if ( !LeastLifetimeRDNSSEntryUnderLock )
          {
            v31 = 8;
            goto LABEL_38;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            a3,
            (__int64)(LeastLifetimeRDNSSEntryUnderLock + 9),
            0LL,
            *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 4),
            *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 5),
            v29);
          v41 = *v21;
          if ( *(__int64 **)(*v21 + 8) != v21 || (v42 = (__int64 **)v21[1], *v42 != v21) )
          {
LABEL_33:
            __fastfail(3u);
          }
          *v42 = (__int64 *)v41;
          v31 = 1;
          *(_QWORD *)(v41 + 8) = v42;
          v43 = a4;
          *((_DWORD *)v21 + 4) = v11;
          *((_DWORD *)v21 + 5) = a4;
          *(_OWORD *)(v21 + 9) = *(_OWORD *)v49;
        }
        Ipv6pRestartRouterDnsTimer(v15, (__int64)v21, v43);
        v29 = a4;
LABEL_57:
        v20 = 0LL;
        if ( v51 )
        {
          v39 = *v51;
          if ( *(__int64 **)(*v51 + 8) != v51 )
          {
            goto LABEL_33;
          }
          *v21 = v39;
          v21[1] = (__int64)v51;
          *(_QWORD *)(v39 + 8) = v21;
          *v51 = (__int64)v21;
        }
        else
        {
          v35 = (__int64 **)(v15 + 328);
          v36 = *(_QWORD *)(v15 + 328);
          if ( *(_QWORD *)(v36 + 8) != v15 + 328 )
          {
            goto LABEL_33;
          }
          *v21 = v36;
          v21[1] = (__int64)v35;
          *(_QWORD *)(v36 + 8) = v21;
          *v35 = v21;
        }
        v51 = v21;
        goto LABEL_37;
      }
      v31 = 8;
    }
    else
    {
      if ( v21 )
      {
        v31 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v15, v21);
        v29 = a4;
        v20 = 0LL;
LABEL_37:
        *a5 = 1;
LABEL_38:
        v18 = v49;
        goto LABEL_39;
      }
      v31 = 10;
    }
LABEL_48:
    v29 = a4;
    goto LABEL_38;
  }
  NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v50);
  if ( (unk_1402339CC & 2) != 0 )
  {
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0 ? 0x10 : 0,
      v33,
      v34,
      12,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      a3 != 0 ? 0x10 : 0,
      a3,
      0,
      0LL,
      0LL,
      0);
  }
}
