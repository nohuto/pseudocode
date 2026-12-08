/*
 * XREFs of IppUpdateBestSourceAddress
 * Callers:
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 * Callees:
 *     __security_check_cookie
 *     CommonPrefixLength
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer
 *     memcmp
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        unsigned __int8 *addr,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10,
        char a11)
{
  int v13; // ebx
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
  __int64 v32; // rsi
  unsigned int v33; // r14d
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // r8
  __int64 *v37; // r10
  __int64 v38; // rbx
  ADDRESS_FAMILY v39; // di
  __int64 v40; // rax
  const void *v41; // r8
  UCHAR v42; // al
  char v43; // dl
  __int64 v44; // rcx
  __int64 v45; // r8
  char v46; // r10
  int v48; // ecx
  int v49; // r8d
  int v50; // eax
  __int64 v51; // r11
  __int64 v52; // r8
  int v53; // ebx
  int *v54; // rdi
  int *v55; // rdx
  int *v56; // rdx
  bool v57; // si
  char v58; // r8
  char v59; // dl
  bool v60; // zf
  UCHAR v61; // al
  char v62; // dl
  __int64 v63; // rcx
  __int64 v64; // r8
  char v65; // r10
  __int64 v66; // rbx
  __int64 v67; // rax
  ADDRESS_FAMILY v68; // di
  _DWORD *v69; // rsi
  UCHAR v70; // al
  char v71; // dl
  __int64 v72; // rcx
  __int64 v73; // r8
  char v74; // r10
  UCHAR v75; // al
  char v76; // dl
  __int64 v77; // rcx
  __int64 v78; // r8
  char v79; // r10
  unsigned int v80; // eax
  __int64 v81; // r8
  IN6_ADDR *Hop; // rdi
  unsigned int v83; // ebx
  unsigned int v84; // eax
  bool v87; // [rsp+80h] [rbp-88h]
  _DWORD *v88; // [rsp+88h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-80h]
  __int64 v92; // [rsp+A0h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  IN6_ADDR v94; // [rsp+C0h] [rbp-48h] BYREF
  sockaddr v95[8]; // [rsp+D8h] [rbp-30h] BYREF
  sockaddr v96[8]; // [rsp+158h] [rbp+50h] BYREF
  sockaddr a[8]; // [rsp+1D8h] [rbp+D0h] BYREF

  v92 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
  {
    return 2LL;
  }
  v13 = Size;
  v14 = 0LL;
  v15 = **(IN6_ADDR ***)(a1 + 16);
  v94 = 0LL;
  if ( (_DWORD)Size != 16 )
  {
    v16 = *(_DWORD *)v15->u.Byte;
    v17 = *(_DWORD *)v15->u.Byte >> 8;
    v15 = &v94;
    v94 = in6addr_v4mappedprefix;
    v94.u.Byte[13] = v17;
    v94.u.Byte[12] = v16;
    v94.u.Byte[15] = HIBYTE(v16);
    v94.u.Byte[14] = BYTE2(v16);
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
  {
    goto LABEL_17;
  }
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
      {
        goto LABEL_15;
      }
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
  {
LABEL_17:
    v14 = (char *)&NullPrefixPolicy;
  }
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
      LODWORD(v32) = 1;
      goto LABEL_27;
    }
    v29 = *(unsigned __int8 *)(v27 + **(_QWORD **)(a1 + 16));
    v30 = addr[v27];
    if ( (_BYTE)v30 != (_BYTE)v29 )
    {
      break;
    }
    ++v27;
  }
  v31 = 0;
  LODWORD(v32) = 1;
  if ( ((v29 ^ v30) & 0x80u) == 0 )
  {
    do
    {
      ++v31;
    }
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
  {
    goto LABEL_29;
  }
  v48 = *(_DWORD *)(*(_QWORD *)(v34 + 16) + 8LL) >> 28;
  v49 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) >> 28;
  if ( v48 != v49 )
  {
    v37 = a2;
    LODWORD(v32) = 0;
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
    {
      goto LABEL_67;
    }
    v36 = a1;
    goto LABEL_31;
  }
  v36 = a1;
  v50 = *(_DWORD *)(v34 + 104);
  if ( v50 != *(_DWORD *)(a1 + 104) )
  {
    LODWORD(v32) = 0;
    if ( v50 < *(_DWORD *)(a1 + 104) )
    {
      goto LABEL_30;
    }
    v37 = a2;
    goto LABEL_67;
  }
  v51 = a9;
  v52 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v34 + 8) == a9) != (v52 == a9) )
  {
    v37 = a2;
    LODWORD(v32) = 0;
    v60 = v52 == a9;
    goto LABEL_66;
  }
  v32 = (__int64)a10;
  if ( !a10 )
  {
    goto LABEL_57;
  }
  v53 = *a10;
  v54 = (int *)&`IppAddressFromNextHop'::`2'::ZeroAddress;
  if ( *a10 == 1701736521 )
  {
    v55 = a10 + 42;
  }
  else if ( v53 == 1634496585 )
  {
    v55 = (int *)**((_QWORD **)a10 + 2);
  }
  else
  {
    v55 = (int *)&`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  if ( memcmp(addr, v55, (unsigned int)Size) )
  {
    if ( v53 == 1701736521 )
    {
      v56 = a10 + 42;
    }
    else if ( v53 == 1634496585 )
    {
      v56 = (int *)**((_QWORD **)a10 + 2);
    }
    else
    {
      v56 = (int *)&`IppAddressFromNextHop'::`2'::ZeroAddress;
    }
    v57 = memcmp((const void *)(a1 + 204), v56, (unsigned int)Size) == 0;
    v87 = v57;
    if ( v53 == 1634496585 )
    {
      v54 = (int *)**((_QWORD **)a10 + 2);
    }
    else if ( v53 == 1701736521 )
    {
      v54 = a10 + 42;
    }
    v13 = Size;
    if ( v57 == (memcmp((const void *)(*a2 + 204), v54, (unsigned int)Size) == 0) )
    {
      goto LABEL_56;
    }
    v37 = a2;
    LODWORD(v32) = 0;
    if ( !v87 )
    {
      goto LABEL_67;
    }
    v36 = a1;
LABEL_31:
    if ( (unk_1402339C5 & 0x20) != 0 )
    {
      v38 = *v37;
      memset(a, 0, sizeof(a));
      memset(v96, 0, sizeof(v96));
      memset(v95, 0, sizeof(v95));
      if ( v38 )
      {
        v39 = 2;
        v40 = **(_QWORD **)(v36 + 8);
        v41 = **(const void ***)(v36 + 16);
        v88 = (_DWORD *)v40;
        if ( *(int **)(v40 + 40) != &Ipv4Global )
        {
          v39 = 23;
        }
        INETADDR_SETSOCKADDR(v39, a, v41, scopeid_unspecified, 0);
        INETADDR_SETSOCKADDR(v39, v96, **(const void ***)(v38 + 16), scopeid_unspecified, 0);
        INETADDR_SETSOCKADDR(v39, v95, addr, scopeid_unspecified, 0);
        if ( a11 )
        {
          if ( (unk_1402339C5 & 0x20) != 0 )
          {
            v42 = SOCKADDR_SIZE(v39);
            McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
              v44,
              &IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
              v45,
              v42,
              (__int64)a,
              (__int64)v96,
              (__int64)v95,
              *v88,
              v43,
              v45,
              v46);
          }
        }
        else if ( (unk_1402339C5 & 0x20) != 0 )
        {
          v61 = SOCKADDR_SIZE(v39);
          McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
            v63,
            &IP_SOURCE_ADDRESS_SELECTION,
            v64,
            v61,
            (__int64)a,
            (__int64)v96,
            (__int64)v95,
            *v88,
            v62,
            v64,
            v65);
        }
      }
    }
    *a2 = a1;
    *a3 = v33;
    *a4 = v28;
    return (unsigned int)v32;
  }
  v13 = Size;
LABEL_56:
  v32 = (__int64)a10;
  v51 = a9;
LABEL_57:
  v37 = a2;
  if ( (*a4 == a7) != ((_DWORD)v28 == a7) )
  {
    LODWORD(v32) = 0;
    v60 = (_DWORD)v28 == a7;
    goto LABEL_66;
  }
  v89 = *a2;
  v58 = *(_BYTE *)(*a2 + 60);
  v59 = *(_BYTE *)(a1 + 60);
  if ( (v58 == 69) != (v59 == 69) )
  {
    LODWORD(v32) = 0;
    v60 = v59 == 69;
    goto LABEL_66;
  }
  if ( (v58 == 69 || v58 == 21)
    && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
    && (*(_BYTE *)(v51 + 393) & 8) == 0
    && !*(_DWORD *)(v92 + 19816) )
  {
    LODWORD(v32) = 0;
    v60 = v59 == 21;
LABEL_66:
    if ( !v60 )
    {
      goto LABEL_67;
    }
    goto LABEL_64;
  }
  v36 = a1;
  v80 = *(_DWORD *)(*a2 + 200);
  if ( v80 != *(_DWORD *)(a1 + 200) )
  {
    LODWORD(v32) = 0;
    if ( v80 >= *(_DWORD *)(a1 + 200) )
    {
      goto LABEL_67;
    }
    goto LABEL_31;
  }
  if ( v32
    && *(int **)(**(_QWORD **)(v32 + 8) + 40LL) == &Ipv4Global
    && *(_DWORD *)addr != *(_DWORD *)IppAddressFromNextHop(v32) )
  {
    Hop = (IN6_ADDR *)IppAddressFromNextHop(v32);
    v83 = CommonPrefixLength(Hop, **(_QWORD **)(v81 + 16), v13);
    LODWORD(v32) = 0;
    v84 = CommonPrefixLength(Hop, **(_QWORD **)(v89 + 16), Size);
    v37 = a2;
    if ( v83 <= v84 )
    {
      goto LABEL_67;
    }
    v36 = a1;
    goto LABEL_31;
  }
  LODWORD(v32) = 0;
  if ( v33 > *(_DWORD *)(v36 + 188) )
  {
    v33 = *(_DWORD *)(v36 + 188);
  }
  if ( *a3 < v33 )
  {
    goto LABEL_31;
  }
LABEL_67:
  if ( (unk_1402339C5 & 0x20) != 0 )
  {
    v66 = *v37;
    memset(v95, 0, sizeof(v95));
    memset(v96, 0, sizeof(v96));
    memset(a, 0, sizeof(a));
    v67 = *(_QWORD *)(v66 + 8);
    v68 = 2;
    v69 = *(_DWORD **)v67;
    if ( *(int **)(*(_QWORD *)v67 + 40LL) != &Ipv4Global )
    {
      v68 = 23;
    }
    INETADDR_SETSOCKADDR(v68, v95, **(const void ***)(v66 + 16), scopeid_unspecified, 0);
    INETADDR_SETSOCKADDR(v68, v96, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    INETADDR_SETSOCKADDR(v68, a, addr, scopeid_unspecified, 0);
    if ( a11 )
    {
      if ( (unk_1402339C5 & 0x20) != 0 )
      {
        v70 = SOCKADDR_SIZE(v68);
        McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
          v72,
          &IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
          v73,
          v70,
          (__int64)v95,
          (__int64)v96,
          (__int64)a,
          *v69,
          v71,
          v73,
          v74);
      }
    }
    else if ( (unk_1402339C5 & 0x20) != 0 )
    {
      v75 = SOCKADDR_SIZE(v68);
      McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
        v77,
        &IP_SOURCE_ADDRESS_SELECTION,
        v78,
        v75,
        (__int64)v95,
        (__int64)v96,
        (__int64)a,
        *v69,
        v76,
        v78,
        v79);
    }
  }
  return 0LL;
}
