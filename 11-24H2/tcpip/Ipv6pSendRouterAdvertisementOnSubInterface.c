/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x14012F1CC (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     Ipv6pUpdateSitePrefix @ 0x14004B4D4 (Ipv6pUpdateSitePrefix.c)
 *     IppTicksToSeconds @ 0x140095AB0 (IppTicksToSeconds.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1400DB040 (IppNetAllocate.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x140114148 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pAdvertiseRoute @ 0x140195370 (Ipv6pAdvertiseRoute.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  char v7; // bl
  int v8; // r8d
  ULONG v9; // edi
  bool v10; // bl
  __int64 v11; // r8
  __m128i *v12; // r13
  unsigned int v13; // r14d
  int v14; // r12d
  char v15; // al
  __m128i *v16; // r15
  char v17; // bl
  __int64 v18; // rax
  __int8 v19; // bl
  __int16 v20; // dx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rdi
  ULONG v24; // ebx
  __int64 v25; // r14
  __int64 v26; // r13
  __int16 v27; // r8
  unsigned int v28; // eax
  char v29; // cl
  __m128i *v30; // r13
  __int16 v31; // di
  __int64 *v32; // rbx
  __int16 v33; // di
  unsigned __int8 v34; // dl
  unsigned __int32 v35; // ecx
  int v36; // r14d
  bool v37; // zf
  unsigned __int32 v38; // ecx
  int v39; // r15d
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  unsigned __int16 v43; // ax
  __int64 v44; // rdx
  int v45; // ecx
  int v46; // eax
  int v47[2]; // [rsp+30h] [rbp-B1h]
  char v48; // [rsp+68h] [rbp-79h]
  __int8 v49; // [rsp+69h] [rbp-78h]
  unsigned __int16 v50; // [rsp+6Ch] [rbp-75h] BYREF
  ULONG v51; // [rsp+70h] [rbp-71h]
  unsigned int v52; // [rsp+74h] [rbp-6Dh] BYREF
  __m128i *v53; // [rsp+78h] [rbp-69h] BYREF
  int v54; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v55; // [rsp+84h] [rbp-5Dh]
  __int64 v56; // [rsp+88h] [rbp-59h]
  __int64 v57; // [rsp+90h] [rbp-51h] BYREF
  __m128i *v58; // [rsp+98h] [rbp-49h]
  __m128i *v59; // [rsp+A0h] [rbp-41h] BYREF
  __m128i *v60; // [rsp+A8h] [rbp-39h]
  __int64 v61; // [rsp+B0h] [rbp-31h]
  __int64 v62; // [rsp+B8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v65; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v71; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v62 = 0LL;
  v53 = 0LL;
  v56 = *(_QWORD *)(v3 + 48);
  v69 = *(unsigned __int8 *)(v56 + 2);
  v6 = *(_QWORD *)v3 + 256LL;
  v57 = 0LL;
  v61 = v6;
  LODWORD(v6) = *(_DWORD *)(a1 + 92);
  v59 = 0LL;
  v50 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_BYTE *)(v3 + 392);
  v8 = *(unsigned __int16 *)(v3 + 130);
  v52 = v6;
  v9 = (unsigned __int16)(v6 - 40);
  v10 = (v7 & 0x10) != 0;
  v48 = v10;
  if ( (int)IppNetAllocate(&v62, (PVOID *)&v53, v8 + 40, v9) >= 0 )
  {
    v12 = v53;
    v58 = v53;
    *v53 = 0LL;
    v12->m128i_i8[0] = -122;
    v12->m128i_i8[4] = *(_BYTE *)(v3 + 448);
    if ( (*(_BYTE *)(v3 + 392) & 8) != 0 && v10 )
    {
      v13 = *(_DWORD *)(v3 + 772);
      v14 = 256;
    }
    else
    {
      v13 = 0;
      v14 = -1;
    }
    v15 = *(_BYTE *)(v3 + 393);
    v16 = v12 + 1;
    v55 = v13;
    v17 = (4 * v15) | v15 & 2;
    v60 = v12 + 1;
    v18 = *(_QWORD *)(v3 + 48);
    LOWORD(v9) = v9 - 16;
    v19 = 32 * v17;
    v49 = v19;
    v51 = v9;
    v20 = v9;
    if ( (*(_DWORD *)(v18 + 28) & 0x210) == 0x10 && v69 )
    {
      v21 = v56;
      v16->m128i_i8[0] = 1;
      v12[1].m128i_i8[1] = (unsigned __int16)(v69 + 2) >> 3;
      memmove(&v12[1].m128i_i16[1], (const void *)(v21 + 304), v69);
      v16 = (__m128i *)((char *)v16 + (unsigned __int16)(v69 + 2));
      v60 = v16;
      v20 = v51 - (v69 + 2);
    }
    v22 = v61;
    v16->m128i_i32[1] = _byteswap_ulong(v52);
    LOWORD(v52) = v20 - 8;
    v53 = (__m128i *)&v16->m128i_u64[1];
    v16->m128i_i32[0] = 261;
    RtlAcquireScalableWriteLock(v22, &LockHandle);
    v54 = 1;
    v51 = 0;
    v64 = 0LL;
    v65 = 0LL;
    v70 = 0;
    do
    {
      LOWORD(v47[0]) = 0;
      LODWORD(v56) = PtEnumOverTable(*(_QWORD *)(v22 + 320), 0LL, 0LL, &v64, 0LL, v47[0], &v54, &v57);
      if ( !v54 )
        break;
      PtGetKey(v57, &v59, &v50);
      v23 = v57;
      v24 = v51;
      v25 = v57;
      do
      {
        v26 = *(_QWORD *)(v23 + 8) - 8LL;
        if ( (*(_BYTE *)(v23 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute(&v53, (unsigned __int16 *)&v52, v3, v48, v23, v59, v50) )
        {
          v70 = 1;
          if ( *(_DWORD *)(v23 + 112) > v24 )
            v24 = *(_DWORD *)(v23 + 112);
          if ( *(_DWORD *)(v23 + 124) < (unsigned int)v14 )
            v14 = *(_DWORD *)(v23 + 124);
        }
        v23 = v26;
      }
      while ( v26 != v25 );
      v13 = v55;
      v16 = v60;
      v51 = v24;
      v19 = v49;
      if ( (_DWORD)v56 == -1073741197 )
        break;
      v22 = v61;
    }
    while ( (_WORD)v52 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v27 = 8;
    if ( v70 )
    {
      if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
      {
        v13 = *(_DWORD *)(v3 + 772);
        if ( v51 < v13 )
          v13 = v51;
      }
    }
    if ( v13 )
    {
      v28 = IppTicksToSeconds(v13);
      if ( v28 > 0xFFFF )
        LOWORD(v28) = -1;
      if ( v14 > 16 )
        v29 = v14 <= 256 ? 0 : 0x18;
      else
        v29 = v27;
      v30 = v58;
      v19 |= v29;
      v58->m128i_i16[3] = __ROR2__(v28, 8);
    }
    else
    {
      v30 = v58;
    }
    v31 = (_WORD)v53 - (_WORD)v16;
    v30->m128i_i8[5] = v19;
    v32 = &v16->m128i_i64[1];
    v53 = (__m128i *)&v16->m128i_u64[1];
    v33 = v31 - v27;
    if ( v33 )
    {
      do
      {
        if ( *(_BYTE *)v32 == 3 )
        {
          v34 = *((_BYTE *)v32 + 15);
          v35 = _byteswap_ulong(*((_DWORD *)v32 + 1));
          v71 = v34;
          v36 = 2 * v35;
          v37 = (2 * v35) >> 1 == v35;
          v38 = _byteswap_ulong(*((_DWORD *)v32 + 2));
          if ( !v37 )
            v36 = -1;
          v39 = 2 * v38;
          if ( (2 * v38) >> 1 != v38 )
            v39 = -1;
          if ( (*((_BYTE *)v32 + 3) & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(
              v3,
              (IN6_ADDR *)v32 + 1,
              *((_BYTE *)v32 + 2),
              v36,
              v39,
              1,
              (void *)&in6addr_any,
              0xDu);
            v34 = v71;
          }
          if ( (*((_BYTE *)v32 + 3) & 0x10) != 0 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, (char *)v32 + 16, v34, v36, v39);
        }
        v40 = *((unsigned __int8 *)v32 + 1);
        v32 += v40;
        v33 += -8 * v40;
      }
      while ( v33 );
      LOWORD(v30) = (_WORD)v58;
      v53 = (__m128i *)v32;
    }
    v41 = v62;
    v42 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v43 = (_WORD)v53 - (_WORD)v30;
    *(_DWORD *)(v3 + 480) = (v42 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v42) >> 1)) >> 8;
    v44 = *(_QWORD *)(v41 + 8);
    v45 = v43;
    v46 = *(_DWORD *)(v44 + 24) - v43;
    *(_DWORD *)(v44 + 24) = v45;
    *(_DWORD *)(v44 + 88) += v46;
    if ( (byte_1402339C8 & 0x10) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    v47[0] = 58;
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, *(_QWORD *)v47, 0LL);
    ++dword_1402275E8;
    ++dword_140227808;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 router advertisement packet (IPNG)");
    LogIcmpSendDrop(
      (int)&Ipv6Global,
      133,
      0,
      35,
      -1073741670,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      v3,
      0,
      0,
      -536854038);
  }
}
