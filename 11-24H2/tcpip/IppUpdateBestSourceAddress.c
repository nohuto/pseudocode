/*
 * XREFs of IppUpdateBestSourceAddress @ 0x140053FB0
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x140053370 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053BD0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     CommonPrefixLength @ 0x140078A40 (CommonPrefixLength.c)
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer @ 0x14010A294 (McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        __int128 *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10,
        char a11)
{
  unsigned int v13; // ebx
  char *v14; // r12
  IN6_ADDR *v15; // rdi
  int v16; // eax
  int v17; // ecx
  KIRQL v18; // r14
  char *v19; // r10
  __int64 v20; // r11
  unsigned int v21; // eax
  char *v22; // r8
  IN6_ADDR *v23; // r9
  UCHAR v24; // dl
  char v25; // cl
  unsigned __int64 v26; // r12
  unsigned int v27; // r8d
  unsigned __int64 v28; // r12
  int v29; // ecx
  int v30; // edx
  int v31; // r9d
  BOOL v32; // esi
  unsigned int v33; // r14d
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // r8
  __int64 *v37; // r10
  __int64 v38; // rbx
  __int16 v39; // di
  __int64 v40; // rax
  __int128 *v41; // r8
  UCHAR v42; // al
  char v43; // dl
  int v44; // ecx
  int v45; // r8d
  char v46; // r10
  int v48; // ecx
  int v49; // r8d
  int v50; // eax
  __int64 v51; // r11
  __int64 v52; // r8
  __int64 v53; // rsi
  int v54; // ebx
  const void *v55; // rdi
  const void *v56; // rdx
  const void *v57; // rdx
  bool v58; // si
  char v59; // r8
  char v60; // dl
  bool v61; // zf
  UCHAR v62; // al
  char v63; // dl
  int v64; // ecx
  int v65; // r8d
  char v66; // r10
  __int64 v67; // rbx
  __int64 v68; // rax
  __int16 v69; // di
  _DWORD *v70; // rsi
  UCHAR v71; // al
  char v72; // dl
  int v73; // ecx
  int v74; // r8d
  char v75; // r10
  UCHAR v76; // al
  char v77; // dl
  int v78; // ecx
  int v79; // r8d
  char v80; // r10
  unsigned int v81; // eax
  __int64 v82; // r8
  void *Hop; // rdi
  unsigned int v84; // ebx
  unsigned int v85; // eax
  bool v88; // [rsp+80h] [rbp-88h]
  _DWORD *v89; // [rsp+88h] [rbp-80h]
  __int64 v90; // [rsp+88h] [rbp-80h]
  __int64 v93; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  IN6_ADDR v95; // [rsp+C0h] [rbp-48h] BYREF
  _OWORD v96[8]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v97[8]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v98[8]; // [rsp+1D8h] [rbp+D0h] BYREF

  v93 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v13 = Size;
  v14 = 0LL;
  v15 = **(IN6_ADDR ***)(a1 + 16);
  v95 = 0LL;
  if ( (_DWORD)Size != 16 )
  {
    v16 = *(_DWORD *)v15->u.Byte;
    v17 = *(_DWORD *)v15->u.Byte >> 8;
    v15 = &v95;
    v95 = in6addr_v4mappedprefix;
    v95.u.Byte[13] = v17;
    v95.u.Byte[12] = v16;
    v95.u.Byte[15] = HIBYTE(v16);
    v95.u.Byte[14] = BYTE2(v16);
  }
  v18 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022FBA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FBA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_14022FBA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_14022FBB0 )
    goto LABEL_17;
  v19 = (char *)Src;
  v20 = (unsigned int)dword_14022FBB0;
  do
  {
    v21 = *((_DWORD *)v19 + 4);
    v22 = v19;
    v23 = v15;
    while ( v21 > 8 )
    {
      v24 = v23->u.Byte[0];
      v23 = (IN6_ADDR *)((char *)v23 + 1);
      v25 = *v22++;
      if ( v24 != v25 )
        goto LABEL_15;
      v21 -= 8;
    }
    if ( (!v21 || v23->u.Byte[0] >> (8 - v21) == (unsigned __int8)*v22 >> (8 - v21))
      && (!v14 || *((_DWORD *)v14 + 4) < *((_DWORD *)v19 + 4)) )
    {
      v14 = v19;
    }
LABEL_15:
    v19 += 28;
    --v20;
  }
  while ( v20 );
  if ( !v14 )
LABEL_17:
    v14 = (char *)&NullPrefixPolicy;
  v26 = *(_QWORD *)(v14 + 20);
  _InterlockedDecrement(&dword_14022FBA8);
  KeLowerIrql(v18);
  v27 = 0;
  v28 = HIDWORD(v26);
  while ( 1 )
  {
    if ( v27 == (_DWORD)Size )
    {
      v33 = 8 * v27;
      v32 = 1;
      goto LABEL_27;
    }
    v29 = *(unsigned __int8 *)(v27 + **(_QWORD **)(a1 + 16));
    v30 = *((unsigned __int8 *)Buf1 + v27);
    if ( (_BYTE)v30 != (_BYTE)v29 )
      break;
    ++v27;
  }
  v31 = 0;
  v32 = 1;
  if ( ((v29 ^ v30) & 0x80u) == 0 )
  {
    do
      ++v31;
    while ( ((1 << (7 - v31)) & v30) == ((1 << (7 - v31)) & v29) );
  }
  v33 = v31 + 8 * v27;
LABEL_27:
  v34 = *a2;
  v35 = 8 * Size;
  if ( !*a2 )
  {
    v32 = v33 == v35;
LABEL_29:
    v36 = a1;
LABEL_30:
    v37 = a2;
    goto LABEL_31;
  }
  if ( v33 == v35 )
    goto LABEL_29;
  v48 = *(_DWORD *)(*(_QWORD *)(v34 + 16) + 8LL) >> 28;
  v49 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) >> 28;
  if ( v48 != v49 )
  {
    v37 = a2;
    v32 = 0;
    if ( v48 < (unsigned int)v49 )
    {
      if ( v48 < a6 )
      {
LABEL_64:
        v36 = a1;
        goto LABEL_31;
      }
      goto LABEL_67;
    }
    if ( a6 > v49 )
      goto LABEL_67;
    v36 = a1;
    goto LABEL_31;
  }
  v36 = a1;
  v50 = *(_DWORD *)(v34 + 104);
  if ( v50 != *(_DWORD *)(a1 + 104) )
  {
    v32 = 0;
    if ( v50 < *(_DWORD *)(a1 + 104) )
      goto LABEL_30;
    v37 = a2;
    goto LABEL_67;
  }
  v51 = a9;
  v52 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v34 + 8) == a9) != (v52 == a9) )
  {
    v37 = a2;
    v32 = 0;
    v61 = v52 == a9;
    goto LABEL_66;
  }
  v53 = (__int64)a10;
  if ( !a10 )
    goto LABEL_57;
  v54 = *a10;
  v55 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  if ( *a10 == 1701736521 )
  {
    v56 = a10 + 42;
  }
  else if ( v54 == 1634496585 )
  {
    v56 = (const void *)**((_QWORD **)a10 + 2);
  }
  else
  {
    v56 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  if ( memcmp(Buf1, v56, (unsigned int)Size) )
  {
    if ( v54 == 1701736521 )
    {
      v57 = a10 + 42;
    }
    else if ( v54 == 1634496585 )
    {
      v57 = (const void *)**((_QWORD **)a10 + 2);
    }
    else
    {
      v57 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    }
    v58 = memcmp((const void *)(a1 + 204), v57, (unsigned int)Size) == 0;
    v88 = v58;
    if ( v54 == 1634496585 )
    {
      v55 = (const void *)**((_QWORD **)a10 + 2);
    }
    else if ( v54 == 1701736521 )
    {
      v55 = a10 + 42;
    }
    v13 = Size;
    if ( v58 == (memcmp((const void *)(*a2 + 204), v55, (unsigned int)Size) == 0) )
      goto LABEL_56;
    v37 = a2;
    v32 = 0;
    if ( !v88 )
      goto LABEL_67;
    v36 = a1;
LABEL_31:
    if ( (byte_1402339C5 & 0x20) != 0 )
    {
      v38 = *v37;
      memset(v98, 0, sizeof(v98));
      memset(v97, 0, sizeof(v97));
      memset(v96, 0, sizeof(v96));
      if ( v38 )
      {
        v39 = 2;
        v40 = **(_QWORD **)(v36 + 8);
        v41 = **(__int128 ***)(v36 + 16);
        v89 = (_DWORD *)v40;
        if ( *(int **)(v40 + 40) != &Ipv4Global )
          v39 = 23;
        INETADDR_SETSOCKADDR(v39, (__int64)v98, v41, scopeid_unspecified.Value, 0);
        INETADDR_SETSOCKADDR(v39, (__int64)v97, **(__int128 ***)(v38 + 16), scopeid_unspecified.Value, 0);
        INETADDR_SETSOCKADDR(v39, (__int64)v96, Buf1, scopeid_unspecified.Value, 0);
        if ( a11 )
        {
          if ( (byte_1402339C5 & 0x20) != 0 )
          {
            v42 = SOCKADDR_SIZE(v39);
            McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
              v44,
              (unsigned int)&IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
              v45,
              v42,
              (__int64)v98,
              (__int64)v97,
              (__int64)v96,
              *v89,
              v43,
              v45,
              v46);
          }
        }
        else if ( (byte_1402339C5 & 0x20) != 0 )
        {
          v62 = SOCKADDR_SIZE(v39);
          McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
            v64,
            (unsigned int)&IP_SOURCE_ADDRESS_SELECTION,
            v65,
            v62,
            (__int64)v98,
            (__int64)v97,
            (__int64)v96,
            *v89,
            v63,
            v65,
            v66);
        }
      }
    }
    *a2 = a1;
    *a3 = v33;
    *a4 = v28;
    return v32;
  }
  v13 = Size;
LABEL_56:
  v53 = (__int64)a10;
  v51 = a9;
LABEL_57:
  v37 = a2;
  if ( (*a4 == a7) != ((_DWORD)v28 == a7) )
  {
    v32 = 0;
    v61 = (_DWORD)v28 == a7;
    goto LABEL_66;
  }
  v90 = *a2;
  v59 = *(_BYTE *)(*a2 + 60);
  v60 = *(_BYTE *)(a1 + 60);
  if ( (v59 == 69) != (v60 == 69) )
  {
    v32 = 0;
    v61 = v60 == 69;
    goto LABEL_66;
  }
  if ( (v59 == 69 || v59 == 21)
    && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
    && (*(_BYTE *)(v51 + 393) & 8) == 0
    && !*(_DWORD *)(v93 + 19816) )
  {
    v32 = 0;
    v61 = v60 == 21;
LABEL_66:
    if ( !v61 )
      goto LABEL_67;
    goto LABEL_64;
  }
  v36 = a1;
  v81 = *(_DWORD *)(*a2 + 200);
  if ( v81 != *(_DWORD *)(a1 + 200) )
  {
    v32 = 0;
    if ( v81 >= *(_DWORD *)(a1 + 200) )
      goto LABEL_67;
    goto LABEL_31;
  }
  if ( v53
    && *(int **)(**(_QWORD **)(v53 + 8) + 40LL) == &Ipv4Global
    && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v53) )
  {
    Hop = IppAddressFromNextHop(v53);
    v84 = CommonPrefixLength(Hop, **(_QWORD **)(v82 + 16), v13);
    v32 = 0;
    v85 = CommonPrefixLength(Hop, **(_QWORD **)(v90 + 16), (unsigned int)Size);
    v37 = a2;
    if ( v84 <= v85 )
      goto LABEL_67;
    v36 = a1;
    goto LABEL_31;
  }
  v32 = 0;
  if ( v33 > *(_DWORD *)(v36 + 188) )
    v33 = *(_DWORD *)(v36 + 188);
  if ( *a3 < v33 )
    goto LABEL_31;
LABEL_67:
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    v67 = *v37;
    memset(v96, 0, sizeof(v96));
    memset(v97, 0, sizeof(v97));
    memset(v98, 0, sizeof(v98));
    v68 = *(_QWORD *)(v67 + 8);
    v69 = 2;
    v70 = *(_DWORD **)v68;
    if ( *(int **)(*(_QWORD *)v68 + 40LL) != &Ipv4Global )
      v69 = 23;
    INETADDR_SETSOCKADDR(v69, (__int64)v96, **(__int128 ***)(v67 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v69, (__int64)v97, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v69, (__int64)v98, Buf1, scopeid_unspecified.Value, 0);
    if ( a11 )
    {
      if ( (byte_1402339C5 & 0x20) != 0 )
      {
        v71 = SOCKADDR_SIZE(v69);
        McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
          v73,
          (unsigned int)&IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
          v74,
          v71,
          (__int64)v96,
          (__int64)v97,
          (__int64)v98,
          *v70,
          v72,
          v74,
          v75);
      }
    }
    else if ( (byte_1402339C5 & 0x20) != 0 )
    {
      v76 = SOCKADDR_SIZE(v69);
      McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
        v78,
        (unsigned int)&IP_SOURCE_ADDRESS_SELECTION,
        v79,
        v76,
        (__int64)v96,
        (__int64)v97,
        (__int64)v98,
        *v70,
        v77,
        v79,
        v80);
    }
  }
  return 0LL;
}
