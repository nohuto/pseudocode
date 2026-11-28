/*
 * XREFs of IppFillUnicastRouteData @ 0x14007B4E0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x140079220 (IppGetRouteKeyUnderLock.c)
 *     Ipv6pParseRouteKey @ 0x1400793F0 (Ipv6pParseRouteKey.c)
 *     McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer @ 0x14007C010 (McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C260 (IN6ADDR_SETSOCKADDR.c)
 *     IppGetFirstHopAddress @ 0x1400EFEF0 (IppGetFirstHopAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppFillUnicastRouteData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6,
        _QWORD *a7)
{
  __int64 v9; // rbx
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  int *v14; // r9
  _DWORD *v15; // rdx
  __int64 v17; // r12
  KIRQL v18; // al
  unsigned int LockArray_high; // ecx
  unsigned int v20; // ebx
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // rbx
  __int64 v23; // r13
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v28; // r9
  char v29; // dl
  char v30; // r8
  _DWORD *v31; // r10
  __int64 v32; // rcx
  int v33; // ebx
  unsigned int v34; // eax
  unsigned __int64 v35; // r12
  int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  _QWORD *v39; // rcx
  _DWORD *v40; // r14
  __int64 v41; // r13
  __int64 v42; // r15
  char v43; // al
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v47; // r9
  char v48; // dl
  char v49; // r8
  _DWORD *v50; // r10
  __int64 v51; // rax
  __int64 v52; // rcx
  _OWORD *v53; // rax
  int v54; // ebx
  _DWORD *v55; // rcx
  __int64 Value; // r8
  int v57; // r13d
  UCHAR v58; // dl
  int v59; // ebx
  _DWORD *v60; // r9
  __int128 v61; // xmm0
  __int128 v62; // xmm0
  __int64 v63; // rcx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  __int64 v66; // rdx
  unsigned int v67; // ecx
  int v68; // eax
  __int64 v69; // rax
  const void *FirstHopAddress; // rdx
  void *v71; // rcx
  size_t v72; // r8
  __int128 v73; // xmm0
  __int64 v74; // rax
  __int128 v75; // xmm0
  unsigned int v76; // r9d
  void *v77; // r10
  char v78; // [rsp+A0h] [rbp-80h] BYREF
  char v79; // [rsp+A1h] [rbp-7Fh] BYREF
  char v80; // [rsp+A2h] [rbp-7Eh] BYREF
  char v81; // [rsp+A3h] [rbp-7Dh] BYREF
  int v82; // [rsp+A4h] [rbp-7Ch] BYREF
  unsigned __int16 v83[2]; // [rsp+A8h] [rbp-78h] BYREF
  KIRQL v84; // [rsp+ACh] [rbp-74h]
  unsigned int v85; // [rsp+B0h] [rbp-70h]
  int v86; // [rsp+B4h] [rbp-6Ch]
  int v87; // [rsp+B8h] [rbp-68h]
  __int64 v88; // [rsp+C0h] [rbp-60h] BYREF
  _DWORD *v89; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-50h] BYREF
  _DWORD *v91; // [rsp+D8h] [rbp-48h] BYREF
  _DWORD *v92; // [rsp+E0h] [rbp-40h] BYREF
  _DWORD *v93; // [rsp+E8h] [rbp-38h] BYREF
  int v94; // [rsp+F0h] [rbp-30h]
  __int64 v95; // [rsp+F8h] [rbp-28h]
  __int64 v96; // [rsp+100h] [rbp-20h]
  int *v97; // [rsp+108h] [rbp-18h]
  _QWORD *v98; // [rsp+110h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+118h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+10h] BYREF
  _OWORD v101[5]; // [rsp+150h] [rbp+30h] BYREF
  _OWORD v102[8]; // [rsp+1A0h] [rbp+80h] BYREF
  _OWORD v103[8]; // [rsp+220h] [rbp+100h] BYREF

  v97 = a6;
  v98 = a7;
  v85 = a3;
  v96 = a1;
  v87 = -1073741275;
  if ( a4 )
  {
    *(_DWORD *)a4 = ***(_DWORD ***)(a2 + 56);
    v17 = **(_QWORD **)(a2 + 56) + 256LL;
    v18 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = *(_DWORD *)(v17 + 8);
    v84 = v18;
    v95 = LockArray_high;
    v21 = (volatile signed __int32 *)(v17 + (((LockArray_high & v20) + 1LL) << 6));
    memset(&v99, 0, sizeof(v99));
    _InterlockedIncrement(v21);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
    {
      _InterlockedDecrement(v21);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v99);
      _InterlockedIncrement(v21);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
    }
    v22 = *(_QWORD **)(a2 + 56);
    v78 = 0;
    v79 = 0;
    v92 = 0LL;
    v88 = 0LL;
    v89 = 0LL;
    LOWORD(v82) = 0;
    v23 = *(_QWORD *)(*v22 + 40LL);
    v24 = *(_BYTE *)(a2 + 28);
    if ( v24 >= 0 )
    {
      v33 = -1073741275;
    }
    else
    {
      v86 = 0;
      if ( (v24 & 1) == 0 )
      {
        v25 = *(_QWORD *)(a2 + 160);
        if ( v25 )
          v22 = *(_QWORD **)(v25 + 16);
      }
      v26 = v22[2];
      PtGetKey(a2, &v92, &v82);
      v27 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v23 + 192);
      if ( v27 == Ipv4pParseRouteKey )
      {
        v28 = v92;
        v29 = v82;
        v88 = (__int64)v92;
        if ( (unsigned __int16)v82 > 0x20u )
          v29 = 32;
        v30 = v82 - 32;
        v31 = v92 + 1;
        v89 = v92 + 1;
        v78 = v29;
        if ( (unsigned __int16)v82 <= 0x20u )
          v30 = 0;
        v79 = v30;
      }
      else
      {
        if ( (char *)v27 == (char *)Ipv6pParseRouteKey )
          Ipv6pParseRouteKey((__int64)v92, v82, &v88, &v78, &v89, &v79);
        else
          v27((int)v92, (unsigned __int16)v82, (int)&v88, (int)&v78, (__int64)&v89, (__int64)&v79);
        v31 = v89;
        v28 = (_DWORD *)v88;
        v30 = v79;
        v29 = v78;
      }
      if ( (int *)v23 == &Ipv4Global )
      {
        *(_DWORD *)(a4 + 4) = *v28;
        *(_BYTE *)(a4 + 8) = v29;
        *(_DWORD *)(a4 + 12) = *v31;
        *(_BYTE *)(a4 + 16) = v30;
        v32 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL);
        *(_QWORD *)(a4 + 32) = v26;
        v33 = v86;
        *(_QWORD *)(a4 + 24) = v32;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 192);
      }
      else
      {
        v61 = *(_OWORD *)v28;
        *(_BYTE *)(a4 + 20) = v29;
        *(_OWORD *)(a4 + 4) = v61;
        v62 = *(_OWORD *)v31;
        *(_BYTE *)(a4 + 38) = v30;
        *(_OWORD *)(a4 + 22) = v62;
        v63 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL);
        *(_QWORD *)(a4 + 48) = v26;
        v33 = v86;
        *(_QWORD *)(a4 + 40) = v63;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 192);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v95 & *(_DWORD *)(v17 + 8)) + 1LL) << 6) + v17));
    KeLowerIrql(v84);
    if ( v33 < 0 )
      return (unsigned int)v33;
    a3 = v85;
  }
  if ( a5 )
  {
    v9 = **(_QWORD **)(a2 + 56);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 256), &LockHandle);
    v10 = 0;
    if ( *(int *)(v9 + 264) >= 0 )
    {
      v11 = (_DWORD *)(v9 + 320);
      do
      {
        while ( *v11 )
          ;
        ++v10;
        v11 += 16;
      }
      while ( v10 <= *(_DWORD *)(v9 + 264) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 )
      goto LABEL_8;
    v94 = *(_DWORD *)(a2 + 112);
    if ( !v94 )
      goto LABEL_8;
    LODWORD(v95) = *(_DWORD *)(a2 + 108);
    v86 = *(_DWORD *)(a2 + 116);
    v34 = *(_DWORD *)(a2 + 116);
    v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v34 == -1 )
    {
      v36 = -1;
    }
    else
    {
      v64 = v35 - *(_DWORD *)(a2 + 108);
      v36 = v64 >= v34 ? 0 : v34 - v64;
    }
    *(_DWORD *)(a2 + 116) = v36;
    v37 = *(_DWORD *)(a2 + 112);
    if ( v37 == -1 )
    {
      v38 = -1;
    }
    else
    {
      v65 = v35 - *(_DWORD *)(a2 + 108);
      v38 = v65 < v37 ? v37 - v65 : 0;
    }
    *(_DWORD *)(a2 + 112) = v38;
    *(_DWORD *)(a2 + 108) = v35;
    memset(v103, 0, sizeof(v103));
    memset(v102, 0, sizeof(v102));
    if ( (byte_1402338AF & 1) == 0 )
      goto LABEL_8;
    v39 = *(_QWORD **)(a2 + 56);
    v40 = 0LL;
    v82 = 0;
    memset(v101, 0, 72);
    v41 = *(_QWORD *)(*v39 + 40LL);
    v42 = *(unsigned __int16 *)(v41 + 28);
    if ( (_DWORD)v42 == 2 )
    {
      v43 = *(_BYTE *)(a2 + 28);
      v80 = 0;
      v81 = 0;
      v93 = 0LL;
      v90 = 0LL;
      v91 = 0LL;
      v83[0] = 0;
      if ( v43 < 0 )
      {
        v87 = 0;
        if ( (v43 & 1) == 0 && (v44 = *(_QWORD *)(a2 + 160)) != 0 )
          v45 = *(_QWORD *)(*(_QWORD *)(v44 + 16) + 16LL);
        else
          v45 = v39[2];
        PtGetKey(a2, &v93, v83);
        v46 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v41 + 192);
        if ( v46 == Ipv4pParseRouteKey )
        {
          v47 = v93;
          v48 = v83[0];
          v90 = (__int64)v93;
          if ( v83[0] > 0x20u )
            v48 = 32;
          v49 = LOBYTE(v83[0]) - 32;
          v50 = v93 + 1;
          v91 = v93 + 1;
          v80 = v48;
          if ( v83[0] <= 0x20u )
            v49 = 0;
          v81 = v49;
        }
        else
        {
          if ( (char *)v46 == (char *)Ipv6pParseRouteKey )
            Ipv6pParseRouteKey((__int64)v93, v83[0], &v90, &v80, &v91, &v81);
          else
            v46((int)v93, v83[0], (int)&v90, (int)&v80, (__int64)&v91, (__int64)&v81);
          v50 = v91;
          v47 = (_DWORD *)v90;
          v49 = v81;
          v48 = v80;
        }
        if ( (int *)v41 == &Ipv4Global )
        {
          DWORD1(v101[0]) = *v47;
          HIDWORD(v101[0]) = *v50;
          v51 = *(_QWORD *)(a2 + 56);
          BYTE8(v101[0]) = v48;
          LOBYTE(v101[1]) = v49;
          *(_QWORD *)&v101[2] = v45;
          v52 = *(_QWORD *)(v51 + 16);
          LODWORD(v51) = *(_DWORD *)(a2 + 192);
          *((_QWORD *)&v101[1] + 1) = v52;
          DWORD2(v101[2]) = v51;
        }
        else
        {
          v73 = *(_OWORD *)v47;
          v74 = *(_QWORD *)(a2 + 56);
          BYTE4(v101[1]) = v48;
          *(_OWORD *)((char *)v101 + 4) = v73;
          BYTE6(v101[2]) = v49;
          v75 = *(_OWORD *)v50;
          *((_QWORD *)&v101[2] + 1) = *(_QWORD *)(v74 + 16);
          *(_OWORD *)((char *)&v101[1] + 6) = v75;
          *(_QWORD *)&v101[3] = v45;
          *(_OWORD *)((char *)&v101[3] + 8) = *(_OWORD *)(a2 + 192);
        }
      }
      v53 = v101;
      if ( v87 < 0 )
        v53 = 0LL;
      if ( v53 )
      {
        v54 = *((unsigned __int8 *)v53 + 8);
        v55 = (_DWORD *)v53 + 10;
        v82 = v54;
        v40 = (_DWORD *)v53 + 1;
        if ( v53 != (_OWORD *)-40LL )
        {
LABEL_59:
          Value = scopeid_unspecified.Value;
          v57 = sockaddr_size[v42];
          v82 = v54;
          if ( (_DWORD)v42 != 23 )
          {
            v58 = sockaddr_size[0];
LABEL_61:
            DWORD1(v102[0]) = *v55;
            *((_QWORD *)&v102[0] + 1) = 0LL;
            LODWORD(v102[0]) = 2;
            goto LABEL_62;
          }
          IN6ADDR_SETSOCKADDR(v102, v55, scopeid_unspecified.Value, 0LL);
          v82 = v54;
LABEL_95:
          v58 = sockaddr_size[0];
          Value = scopeid_unspecified.Value;
LABEL_62:
          if ( v40 )
          {
            if ( (unsigned int)v42 >= 0x23 )
            {
              v59 = v58;
              goto LABEL_65;
            }
            v59 = sockaddr_size[v42];
            if ( (_DWORD)v42 != 23 )
            {
LABEL_65:
              DWORD1(v103[0]) = *v40;
              *((_QWORD *)&v103[0] + 1) = 0LL;
              LODWORD(v103[0]) = 2;
              goto LABEL_66;
            }
            IN6ADDR_SETSOCKADDR(v103, v40, Value, 0LL);
          }
          else
          {
            v59 = 0;
          }
LABEL_66:
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a2 + 56) + 396LL) & 2) != 0)
            && (byte_1402338AF & 1) != 0 )
          {
            v60 = *(_DWORD **)(a2 + 56);
            McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(*(_QWORD *)v60 + 40LL),
              Value,
              v60[2],
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v60 + 40LL) + 8LL),
              **(_DWORD **)v60,
              v59,
              (__int64)v103,
              v82,
              v57,
              (__int64)v102,
              *(_DWORD *)(a2 + 124),
              *(_DWORD *)(a2 + 48),
              v35,
              v95,
              v94,
              v86,
              *(_DWORD *)(a2 + 108),
              *(_DWORD *)(a2 + 112),
              *(_DWORD *)(a2 + 116));
          }
LABEL_8:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          a3 = v85;
          if ( v85 )
          {
            if ( v85 == 1 )
            {
              *(_OWORD *)a5 = 0LL;
              *(_OWORD *)(a5 + 16) = 0LL;
            }
          }
          else
          {
            *(_OWORD *)a5 = 0LL;
            *(_QWORD *)(a5 + 16) = 0LL;
            *(_DWORD *)(a5 + 24) = 0;
          }
          *(_BYTE *)a5 = *(_BYTE *)(a2 + 72);
          v12 = *(_DWORD *)(a2 + 112) >> 1;
          if ( *(_DWORD *)(a2 + 112) == -1 )
            v12 = -1;
          *(_DWORD *)(a5 + 4) = v12;
          v13 = *(_DWORD *)(a2 + 116) >> 1;
          if ( *(_DWORD *)(a2 + 116) == -1 )
            v13 = -1;
          *(_DWORD *)(a5 + 8) = v13;
          *(_DWORD *)(a5 + 12) = *(_DWORD *)(a2 + 124);
          if ( (int)a3 >= 1 )
            *(_DWORD *)(a5 + 28) = *(_DWORD *)(a2 + 132);
          *(_DWORD *)(a5 + 16) = *(_DWORD *)(a2 + 128);
          *(_BYTE *)(a5 + 20) = *(_BYTE *)(a2 + 28) & 1;
          *(_BYTE *)(a5 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
          *(_BYTE *)(a5 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
          *(_BYTE *)(a5 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
          *(_BYTE *)(a5 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
          *(_BYTE *)(a5 + 24) = *(_BYTE *)(a2 + 29) & 1;
          *(_BYTE *)(a5 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
          goto LABEL_17;
        }
      }
    }
    else if ( (int)IppGetRouteKeyUnderLock(a2, (__int64)v101) >= 0 )
    {
      v54 = BYTE4(v101[1]);
      v40 = (_DWORD *)v101 + 1;
      v82 = BYTE4(v101[1]);
      v55 = (_DWORD *)&v101[3] + 2;
      if ( (unsigned int)v42 >= 0x23 )
      {
        v58 = sockaddr_size[0];
        Value = scopeid_unspecified.Value;
        v57 = sockaddr_size[0];
        goto LABEL_61;
      }
      goto LABEL_59;
    }
    v57 = 0;
    goto LABEL_95;
  }
LABEL_17:
  v14 = v97;
  if ( v97 )
  {
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 == 1 )
        *(_OWORD *)v97 = 0LL;
    }
    else
    {
      *v97 = 0;
    }
    v66 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v67 = ((v66 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v66) >> 1)) >> 8) - *(_DWORD *)(a2 + 104);
    v68 = v67 >> 1;
    if ( v67 == -1 )
      v68 = -1;
    *v14 = v68;
    if ( (int)a3 < 1 )
    {
      FirstHopAddress = (const void *)IppGetFirstHopAddress(
                                        a2,
                                        v66,
                                        a3,
                                        *(unsigned __int16 *)(*(_QWORD *)(v96 + 16) + 6LL));
      v72 = v76;
      v71 = v77;
    }
    else
    {
      v14[1] = *(_DWORD *)(a2 + 140);
      v14[2] = *(_DWORD *)(a2 + 144);
      v14[3] = *(_DWORD *)(a2 + 148);
      v69 = *(_QWORD *)(a2 + 160);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        FirstHopAddress = **(const void ***)(v69 + 16);
      }
      else
      {
        FirstHopAddress = (const void *)(v69 + 168);
        if ( !v69 )
          FirstHopAddress = (const void *)(a2 + 192);
      }
      v71 = v14 + 4;
      v72 = *(unsigned __int16 *)(*(_QWORD *)(v96 + 16) + 6LL);
    }
    memmove(v71, FirstHopAddress, v72);
    LODWORD(a3) = v85;
  }
  v15 = v98;
  if ( v98 )
  {
    if ( (unsigned int)a3 <= 1 )
      *v98 = 0LL;
    v15[1] = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
    *v15 = *(_DWORD *)(a2 + 48);
  }
  return 0LL;
}
