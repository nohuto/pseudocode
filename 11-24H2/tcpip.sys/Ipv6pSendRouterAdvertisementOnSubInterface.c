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
  __int64 v27; // rdx
  __int16 v28; // r8
  unsigned int v29; // eax
  char v30; // cl
  _BYTE *v31; // r13
  __int16 v32; // di
  _BYTE *v33; // rbx
  __int16 v34; // di
  unsigned __int8 v35; // dl
  unsigned __int32 v36; // ecx
  int v37; // r14d
  bool v38; // zf
  unsigned __int32 v39; // ecx
  int v40; // r15d
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rdx
  unsigned __int16 v44; // ax
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // eax
  UCHAR *Address; // [rsp+30h] [rbp-B1h]
  char v49; // [rsp+68h] [rbp-79h]
  char v50; // [rsp+69h] [rbp-78h]
  unsigned __int16 v51; // [rsp+6Ch] [rbp-75h] BYREF
  ULONG v52; // [rsp+70h] [rbp-71h]
  int v53; // [rsp+74h] [rbp-6Dh] BYREF
  int v54[2]; // [rsp+78h] [rbp-69h] BYREF
  int v55; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v56; // [rsp+84h] [rbp-5Dh]
  __int64 v57; // [rsp+88h] [rbp-59h]
  __int64 v58; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v59; // [rsp+98h] [rbp-49h]
  UCHAR *v60; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE *v61; // [rsp+A8h] [rbp-39h]
  __int64 v62; // [rsp+B0h] [rbp-31h]
  __int64 v63; // [rsp+B8h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v66; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v70; // [rsp+160h] [rbp+7Fh]
  char v71; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v72; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v63 = 0LL;
  *(_QWORD *)v54 = 0LL;
  v57 = *(_QWORD *)(v3 + 48);
  v70 = *(unsigned __int8 *)(v57 + 2);
  v6 = *(_QWORD *)v3 + 256LL;
  v58 = 0LL;
  v62 = v6;
  LODWORD(v6) = *(_DWORD *)(a1 + 92);
  v60 = 0LL;
  v51 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_BYTE *)(v3 + 392);
  v8 = *(unsigned __int16 *)(v3 + 130);
  v53 = v6;
  v9 = (unsigned __int16)(v6 - 40);
  v10 = (v7 & 0x10) != 0;
  v49 = v10;
  if ( (int)IppNetAllocate(&v63, (PVOID *)v54, v8 + 40, v9) >= 0 )
  {
    v12 = *(_BYTE **)v54;
    v59 = *(_BYTE **)v54;
    **(_OWORD **)v54 = 0LL;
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
    v56 = v13;
    v17 = (4 * v15) | v15 & 2;
    v61 = v12 + 16;
    v18 = *(_QWORD *)(v3 + 48);
    LOWORD(v9) = v9 - 16;
    v19 = 32 * v17;
    v50 = v19;
    v52 = v9;
    v20 = v9;
    if ( (*(_DWORD *)(v18 + 28) & 0x210) == 0x10 && v70 )
    {
      v21 = v57;
      *v16 = 1;
      v12[17] = (unsigned __int16)(v70 + 2) >> 3;
      memmove(v12 + 18, (const void *)(v21 + 304), v70);
      v16 += (unsigned __int16)(v70 + 2);
      v61 = v16;
      v20 = v52 - (v70 + 2);
    }
    v22 = v62;
    *((_DWORD *)v16 + 1) = _byteswap_ulong(v53);
    LOWORD(v53) = v20 - 8;
    *(_QWORD *)v54 = v16 + 8;
    *(_DWORD *)v16 = 261;
    RtlAcquireScalableWriteLock(v22, &LockHandle);
    v55 = 1;
    v52 = 0;
    v65 = 0LL;
    v66 = 0LL;
    v71 = 0;
    do
    {
      LOWORD(Address) = 0;
      LODWORD(v57) = PtEnumOverTable(
                       *(_QWORD *)(v22 + 320),
                       0LL,
                       0LL,
                       (__int64)&v65,
                       0LL,
                       (__int64)Address,
                       (__int64)&v55,
                       (__int64)&v58);
      if ( !v55 )
      {
        break;
      }
      PtGetKey(v58, (__int64)&v60, (__int64)&v51);
      v23 = v58;
      v24 = v52;
      v25 = v58;
      do
      {
        v26 = *(_QWORD *)(v23 + 8) - 8LL;
        if ( (*(_BYTE *)(v23 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((_BYTE **)v54, (unsigned __int16 *)&v53, v3, v49, v23, v60, v51) )
        {
          v71 = 1;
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
      v13 = v56;
      v16 = v61;
      v52 = v24;
      v19 = v50;
      if ( (_DWORD)v57 == -1073741197 )
      {
        break;
      }
      v22 = v62;
    }
    while ( (_WORD)v53 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v28 = 8;
    if ( v71 )
    {
      if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
      {
        v13 = *(_DWORD *)(v3 + 772);
        if ( v52 < v13 )
        {
          v13 = v52;
        }
      }
    }
    if ( v13 )
    {
      v29 = IppTicksToSeconds(v13, v27, 8LL);
      if ( v29 > 0xFFFF )
      {
        LOWORD(v29) = -1;
      }
      if ( v14 > 16 )
      {
        v30 = v14 <= 256 ? 0 : 0x18;
      }
      else
      {
        v30 = v28;
      }
      v31 = v59;
      v19 |= v30;
      *((_WORD *)v59 + 3) = __ROR2__(v29, 8);
    }
    else
    {
      v31 = v59;
    }
    v32 = LOWORD(v54[0]) - (_WORD)v16;
    v31[5] = v19;
    v33 = v16 + 8;
    *(_QWORD *)v54 = v16 + 8;
    v34 = v32 - v28;
    if ( v34 )
    {
      do
      {
        if ( *v33 == 3 )
        {
          v35 = v33[15];
          v36 = _byteswap_ulong(*((_DWORD *)v33 + 1));
          v72 = v35;
          v37 = 2 * v36;
          v38 = (2 * v36) >> 1 == v36;
          v39 = _byteswap_ulong(*((_DWORD *)v33 + 2));
          if ( !v38 )
          {
            v37 = -1;
          }
          v40 = 2 * v39;
          if ( (2 * v39) >> 1 != v39 )
          {
            v40 = -1;
          }
          if ( (v33[3] & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, (IN6_ADDR *)v33 + 1, v33[2], v37, v40, 1, (void *)&in6addr_any, 13);
            v35 = v72;
          }
          if ( (v33[3] & 0x10) != 0 )
          {
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, v33 + 16, v35, v37, v40);
          }
        }
        v41 = (unsigned __int8)v33[1];
        v33 += 8 * v41;
        v34 += -8 * v41;
      }
      while ( v34 );
      LOWORD(v31) = (_WORD)v59;
      *(_QWORD *)v54 = v33;
    }
    v42 = v63;
    v43 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v44 = LOWORD(v54[0]) - (_WORD)v31;
    *(_DWORD *)(v3 + 480) = (v43 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v43) >> 1)) >> 8;
    v45 = *(_QWORD *)(v42 + 8);
    v46 = v44;
    v47 = *(_DWORD *)(v45 + 24) - v44;
    *(_DWORD *)(v45 + 24) = v46;
    *(_DWORD *)(v45 + 88) += v47;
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
