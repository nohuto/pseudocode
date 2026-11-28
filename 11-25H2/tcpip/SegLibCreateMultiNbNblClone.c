/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1400C4774
 * Callers:
 *     IppSegmentRscForwardNbl @ 0x1400C40D4 (IppSegmentRscForwardNbl.c)
 *     FlpSegmentGsoNbl @ 0x1401A262C (FlpSegmentGsoNbl.c)
 * Callees:
 *     SegLibPvtParseHeaders @ 0x1400C2E3C (SegLibPvtParseHeaders.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400C2F18 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoInitialize @ 0x1400C4618 (SegLibPvtLsoInitialize.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1400C53E0 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibDeferredChecksumPacket @ 0x1400C61E0 (SegLibDeferredChecksumPacket.c)
 *     BLFlushBatchOpContextEx @ 0x1400C6320 (BLFlushBatchOpContextEx.c)
 *     __chkstk_0 @ 0x1401B6E90 (__chkstk_0.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        __int64 a8,
        ULONG a9,
        struct _NET_BUFFER_LIST **a10,
        _DWORD *a11)
{
  unsigned int v13; // ecx
  BOOL v14; // r8d
  __int64 v15; // rbx
  __int16 v16; // r13
  char v17; // di
  bool v18; // r15
  unsigned int v19; // eax
  __int64 v20; // rsi
  unsigned int v21; // r14d
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  void *v24; // rsp
  __int64 v25; // r9
  bool v26; // cf
  struct _NET_BUFFER_LIST *v27; // r12
  struct _NET_BUFFER_LIST *v28; // r14
  int v29; // esi
  ULONG v30; // ebx
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  struct _NET_BUFFER *FirstNetBuffer; // rdi
  unsigned int v33; // esi
  __int64 v34; // rdx
  char *DataBuffer; // r12
  __int64 v36; // rcx
  size_t v37; // rbx
  unsigned int v38; // eax
  _QWORD *v39; // rdx
  unsigned int v40; // edi
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r13d
  char *v44; // rdx
  __int64 v45; // rcx
  size_t v46; // rbx
  unsigned int v47; // eax
  _QWORD *v48; // rdx
  unsigned int v49; // edi
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // esi
  void *v53; // rdx
  int v54; // ebx
  ULONG v55; // r12d
  int v56; // ebx
  __int64 v57; // rcx
  size_t v58; // rbx
  unsigned int v59; // eax
  __int64 v60; // rdx
  unsigned int v61; // edi
  char v62; // bl
  __int64 v63; // r8
  void *v64; // rdi
  PNET_BUFFER_LIST v65; // r12
  __int64 v66; // r9
  SLIST_HEADER *Alignment; // rbx
  char v68; // di
  __int16 v69; // r15
  struct _NET_BUFFER_LIST **v70; // rax
  _DWORD *v71; // rcx
  ULONG v73; // ebx
  ULONG v74; // edi
  struct _NET_BUFFER *v75; // rcx
  ULONG v76; // edx
  ULONG v77; // ebx
  PNET_BUFFER_LIST v78; // rsi
  ULONG v79; // ebx
  int v80; // edi
  int v81; // eax
  ULONG v82; // ebx
  __int64 v83; // rax
  _DWORD *v84; // rax
  __int64 v85; // rax
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // r8
  volatile signed __int16 *v90; // rax
  __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rax
  unsigned int v94; // r9d
  ULONG v95; // edx
  PVOID v96; // rax
  int v97; // ecx
  __int64 v98; // rax
  __int64 v99; // r8
  volatile signed __int32 *v100; // rcx
  __int64 v101; // r8
  __int64 v102; // rcx
  __int64 v103; // r8
  _DWORD *v104; // rax
  int v105; // ecx
  __int64 v106; // rax
  __int64 v107; // r8
  volatile signed __int32 *v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int64 v111; // r8
  _DWORD *v112; // rax
  int v113; // ecx
  __int64 v114; // rax
  __int64 v115; // r8
  volatile signed __int32 *v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // r8
  int MaximumLength; // [rsp+20h] [rbp-20h]
  ULONG DataOffsetDelta; // [rsp+28h] [rbp-18h]
  char v122; // [rsp+40h] [rbp+0h] BYREF
  char v123; // [rsp+41h] [rbp+1h]
  char v124; // [rsp+42h] [rbp+2h]
  char v125; // [rsp+43h] [rbp+3h]
  unsigned __int16 v126; // [rsp+44h] [rbp+4h]
  unsigned __int16 v127; // [rsp+46h] [rbp+6h]
  void *v128; // [rsp+48h] [rbp+8h]
  BOOL v129; // [rsp+50h] [rbp+10h]
  void *v130; // [rsp+58h] [rbp+18h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp+20h]
  void *Src; // [rsp+68h] [rbp+28h]
  unsigned int v133; // [rsp+70h] [rbp+30h]
  ULONG v134; // [rsp+74h] [rbp+34h]
  ULONG AlignOffset[4]; // [rsp+78h] [rbp+38h] BYREF
  __int64 v136; // [rsp+88h] [rbp+48h]
  int v137; // [rsp+90h] [rbp+50h]
  int v138; // [rsp+98h] [rbp+58h]
  void *v139; // [rsp+A0h] [rbp+60h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+A8h] [rbp+68h]
  int v141; // [rsp+B0h] [rbp+70h]
  void *v142; // [rsp+B8h] [rbp+78h]
  struct _NET_BUFFER_LIST **v143; // [rsp+C0h] [rbp+80h]
  _DWORD *v144; // [rsp+C8h] [rbp+88h]
  _QWORD v145[12]; // [rsp+D0h] [rbp+90h] BYREF

  v134 = a9;
  v143 = a10;
  v144 = a11;
  OriginalNetBufferList = (PNET_BUFFER_LIST)a2;
  v124 = a4;
  *(_OWORD *)AlignOffset = 0LL;
  v136 = 0LL;
  v137 = 0;
  memset(v145, 0, sizeof(v145));
  v122 = 0;
  LOBYTE(v14) = 0;
  LOBYTE(v133) = 0;
  v15 = 0LL;
  LOWORD(v138) = 0;
  v16 = 0;
  v129 = v14;
  v17 = 0;
  if ( a5 )
  {
    v19 = *a5;
    v18 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    LOWORD(v19) = *a5 & 1;
    if ( (_WORD)v19 )
    {
      v15 = *((_QWORD *)a5 + 1);
      v16 = a5[8];
    }
    v17 = (*a5 & 4) != 0;
    if ( (_WORD)v19 )
      goto LABEL_4;
  }
  else
  {
    v18 = 0;
  }
  v19 = *(_DWORD *)(a2 + 160);
  v13 = v19;
  if ( v19 )
  {
LABEL_4:
    if ( !v18 )
      v129 = v17 == 0;
  }
  if ( !v18 )
  {
    if ( a5 && (*(_BYTE *)a5 & 2) != 0 )
    {
      LOBYTE(v13) = *((_BYTE *)a5 + 27);
      v129 = v13;
      if ( (_BYTE)v13 )
      {
        LOBYTE(v19) = *((_BYTE *)a5 + 26);
        v133 = v19;
        v138 = a5[12];
      }
    }
    else if ( !*(_DWORD *)(a2 + 160) )
    {
      v93 = *(_QWORD *)(a2 + 144);
      if ( (v93 & 0x1C) != 0 )
      {
        LOBYTE(v129) = 1;
        v94 = (unsigned int)v93 >> 1;
        LOBYTE(v94) = (v93 & 2) != 0;
        v133 = v94;
        if ( (v93 & 4) != 0 )
        {
          v133 = v94;
          v138 = WORD1(v93) & 0x3FF;
        }
      }
      else
      {
        LOBYTE(v129) = 0;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 8);
  v21 = 4;
  if ( v20 && *(_BYTE *)(v20 + 48) )
    v21 = *(_DWORD *)(v20 + 16);
  v22 = 24LL * v21;
  v23 = v22 + 15;
  if ( v22 + 15 < v22 )
    v23 = 0xFFFFFFFFFFFFFF0LL;
  v24 = alloca(v23 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v145[0]) = -267522035;
  HIDWORD(v145[1]) = KeGetCurrentProcessorNumberEx(0LL);
  BYTE4(v145[0]) = 0;
  v145[3] = 0LL;
  v26 = *(_QWORD *)(v20 + 32) != 0LL;
  v145[2] = 1LL;
  memset(&v145[6], 0, 20);
  HIDWORD(v145[5]) = 0;
  LOBYTE(v145[5]) = 0;
  LODWORD(v145[1]) = v26 ? 4 : 0;
  v145[4] = &v145[7];
  if ( &v122 )
  {
    HIDWORD(v145[8]) = v21;
    v145[9] = &v122;
  }
  else
  {
    HIDWORD(v145[8]) = 0;
    v145[9] = 0LL;
  }
  v145[10] = v20;
  v27 = OriginalNetBufferList;
  v28 = 0LL;
  v125 = 0;
  v29 = SegLibPvtLsoInitialize((__int64)AlignOffset, (__int64)OriginalNetBufferList, v124, v25, v15, v16, v17);
  if ( v29 < 0 )
    goto LABEL_59;
  v29 = 0;
  v30 = v134;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            v27,
                            0LL,
                            0LL,
                            (unsigned __int16)v137,
                            AlignOffset[0],
                            (unsigned __int16)v137 + v134,
                            0,
                            0);
  v28 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v29 = -1073741670;
    goto LABEL_59;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, v30, 0, 0LL);
  FirstNetBuffer = v28->FirstNetBuffer;
  v127 = v137 - HIWORD(v136);
  v125 = 1;
  v142 = 0LL;
  Src = 0LL;
  v139 = 0LL;
  v123 = 0;
  v141 = 0;
  v134 = 0;
  v126 = HIWORD(v136) - BYTE2(v137);
  while ( 1 )
  {
    NetBuffer = FirstNetBuffer;
    if ( !FirstNetBuffer )
      break;
    v33 = (unsigned __int16)v137;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v137, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      v128 = &DataBuffer[BYTE2(v137)];
      v130 = &DataBuffer[HIWORD(v136)];
    }
    else
    {
      v122 = 1;
      v73 = BYTE2(v137);
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v137), 0, 0LL);
      v74 = v126;
      v128 = NdisGetDataBuffer(NetBuffer, v126, 0LL, 1u, 0);
      if ( !v128 )
      {
        v75 = NetBuffer;
        v76 = v73;
LABEL_67:
        v29 = -1073741670;
        NdisRetreatNetBufferDataStart(v75, v76, 0, 0LL);
        goto LABEL_59;
      }
      v95 = v74;
      FirstNetBuffer = NetBuffer;
      NdisAdvanceNetBufferDataStart(NetBuffer, v95, 0, 0LL);
      v96 = NdisGetDataBuffer(FirstNetBuffer, v127, 0LL, 1u, 0);
      v76 = HIWORD(v136);
      v130 = v96;
      v75 = FirstNetBuffer;
      if ( !v96 )
        goto LABEL_67;
      NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v136), 0, 0LL);
    }
    if ( !v139 )
    {
      v62 = v122;
      if ( v122 )
      {
        v77 = BYTE2(v137);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v137), 0, 0LL);
        v78 = OriginalNetBufferList;
        NdisAdvanceNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v77, 0, 0LL);
        v79 = v126;
        v80 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v145,
                *(_QWORD *)(v78->Link.Region + 8),
                *(_DWORD *)(v78->Link.Region + 16),
                v126,
                (char *)v128);
        NdisAdvanceNetBufferDataStart(NetBuffer, v79, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v78->FirstNetBuffer, v79, 0, 0LL);
        v81 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v145,
                *(_QWORD *)(v78->Link.Region + 8),
                *(_DWORD *)(v78->Link.Region + 16),
                v127,
                (char *)v130);
        v82 = HIWORD(v136);
        v29 = v81;
        NdisRetreatNetBufferDataStart(NetBuffer, HIWORD(v136), 0, 0LL);
        NdisRetreatNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v82, 0, 0LL);
        if ( v80 < 0 )
          goto LABEL_59;
        v62 = v122;
      }
      else
      {
        v29 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v145,
                *(_QWORD *)(OriginalNetBufferList->Link.Region + 8),
                *(_DWORD *)(OriginalNetBufferList->Link.Region + 16),
                v33,
                DataBuffer);
      }
      if ( v29 < 0 )
        goto LABEL_59;
      LOBYTE(v63) = 1;
      BLFlushBatchOpContextEx(v145, 0LL, v63);
      v64 = v130;
      v29 = SegLibPvtParseHeaders((__int64)AlignOffset, (__int64)v128, (__int64)v130);
      if ( v29 < 0 )
        goto LABEL_59;
      v43 = (int)v128;
      v52 = (int)v64;
      Src = v128;
      v142 = DataBuffer;
      v139 = v64;
      v123 = v62;
      goto LABEL_34;
    }
    if ( v123 || v122 )
    {
      v36 = v145[10];
      v37 = v126;
      if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
      {
        v87 = 0LL;
        BYTE4(v145[0]) = 1;
        if ( HIDWORD(v145[1]) != -1 )
        {
          v34 = *(_QWORD *)(v145[10] + 24LL);
          if ( v34 )
            v87 = v34 + 20LL * HIDWORD(v145[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v87 + 16), 1u);
        v36 = v145[10];
      }
      v38 = *(_DWORD *)(v36 + 4);
      if ( v38 )
      {
        v39 = (_QWORD *)v145[4];
        v40 = *(_DWORD *)(v145[4] + 8LL);
        if ( v40 >= *(_DWORD *)(v145[4] + 12LL) )
        {
          v40 = 0;
          if ( LODWORD(v145[2]) < v38
            && (v104 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v36 + 64)), (v39 = v104) != 0LL) )
          {
            *(_QWORD *)v104 = 0LL;
            v104[2] = 0;
            v105 = *(_DWORD *)(v145[10] + 8LL);
            *((_QWORD *)v104 + 2) = v104 + 6;
            v104[3] = v105;
            *(_QWORD *)v145[4] = v104;
            ++LODWORD(v145[2]);
            v145[4] = v104;
            if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
            {
              v106 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v107 = *(_QWORD *)(v145[10] + 24LL);
                if ( v107 )
                  v106 = v107 + 20LL * HIDWORD(v145[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v106 + 12), 1u);
              v108 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v109 = *(_QWORD *)(v145[10] + 24LL);
                if ( v109 )
                  v108 = (volatile signed __int32 *)(v109 + 20LL * HIDWORD(v145[1]));
              }
              _InterlockedAdd(v108, 1u);
            }
          }
          else
          {
            LOBYTE(v39) = 1;
            BLFlushBatchOpContextEx(v145, v39, 0LL);
            v39 = &v145[7];
          }
        }
        ++HIDWORD(v145[2]);
        ++*((_DWORD *)v39 + 2);
        if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
        {
          v88 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v89 = *(_QWORD *)(v145[10] + 24LL);
            if ( v89 )
              v88 = v89 + 20LL * HIDWORD(v145[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v88 + 14), 1u);
          v110 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v111 = *(_QWORD *)(v145[10] + 24LL);
            if ( v111 )
              v110 = v111 + 20LL * HIDWORD(v145[1]);
          }
          _InterlockedAdd((volatile signed __int32 *)(v110 + 4), 1u);
        }
        v41 = 3LL * v40;
        v42 = v39[2];
        v43 = (int)v128;
        v44 = (char *)Src;
        *(_QWORD *)(v42 + 8 * v41) = v128;
        *(_DWORD *)(v42 + 8 * v41 + 16) = (16 * v37) | 1;
        *(_QWORD *)(v42 + 8 * v41 + 8) = v44;
      }
      else
      {
        if ( HIDWORD(v145[2]) )
        {
          LOBYTE(v34) = 1;
          BLFlushBatchOpContextEx(v145, v34, 0LL);
          v36 = v145[10];
        }
        if ( (v145[1] & 5) == 5 || (v145[1] & 6) == 6 )
        {
          (*(void (**)(void))(v36 + 32))();
          memmove(v128, Src, v37);
          (*(void (**)(void))(v145[10] + 40LL))();
        }
        else
        {
          memmove(v128, Src, v37);
        }
        v43 = (int)v128;
      }
      v45 = v145[10];
      v46 = v127;
      if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
      {
        v90 = 0LL;
        BYTE4(v145[0]) = 1;
        if ( HIDWORD(v145[1]) != -1 )
        {
          v44 = *(char **)(v145[10] + 24LL);
          if ( v44 )
            v90 = (volatile signed __int16 *)&v44[20 * HIDWORD(v145[1])];
        }
        _InterlockedAdd16(v90 + 8, 1u);
        v45 = v145[10];
      }
      v47 = *(_DWORD *)(v45 + 4);
      if ( v47 )
      {
        v48 = (_QWORD *)v145[4];
        v49 = *(_DWORD *)(v145[4] + 8LL);
        if ( v49 >= *(_DWORD *)(v145[4] + 12LL) )
        {
          v49 = 0;
          if ( LODWORD(v145[2]) < v47
            && (v112 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v45 + 64)), (v48 = v112) != 0LL) )
          {
            *(_QWORD *)v112 = 0LL;
            v112[2] = 0;
            v113 = *(_DWORD *)(v145[10] + 8LL);
            *((_QWORD *)v112 + 2) = v112 + 6;
            v112[3] = v113;
            *(_QWORD *)v145[4] = v112;
            ++LODWORD(v145[2]);
            v145[4] = v112;
            if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
            {
              v114 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v115 = *(_QWORD *)(v145[10] + 24LL);
                if ( v115 )
                  v114 = v115 + 20LL * HIDWORD(v145[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v114 + 12), 1u);
              v116 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v117 = *(_QWORD *)(v145[10] + 24LL);
                if ( v117 )
                  v116 = (volatile signed __int32 *)(v117 + 20LL * HIDWORD(v145[1]));
              }
              _InterlockedAdd(v116, 1u);
            }
          }
          else
          {
            LOBYTE(v48) = 1;
            BLFlushBatchOpContextEx(v145, v48, 0LL);
            v48 = &v145[7];
          }
        }
        ++HIDWORD(v145[2]);
        ++*((_DWORD *)v48 + 2);
        if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
        {
          v91 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v92 = *(_QWORD *)(v145[10] + 24LL);
            if ( v92 )
              v91 = v92 + 20LL * HIDWORD(v145[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v91 + 14), 1u);
          v118 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v119 = *(_QWORD *)(v145[10] + 24LL);
            if ( v119 )
              v118 = v119 + 20LL * HIDWORD(v145[1]);
          }
          _InterlockedAdd((volatile signed __int32 *)(v118 + 4), 1u);
        }
        v50 = 3LL * v49;
        v51 = v48[2];
        v52 = (int)v130;
        v53 = v139;
        *(_QWORD *)(v51 + 24LL * v49) = v130;
        v54 = (16 * v46) | 1;
        goto LABEL_33;
      }
      if ( HIDWORD(v145[2]) )
      {
        LOBYTE(v44) = 1;
        BLFlushBatchOpContextEx(v145, v44, 0LL);
        v45 = v145[10];
      }
      if ( (v145[1] & 5) == 5 || (v145[1] & 6) == 6 )
      {
        (*(void (**)(void))(v45 + 32))();
        v52 = (int)v130;
        memmove(v130, v139, v46);
        (*(void (**)(void))(v145[10] + 40LL))();
      }
      else
      {
        v52 = (int)v130;
        memmove(v130, v139, v46);
      }
