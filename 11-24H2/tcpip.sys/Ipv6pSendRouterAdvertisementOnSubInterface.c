/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface
 * Callers:
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppNetAllocate
 *     IppSendDirect
 *     IppTicksToSeconds
 *     IppTraceNeighborDiscovery
 *     Ipv6pAdvertiseRoute
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  char v7; // bl
  int v8; // r8d
  ULONG v9; // edi
  bool v10; // bl
  __int64 v11; // r8
  _BYTE *v12; // r13
  unsigned int v13; // r14d
  int v14; // r12d
  char v15; // al
  _BYTE *v16; // r15
  char v17; // bl
  __int64 v18; // rax
  char v19; // bl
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
  _BYTE *v30; // r13
  __int16 v31; // di
  _BYTE *v32; // rbx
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
  UCHAR *Address; // [rsp+30h] [rbp-B1h]
  char v48; // [rsp+68h] [rbp-79h]
  char v49; // [rsp+69h] [rbp-78h]
  unsigned __int16 v50; // [rsp+6Ch] [rbp-75h] BYREF
  ULONG v51; // [rsp+70h] [rbp-71h]
  int v52; // [rsp+74h] [rbp-6Dh] BYREF
  int v53[2]; // [rsp+78h] [rbp-69h] BYREF
  int v54; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v55; // [rsp+84h] [rbp-5Dh]
  __int64 v56; // [rsp+88h] [rbp-59h]
  __int64 v57; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v58; // [rsp+98h] [rbp-49h]
  UCHAR *v59; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE *v60; // [rsp+A8h] [rbp-39h]
  __int64 v61; // [rsp+B0h] [rbp-31h]
  __int64 v62; // [rsp+B8h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v65; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v71; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v62 = 0LL;
  *(_QWORD *)v53 = 0LL;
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
  if ( (int)IppNetAllocate(&v62, (PVOID *)v53, v8 + 40, v9) >= 0 )
  {
    v12 = *(_BYTE **)v53;
    v58 = *(_BYTE **)v53;
    **(_OWORD **)v53 = 0LL;
    *v12 = -122;
    v12[4] = *(_BYTE *)(v3 + 448);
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
    v16 = v12 + 16;
    v55 = v13;
    v17 = (4 * v15) | v15 & 2;
    v60 = v12 + 16;
    v18 = *(_QWORD *)(v3 + 48);
    LOWORD(v9) = v9 - 16;
    v19 = 32 * v17;
    v49 = v19;
    v51 = v9;
    v20 = v9;
    if ( (*(_DWORD *)(v18 + 28) & 0x210) == 0x10 && v69 )
    {
      v21 = v56;
      *v16 = 1;
      v12[17] = (unsigned __int16)(v69 + 2) >> 3;
      memmove(v12 + 18, (const void *)(v21 + 304), v69);
      v16 += (unsigned __int16)(v69 + 2);
      v60 = v16;
      v20 = v51 - (v69 + 2);
    }
    v22 = v61;
    *((_DWORD *)v16 + 1) = _byteswap_ulong(v52);
    LOWORD(v52) = v20 - 8;
    *(_QWORD *)v53 = v16 + 8;
    *(_DWORD *)v16 = 261;
    RtlAcquireScalableWriteLock(v22, &LockHandle);
    v54 = 1;
    v51 = 0;
    v64 = 0LL;
    v65 = 0LL;
    v70 = 0;
    do
    {
      LOWORD(Address) = 0;
      LODWORD(v56) = PtEnumOverTable(
                       *(_QWORD *)(v22 + 320),
                       0LL,
                       0LL,
                       (__int64)&v64,
                       0LL,
                       (__int64)Address,
                       (__int64)&v54,
                       (__int64)&v57);
      if ( !v54 )
      {
        break;
      }
      PtGetKey(v57, (__int64)&v59, (__int64)&v50);
      v23 = v57;
      v24 = v51;
      v25 = v57;
      do
      {
        v26 = *(_QWORD *)(v23 + 8) - 8LL;
        if ( (*(_BYTE *)(v23 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((_BYTE **)v53, (unsigned __int16 *)&v52, v3, v48, v23, v59, v50) )
        {
          v70 = 1;
          if ( *(_DWORD *)(v23 + 112) > v24 )
          {
            v24 = *(_DWORD *)(v23 + 112);
          }
          if ( *(_DWORD *)(v23 + 124) < (unsigned int)v14 )
          {
            v14 = *(_DWORD *)(v23 + 124);
          }
        }
        v23 = v26;
      }
      while ( v26 != v25 );
      v13 = v55;
      v16 = v60;
      v51 = v24;
      v19 = v49;
      if ( (_DWORD)v56 == -1073741197 )
      {
        break;
      }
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
        {
          v13 = v51;
        }
      }
    }
    if ( v13 )
    {
      v28 = IppTicksToSeconds(v13);
      if ( v28 > 0xFFFF )
      {
        LOWORD(v28) = -1;
      }
      if ( v14 > 16 )
      {
        v29 = v14 <= 256 ? 0 : 0x18;
      }
      else
      {
        v29 = v27;
      }
      v30 = v58;
      v19 |= v29;
      *((_WORD *)v58 + 3) = __ROR2__(v28, 8);
    }
    else
    {
      v30 = v58;
    }
    v31 = LOWORD(v53[0]) - (_WORD)v16;
    v30[5] = v19;
    v32 = v16 + 8;
    *(_QWORD *)v53 = v16 + 8;
    v33 = v31 - v27;
    if ( v33 )
    {
      do
      {
        if ( *v32 == 3 )
        {
          v34 = v32[15];
          v35 = _byteswap_ulong(*((_DWORD *)v32 + 1));
          v71 = v34;
          v36 = 2 * v35;
          v37 = (2 * v35) >> 1 == v35;
          v38 = _byteswap_ulong(*((_DWORD *)v32 + 2));
          if ( !v37 )
          {
            v36 = -1;
          }
          v39 = 2 * v38;
          if ( (2 * v38) >> 1 != v38 )
          {
            v39 = -1;
          }
          if ( (v32[3] & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, (IN6_ADDR *)v32 + 1, v32[2], v36, v39, 1, (void *)&in6addr_any, 13);
            v34 = v71;
          }
          if ( (v32[3] & 0x10) != 0 )
          {
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, v32 + 16, v34, v36, v39);
          }
        }
        v40 = (unsigned __int8)v32[1];
        v32 += 8 * v40;
        v33 += -8 * v40;
      }
      while ( v33 );
      LOWORD(v30) = (_WORD)v58;
      *(_QWORD *)v53 = v32;
    }
    v41 = v62;
    v42 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v43 = LOWORD(v53[0]) - (_WORD)v30;
    *(_DWORD *)(v3 + 480) = (v42 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v42) >> 1)) >> 8;
    v44 = *(_QWORD *)(v41 + 8);
    v45 = v43;
    v46 = *(_DWORD *)(v44 + 24) - v43;
    *(_DWORD *)(v44 + 24) = v45;
    *(_DWORD *)(v44 + 88) += v46;
    if ( (unk_1402339C8 & 0x10) != 0 )
    {
      IppTraceNeighborDiscovery(v3, **(const void ***)(a2 + 16), a3, 17);
    }
    LODWORD(Address) = 58;
    IppSendDirect(v3, a1, 0LL, a2, a3, Address, 0LL);
    ++dword_1402275E8;
    ++dword_140227808;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 router advertisement packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      133,
      0,
      35,
      154,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      (_DWORD *)v3,
      0LL,
      0,
      -536854038);
  }
}
