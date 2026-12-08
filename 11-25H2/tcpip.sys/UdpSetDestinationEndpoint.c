/*
 * XREFs of UdpSetDestinationEndpoint
 * Callers:
 *     UdpConnectRedirect
 *     UdpConnectRedirectCallbackContinue
 *     UdpConnectRedirectObsolete
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _IppReferencePath
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetFindAndReferenceAf
 *     InetLeavePathAf
 *     InetValidateLocalAddressAf
 *     IpNlpChecksumDatagram
 *     IpNlpQueryPathInformation
 *     IppJoinPath
 *     memset
 *     RssHashComputeToeplitzPortHash
 *     UdpCacheDefaultUsoInformation
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, SOCKADDR *a, char a3)
{
  unsigned int v5; // edi
  KSPIN_LOCK v6; // r13
  __int64 v7; // r14
  int v8; // ebx
  PVOID *v9; // r15
  __int64 v10; // rdx
  _DWORD *v11; // r8
  KSPIN_LOCK v12; // r9
  int v13; // ebx
  KSPIN_LOCK v14; // r10
  KSPIN_LOCK v15; // rcx
  ADDRESS_FAMILY sa_family; // dx
  __int16 v17; // ax
  CHAR *v18; // rax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 *v21; // r8
  __int64 (__fastcall *v22)(__int64 *, __int64); // rax
  int v23; // r9d
  int v24; // ebx
  int v25; // eax
  __int64 (__fastcall *v26)(__int64); // rax
  int PathInformation; // eax
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(__int16, __int16, __int16); // rax
  int v32; // eax
  int v33; // eax
  bool v34; // zf
  int v35; // ecx
  __int64 v36; // rax
  __int64 (__fastcall *v37)(__int64); // rax
  __int16 v38; // ax
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // eax
  __int64 v42; // rbx
  CHAR *v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  KSPIN_LOCK v47; // rax
  unsigned __int16 v48[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v49; // [rsp+24h] [rbp-DCh]
  unsigned int v50; // [rsp+26h] [rbp-DAh]
  int v51; // [rsp+2Ch] [rbp-D4h]
  KSPIN_LOCK v52; // [rsp+30h] [rbp-D0h]
  int v53; // [rsp+38h] [rbp-C8h]
  int v54; // [rsp+3Ch] [rbp-C4h]
  _DWORD *v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK v57; // [rsp+50h] [rbp-B0h]
  volatile signed __int64 *v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v60; // [rsp+68h] [rbp-98h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h]
  _QWORD *v62; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+80h] [rbp-80h]
  __int64 v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v66; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v68[20]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v69[18]; // [rsp+160h] [rbp+60h] BYREF

  v49 = a3;
  v5 = 0;
  v59 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v58 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v48[0] = 0;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v69, 0, 0x88uLL);
  v51 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  if ( (SpinLock[3] & 1) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221226041LL;
  }
  if ( !a )
  {
    goto LABEL_39;
  }
  v10 = SpinLock[13];
  v48[0] = *(_WORD *)a->sa_data;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 24) == 1 )
    {
      v9 = InetValidateLocalAddressAf(SpinLock[14], v10);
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
  sa_family = a->sa_family;
  HIWORD(v50) = *(_WORD *)a->sa_data;
  LOWORD(v50) = *((_WORD *)SpinLock + 84);
  v17 = *((_WORD *)SpinLock + 87);
  v52 = v12;
  v57 = v14;
  v55 = v11;
  v66 = v15;
  if ( !v11 )
  {
    v24 = -1073741808;
    goto LABEL_31;
  }
  if ( !v17 || v13 )
  {
    if ( sa_family != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&a->sa_data[6]) )
    {
      if ( v13 || *(_WORD *)(v14 + 24) != sa_family )
      {
        goto LABEL_84;
      }
      v18 = &a->sa_data[6];
      v7 = v14;
      if ( sa_family == 23 )
      {
        goto LABEL_14;
      }
      goto LABEL_13;
    }
    if ( v13 )
    {
      v7 = v14;
    }
    else
    {
      v45 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
      v11 = v55;
      v44 = &a->sa_data[6];
      v12 = v52;
      v7 = v45;
      v14 = v57;
    }
    if ( a->sa_family != 23 )
    {
      v44 = &a->sa_data[2];
    }
    v18 = v44 + 12;
  }
  else
  {
    if ( v17 == sa_family && (v17 != 23 || !INETADDR_ISV4MAPPED(a)) )
    {
      v7 = v14;
    }
    if ( sa_family != 23 )
    {
LABEL_13:
      v18 = &a->sa_data[2];
      goto LABEL_14;
    }
    v18 = &a->sa_data[6];
  }
LABEL_14:
  v52 = (KSPIN_LOCK)v18;
  if ( !v7 )
  {
LABEL_84:
    v24 = -1073741305;
    goto LABEL_31;
  }
  v53 = *v11;
  if ( v13 || v14 != v7 )
  {
    v55 = 0LL;
  }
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
  if ( a->sa_family == 23 )
  {
    v19 = *(_DWORD *)&a[1].sa_data[6];
  }
  else
  {
    v19 = 0;
  }
  v54 = dword_140232570;
  memset(v68, 0, sizeof(v68));
  v68[8] = v52;
  v68[2] = v6;
  LODWORD(v68[3]) = 0;
  v68[4] = 0LL;
  LODWORD(v68[7]) = v19;
  if ( v55 )
  {
    v68[0] = v55;
  }
  else
  {
    LODWORD(v68[1]) = v53;
  }
  if ( v9 )
  {
    v68[9] = v9;
  }
  else
  {
    v68[11] = 0LL;
    LODWORD(v68[10]) = scopeid_unspecified;
  }
  v21 = *(__int64 **)(v7 + 40);
  v68[19] = __PAIR64__(v50, v54);
  v68[16] = v66;
  v22 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v7 + 48) + 64LL);
  if ( v22 == IpNlpJoinPath )
  {
    if ( v68[15] )
    {
      IppReferencePath(v68[15], v20, v21);
      v6 = v68[15];
      v24 = v23;
      goto LABEL_31;
    }
    v25 = IppJoinPath(*v21, (__int64)v68);
  }
  else
  {
    v25 = v22(v21, (__int64)v68);
  }
  v6 = v68[15];
  v24 = v25;
  if ( v25 < 0 && v7 != v57 )
  {
    InetDereferenceAf(v7);
  }
LABEL_31:
  v5 = v24;
  if ( v24 >= 0 )
  {
    v60 = v6;
    v63 = 0LL;
    v61 = 0LL;
    v62 = v69;
    v26 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v7 + 48) + 80LL);
    if ( v26 == IpNlpQueryPathInformation )
    {
      PathInformation = IpNlpQueryPathInformation((__int64)&v60);
    }
    else
    {
      PathInformation = v26((__int64)&v60);
    }
    v28 = v51;
    v29 = *((unsigned __int16 *)SpinLock + 84);
    if ( PathInformation >= 0 )
    {
      v28 = v63;
    }
    v51 = v28;
    v30 = *(unsigned __int16 *)(v7 + 24);
    v31 = (__int64 (__fastcall *)(__int16, __int16, __int16))*((_QWORD *)UdpRssHash + 1);
    if ( v31 == RssHashComputeToeplitzPortHash )
    {
      v32 = RssHashComputeToeplitzPortHash(v30, v29, v48[0]);
    }
    else
    {
      v32 = v31(v30, v29, v48[0]);
    }
    v8 = *(_DWORD *)(v6 + 12) ^ v32;
LABEL_39:
    v59 = SpinLock[37];
    v56 = SpinLock[39];
    v58 = (volatile signed __int64 *)SpinLock[38];
    *((_WORD *)SpinLock + 140) = v48[0];
    SpinLock[37] = v6;
    SpinLock[39] = v7;
    *((_DWORD *)SpinLock + 71) = v8;
    if ( a )
    {
      SpinLock[38] = v69[14];
      *((_DWORD *)SpinLock + 72) = HIDWORD(v69[15]);
      v33 = (LOBYTE(v69[15]) != 0 ? 0x200000 : 0) | SpinLock[3] & 0xFFDFFFFF;
      v34 = v51 == 0;
      *((_DWORD *)SpinLock + 6) = v33;
      if ( !v34 || *(_WORD *)(v7 + 24) == 23 && BYTE1(v69[15]) )
      {
        v35 = 0x400000;
      }
      else
      {
        v35 = 0;
      }
      *((_DWORD *)SpinLock + 6) = v35 | v33 & 0xFFBFFFFF;
      UdpCacheDefaultUsoInformation((__int64)SpinLock);
      v60 = *(_QWORD *)(v7 + 40);
      v36 = *(_QWORD *)v6;
      v65 = 0LL;
      v64 = 17LL;
      v61 = 0LL;
      v62 = **(_QWORD ***)(v36 + 16);
      v63 = *(_QWORD *)(v6 + 16);
      v37 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v7 + 48) + 8LL);
      if ( v37 == IpNlpChecksumDatagram )
      {
        v38 = IpNlpChecksumDatagram((__int64)&v60);
      }
      else
      {
        v38 = v37((__int64)&v60);
      }
      v39 = *((unsigned int *)SpinLock + 81);
      *((_WORD *)SpinLock + 141) = v38;
      v40 = RtlCompute37Hash(v39, *(_QWORD *)(*(_QWORD *)v6 + 16LL), *(unsigned __int16 *)(SpinLock[39] + 72));
      *((_DWORD *)SpinLock + 80) = v40;
      v41 = RtlCompute37Hash(v40, v6 + 16, *(unsigned __int16 *)(SpinLock[39] + 72));
      *((_DWORD *)SpinLock + 80) = v41;
      *((_DWORD *)SpinLock + 80) = RtlCompute37Hash(v41, (__int64)v48, 2LL);
    }
    else
    {
      SpinLock[38] = 0LL;
      SpinLock[36] = 0LL;
    }
    if ( v9 )
    {
      v47 = SpinLock[13];
      if ( v9 != (PVOID *)v47 )
      {
        SpinLock[13] = (KSPIN_LOCK)v9;
        v9 = (PVOID *)v47;
      }
    }
    if ( a && v49 )
    {
      *((_DWORD *)SpinLock + 6) |= 0x800u;
    }
    else
    {
      v46 = *((_DWORD *)SpinLock + 6);
      if ( (v46 & 0x800) != 0 )
      {
        *((_DWORD *)SpinLock + 6) = v46 & 0xFFFFF7FF;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v42 = v56;
  if ( v58 )
  {
    InetDereferenceNextHopAf(v56, v58);
  }
  if ( v59 )
  {
    InetLeavePathAf(v42, v59);
    InetDereferenceAf(v42);
  }
  if ( v9 )
  {
    InetDereferenceLocalAddressAf(SpinLock[14], (__int64)v9);
  }
  return v5;
}