LABEL_34:
      FirstNetBuffer = NetBuffer;
      goto LABEL_35;
    }
    v57 = v145[10];
    v58 = (unsigned __int16)v137;
    if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
    {
      v83 = 0LL;
      BYTE4(v145[0]) = 1;
      if ( HIDWORD(v145[1]) != -1 )
      {
        v34 = *(_QWORD *)(v145[10] + 24LL);
        if ( v34 )
          v83 = v34 + 20LL * HIDWORD(v145[1]);
      }
      _InterlockedAdd16((volatile signed __int16 *)(v83 + 16), 1u);
      v57 = v145[10];
    }
    v59 = *(_DWORD *)(v57 + 4);
    if ( v59 )
    {
      v60 = v145[4];
      v61 = *(_DWORD *)(v145[4] + 8LL);
      if ( v61 < *(_DWORD *)(v145[4] + 12LL) )
        goto LABEL_43;
      v61 = 0;
      if ( LODWORD(v145[2]) >= v59 )
      {
        LOBYTE(v60) = 1;
        goto LABEL_64;
      }
      v84 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v57 + 64));
      v60 = (__int64)v84;
      if ( v84 )
      {
        *(_QWORD *)v84 = 0LL;
        v84[2] = 0;
        v97 = *(_DWORD *)(v145[10] + 8LL);
        *((_QWORD *)v84 + 2) = v84 + 6;
        v84[3] = v97;
        *(_QWORD *)v145[4] = v84;
        ++LODWORD(v145[2]);
        v145[4] = v84;
        if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
        {
          v98 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v99 = *(_QWORD *)(v145[10] + 24LL);
            if ( v99 )
              v98 = v99 + 20LL * HIDWORD(v145[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v98 + 12), 1u);
          v100 = 0LL;
          if ( HIDWORD(v145[1]) != -1 )
          {
            v101 = *(_QWORD *)(v145[10] + 24LL);
            if ( v101 )
              v100 = (volatile signed __int32 *)(v101 + 20LL * HIDWORD(v145[1]));
          }
          _InterlockedAdd(v100, 1u);
        }
      }
      else
      {
        v60 = 1LL;
LABEL_64:
        BLFlushBatchOpContextEx(v145, v60, 0LL);
        v60 = (__int64)&v145[7];
      }
