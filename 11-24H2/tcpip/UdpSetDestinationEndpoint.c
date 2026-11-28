/*
 * XREFs of UdpSetDestinationEndpoint @ 0x14001FF50
 * Callers:
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7AF0 (UdpConnectRedirectCallbackContinue.c)
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14013D180 (UdpConnectRedirectObsolete.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     UdpCacheDefaultUsoInformation @ 0x140020664 (UdpCacheDefaultUsoInformation.c)
 *     IpNlpChecksumDatagram @ 0x140020740 (IpNlpChecksumDatagram.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     RssHashComputeToeplitzPortHash @ 0x1400267B0 (RssHashComputeToeplitzPortHash.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     InetValidateLocalAddressAf @ 0x1400E9E70 (InetValidateLocalAddressAf.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int16 *a2, char a3)
{
  unsigned int v5; // edi
  KSPIN_LOCK v6; // r13
  KSPIN_LOCK v7; // r14
  int v8; // ebx
  __int64 v9; // r15
  KSPIN_LOCK v10; // rdx
  _DWORD *v11; // r8
  KSPIN_LOCK v12; // r9
  int v13; // ebx
  KSPIN_LOCK v14; // r10
  KSPIN_LOCK v15; // rcx
  __int16 v16; // dx
  __int16 v17; // ax
  KSPIN_LOCK v18; // rax
  int v19; // ebx
  __int64 *v20; // r8
  __int64 (__fastcall *v21)(__int64 *, __int64); // rax
  int v22; // r9d
  int v23; // ebx
  int v24; // eax
  __int64 (__fastcall *v25)(KSPIN_LOCK *); // rax
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 (__fastcall *v30)(__int64, __int64, _QWORD); // rax
  int v31; // eax
  int v32; // eax
  bool v33; // zf
  int v34; // ecx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(KSPIN_LOCK *); // rax
  __int16 v37; // ax
  __int64 v38; // rcx
  unsigned int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rbx
  __int16 *v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  KSPIN_LOCK v46; // rax
  unsigned __int16 v47[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v48; // [rsp+24h] [rbp-DCh]
  unsigned int v49; // [rsp+26h] [rbp-DAh]
  int v50; // [rsp+2Ch] [rbp-D4h]
  KSPIN_LOCK v51; // [rsp+30h] [rbp-D0h]
  int v52; // [rsp+38h] [rbp-C8h]
  int v53; // [rsp+3Ch] [rbp-C4h]
  _DWORD *v54; // [rsp+40h] [rbp-C0h]
  KSPIN_LOCK v55; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK v56; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v57; // [rsp+58h] [rbp-A8h]
  _DWORD *v58; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v59; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h]
  _QWORD *v61; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v65; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v67[20]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v68[18]; // [rsp+160h] [rbp+60h] BYREF

  v48 = a3;
  v5 = 0;
  v58 = 0LL;
  v55 = 0LL;
  v6 = 0LL;
  v57 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v47[0] = 0;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v68, 0, 0x88uLL);
  v50 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (SpinLock[3] & 1) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221226041LL;
  }
  if ( !a2 )
    goto LABEL_39;
  v10 = SpinLock[13];
  v47[0] = a2[1];
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 24) == 1 )
    {
      v9 = InetValidateLocalAddressAf(SpinLock[14]);
      if ( !v9 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225793LL;
      }
    }
  }
  v11 = (_DWORD *)SpinLock[10];
  v12 = SpinLock[5];
  v13 = SpinLock[3] & 0x20;
  v14 = SpinLock[14];
  v15 = SpinLock[9];
  v16 = *a2;
  HIWORD(v49) = a2[1];
  LOWORD(v49) = *((_WORD *)SpinLock + 84);
  v17 = *((_WORD *)SpinLock + 87);
  v51 = v12;
  v56 = v14;
  v54 = v11;
  v65 = v15;
  if ( !v11 )
  {
    v23 = -1073741808;
    goto LABEL_31;
  }
  if ( !v17 || v13 )
  {
    if ( v16 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 4)) )
    {
      if ( v13 || *(_WORD *)(v14 + 24) != v16 )
        goto LABEL_84;
      v18 = (KSPIN_LOCK)(a2 + 4);
      v7 = v14;
      if ( v16 == 23 )
        goto LABEL_14;
      goto LABEL_13;
    }
    if ( v13 )
    {
      v7 = v14;
    }
    else
    {
      v44 = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
      v11 = v54;
      v43 = a2 + 4;
      v12 = v51;
      v7 = v44;
      v14 = v56;
    }
    if ( *a2 != 23 )
      v43 = a2 + 2;
    v18 = (KSPIN_LOCK)(v43 + 6);
  }
  else
  {
    if ( v17 == v16 && (v17 != 23 || !(unsigned __int8)INETADDR_ISV4MAPPED(a2)) )
      v7 = v14;
    if ( v16 != 23 )
    {
LABEL_13:
      v18 = (KSPIN_LOCK)(a2 + 2);
      goto LABEL_14;
    }
    v18 = (KSPIN_LOCK)(a2 + 4);
  }
LABEL_14:
  v51 = v18;
  if ( !v7 )
  {
LABEL_84:
    v23 = -1073741305;
    goto LABEL_31;
  }
  v52 = *v11;
  if ( v13 || v14 != v7 )
    v54 = 0LL;
  if ( SpinLock != (PKSPIN_LOCK)-232LL )
  {
    if ( v12 == v7 )
    {
      v6 = SpinLock[29];
    }
    else if ( v7 == SpinLock[32] )
    {
      v6 = SpinLock[31];
    }
  }
  if ( *a2 == 23 )
    v19 = *((_DWORD *)a2 + 6);
  else
    v19 = 0;
  v53 = dword_140232690;
  memset(v67, 0, sizeof(v67));
  v67[8] = v51;
  v67[2] = v6;
  LODWORD(v67[3]) = 0;
  v67[4] = 0LL;
  LODWORD(v67[7]) = v19;
  if ( v54 )
    v67[0] = v54;
  else
    LODWORD(v67[1]) = v52;
  if ( v9 )
  {
    v67[9] = v9;
  }
  else
  {
    v67[11] = 0LL;
    LODWORD(v67[10]) = scopeid_unspecified;
  }
  v20 = *(__int64 **)(v7 + 40);
  v67[19] = __PAIR64__(v49, v53);
  v67[16] = v65;
  v21 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v7 + 48) + 64LL);
  if ( v21 == IpNlpJoinPath )
  {
    if ( v67[15] )
    {
      IppReferencePath(v67[15]);
      v6 = v67[15];
      v23 = v22;
      goto LABEL_31;
    }
    v24 = IppJoinPath(*v20, (__int64)v67);
  }
  else
  {
    v24 = v21(v20, (__int64)v67);
  }
  v6 = v67[15];
  v23 = v24;
  if ( v24 < 0 && v7 != v56 )
    InetDereferenceAf(v7);
LABEL_31:
  v5 = v23;
  if ( v23 >= 0 )
  {
    v59 = v6;
    v62 = 0LL;
    v60 = 0LL;
    v61 = v68;
    v25 = *(__int64 (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v7 + 48) + 80LL);
    if ( (char *)v25 == (char *)IpNlpQueryPathInformation )
      v26 = IpNlpQueryPathInformation(&v59);
    else
      v26 = v25(&v59);
    v27 = v50;
    v28 = *((unsigned __int16 *)SpinLock + 84);
    if ( v26 >= 0 )
      v27 = v62;
    v50 = v27;
    v29 = *(unsigned __int16 *)(v7 + 24);
    v30 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))*((_QWORD *)UdpRssHash + 1);
    if ( v30 == RssHashComputeToeplitzPortHash )
      v31 = RssHashComputeToeplitzPortHash(v29, v28, v47[0]);
    else
      v31 = v30(v29, v28, v47[0]);
    v8 = *(_DWORD *)(v6 + 12) ^ v31;
LABEL_39:
    v58 = (_DWORD *)SpinLock[37];
    v55 = SpinLock[39];
    v57 = SpinLock[38];
    *((_WORD *)SpinLock + 140) = v47[0];
    SpinLock[37] = v6;
    SpinLock[39] = v7;
    *((_DWORD *)SpinLock + 71) = v8;
    if ( a2 )
    {
      SpinLock[38] = v68[14];
      *((_DWORD *)SpinLock + 72) = HIDWORD(v68[15]);
      v32 = (LOBYTE(v68[15]) != 0 ? 0x200000 : 0) | SpinLock[3] & 0xFFDFFFFF;
      v33 = v50 == 0;
      *((_DWORD *)SpinLock + 6) = v32;
      if ( !v33 || *(_WORD *)(v7 + 24) == 23 && BYTE1(v68[15]) )
        v34 = 0x400000;
      else
        v34 = 0;
      *((_DWORD *)SpinLock + 6) = v34 | v32 & 0xFFBFFFFF;
      UdpCacheDefaultUsoInformation(SpinLock);
      v59 = *(_QWORD *)(v7 + 40);
      v35 = *(_QWORD *)v6;
      v64 = 0LL;
      v63 = 17LL;
      v60 = 0LL;
      v61 = **(_QWORD ***)(v35 + 16);
      v62 = *(_QWORD *)(v6 + 16);
      v36 = *(__int64 (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v7 + 48) + 8LL);
      if ( (char *)v36 == (char *)IpNlpChecksumDatagram )
        v37 = IpNlpChecksumDatagram(&v59);
      else
        v37 = v36(&v59);
      v38 = *((unsigned int *)SpinLock + 81);
      *((_WORD *)SpinLock + 141) = v37;
      v39 = RtlCompute37Hash(v38, *(_QWORD *)(*(_QWORD *)v6 + 16LL), *(unsigned __int16 *)(SpinLock[39] + 72));
      *((_DWORD *)SpinLock + 80) = v39;
      v40 = RtlCompute37Hash(v39, v6 + 16, *(unsigned __int16 *)(SpinLock[39] + 72));
      *((_DWORD *)SpinLock + 80) = v40;
      *((_DWORD *)SpinLock + 80) = RtlCompute37Hash(v40, v47, 2LL);
    }
    else
    {
      SpinLock[38] = 0LL;
      SpinLock[36] = 0LL;
    }
    if ( v9 )
    {
      v46 = SpinLock[13];
      if ( v9 != v46 )
      {
        SpinLock[13] = v9;
        v9 = v46;
      }
    }
    if ( a2 && v48 )
    {
      *((_DWORD *)SpinLock + 6) |= 0x800u;
    }
    else
    {
      v45 = *((_DWORD *)SpinLock + 6);
      if ( (v45 & 0x800) != 0 )
        *((_DWORD *)SpinLock + 6) = v45 & 0xFFFFF7FF;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v41 = v55;
  if ( v57 )
    InetDereferenceNextHopAf(v55);
  if ( v58 )
  {
    InetLeavePathAf(v41, v58);
    InetDereferenceAf(v41);
  }
  if ( v9 )
    InetDereferenceLocalAddressAf(SpinLock[14], v9);
  return v5;
}