LABEL_43:
      ++HIDWORD(v145[2]);
      ++*(_DWORD *)(v60 + 8);
      if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
      {
        v85 = 0LL;
        if ( HIDWORD(v145[1]) != -1 )
        {
          v86 = *(_QWORD *)(v145[10] + 24LL);
          if ( v86 )
            v85 = v86 + 20LL * HIDWORD(v145[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v85 + 14), 1u);
        v102 = 0LL;
        if ( HIDWORD(v145[1]) != -1 )
        {
          v103 = *(_QWORD *)(v145[10] + 24LL);
          if ( v103 )
            v102 = v103 + 20LL * HIDWORD(v145[1]);
        }
        _InterlockedAdd((volatile signed __int32 *)(v102 + 4), 1u);
      }
      v50 = 3LL * v61;
      v51 = *(_QWORD *)(v60 + 16);
      v53 = v142;
      v52 = (int)v130;
      v43 = (int)v128;
      v54 = (16 * v58) | 1;
      *(_QWORD *)(v51 + 24LL * v61) = DataBuffer;
LABEL_33:
      *(_DWORD *)(v51 + 8 * v50 + 16) = v54;
      *(_QWORD *)(v51 + 8 * v50 + 8) = v53;
      goto LABEL_34;
    }
    if ( HIDWORD(v145[2]) )
    {
      LOBYTE(v34) = 1;
      BLFlushBatchOpContextEx(v145, v34, 0LL);
      v57 = v145[10];
    }
    if ( (v145[1] & 5) == 5 || (v145[1] & 6) == 6 )
    {
      (*(void (**)(void))(v57 + 32))();
      memmove(DataBuffer, v142, v58);
      (*(void (**)(void))(v145[10] + 40LL))();
    }
    else
    {
      memmove(DataBuffer, v142, v58);
    }
    v52 = (int)v130;
    v43 = (int)v128;
LABEL_35:
    v55 = v134;
    v56 = v141;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)v145, (unsigned int)AlignOffset, v43, v52, v141, v134);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v29 = 0;
    v141 = v56 + 1;
    v134 = AlignOffset[0] + v55;
  }
  v65 = OriginalNetBufferList;
  if ( v18 )
  {
    NdisCopyReceiveNetBufferListInfo(v28, OriginalNetBufferList);
  }
  else
  {
    NdisCopySendNetBufferListInfo(v28, OriginalNetBufferList);
    v28->NetBufferListInfo[2] = 0LL;
  }
  if ( v129 )
  {
    Alignment = (SLIST_HEADER *)v28->FirstNetBuffer;
    v68 = v133;
    v69 = v138;
    while ( Alignment )
    {
      LOBYTE(v66) = v124;
      LOBYTE(DataOffsetDelta) = v68;
      LOWORD(MaximumLength) = v69;
      Src = (void *)(((v137 & 0x1000000) == 0) | (2
                                                * (HIBYTE(v137) & 1 | ((unsigned __int16)(HIWORD(v136) & 0x3FF) << 15))) | 4LL);
      v29 = SegLibDeferredChecksumPacket(v145, Alignment, Src, v66, MaximumLength, DataOffsetDelta);
      if ( v29 < 0 )
        goto LABEL_59;
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
      v29 = 0;
    }
    v28->NetBufferListInfo[0] = 0LL;
  }
  else if ( !v18 )
  {
    Src = (void *)(((v137 & 0x1000000) == 0) | (2 * (HIBYTE(v137) & 1 | ((unsigned __int16)(HIWORD(v136) & 0x3FF) << 15))) | 4LL);
    v28->NetBufferListInfo[0] = Src;
  }
  v70 = v143;
  v71 = v144;
  v28->ParentNetBufferList = v65;
  *v70 = v28;
  *v71 = (unsigned __int16)v137;
LABEL_59:
  BLFlushBatchOpContextEx(v145, 0LL, 1LL);
  if ( v29 < 0 && v28 )
  {
    if ( v125 )
      NdisFreeNetBufferListContext(v28, 0);
    NdisFreeFragmentNetBufferList(v28, (unsigned __int16)v137, 0);
  }
  return (unsigned int)v29;
}
