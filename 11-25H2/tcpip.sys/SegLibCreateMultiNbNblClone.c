/*
 * XREFs of SegLibCreateMultiNbNblClone
 * Callers:
 *     FlpSegmentGsoNbl
 *     IppSegmentRscForwardNbl
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     memset
 *     SegLibDeferredChecksumPacket
 *     SegLibPvtDeferredCopyMdlChainData
 *     SegLibPvtLsoDeferredFixHeaders
 *     SegLibPvtLsoInitialize
 *     SegLibPvtParseHeaders
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        ULONG a9,
        __int64 a10,
        __int64 a11)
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
  _NET_BUFFER_LIST *v27; // r12
  _NET_BUFFER_LIST *v28; // r14
  int v29; // esi
  ULONG v30; // ebx
  _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  _NET_BUFFER *FirstNetBuffer; // rdi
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
  unsigned __int16 *v43; // r13
  char *v44; // rdx
  __int64 v45; // rcx
  size_t v46; // rbx
  unsigned int v47; // eax
  _QWORD *v48; // rdx
  unsigned int v49; // edi
  __int64 v50; // rcx
  __int64 v51; // rax
  void *v52; // rsi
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
  void *v63; // rdi
  PNET_BUFFER_LIST v64; // r12
  _NET_BUFFER *Alignment; // rbx
  char v66; // di
  unsigned __int16 v67; // r15
  _QWORD *v68; // rax
  _DWORD *v69; // rcx
  ULONG v71; // ebx
  ULONG v72; // edi
  _NET_BUFFER *v73; // rcx
  ULONG v74; // edx
  ULONG v75; // ebx
  PNET_BUFFER_LIST v76; // rsi
  ULONG v77; // ebx
  int v78; // edi
  int v79; // eax
  ULONG v80; // ebx
  __int64 v81; // rax
  _DWORD *v82; // rax
  __int64 v83; // rax
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // r8
  volatile signed __int16 *v88; // rax
  __int64 v89; // rax
  __int64 v90; // r8
  PVOID v91; // rax
  unsigned int v92; // r9d
  ULONG v93; // edx
  PVOID v94; // rax
  int v95; // ecx
  __int64 v96; // rax
  __int64 v97; // r8
  volatile signed __int32 *v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rcx
  __int64 v101; // r8
  _DWORD *v102; // rax
  int v103; // ecx
  __int64 v104; // rax
  __int64 v105; // r8
  volatile signed __int32 *v106; // rcx
  __int64 v107; // r8
  __int64 v108; // rcx
  __int64 v109; // r8
  _DWORD *v110; // rax
  int v111; // ecx
  __int64 v112; // rax
  __int64 v113; // r8
  volatile signed __int32 *v114; // rcx
  __int64 v115; // r8
  __int64 v116; // rcx
  __int64 v117; // r8
  char v118; // [rsp+40h] [rbp+0h] BYREF
  char v119; // [rsp+41h] [rbp+1h]
  unsigned __int8 v120; // [rsp+42h] [rbp+2h]
  char v121; // [rsp+43h] [rbp+3h]
  unsigned __int16 v122; // [rsp+44h] [rbp+4h]
  unsigned __int16 v123; // [rsp+46h] [rbp+6h]
  void *v124; // [rsp+48h] [rbp+8h]
  BOOL v125; // [rsp+50h] [rbp+10h]
  void *v126; // [rsp+58h] [rbp+18h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp+20h]
  void *Src; // [rsp+68h] [rbp+28h]
  unsigned int v129; // [rsp+70h] [rbp+30h]
  ULONG v130; // [rsp+74h] [rbp+34h]
  ULONG AlignOffset[4]; // [rsp+78h] [rbp+38h] BYREF
  __int64 v132; // [rsp+88h] [rbp+48h]
  int v133; // [rsp+90h] [rbp+50h]
  int v134; // [rsp+98h] [rbp+58h]
  void *v135; // [rsp+A0h] [rbp+60h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+A8h] [rbp+68h]
  int v137; // [rsp+B0h] [rbp+70h]
  void *v138; // [rsp+B8h] [rbp+78h]
  __int64 v139; // [rsp+C0h] [rbp+80h]
  __int64 v140; // [rsp+C8h] [rbp+88h]
  _QWORD v141[12]; // [rsp+D0h] [rbp+90h] BYREF

  v130 = a9;
  v139 = a10;
  v140 = a11;
  OriginalNetBufferList = a2;
  v120 = a4;
  *(_OWORD *)AlignOffset = 0LL;
  v132 = 0LL;
  v133 = 0;
  memset(v141, 0, sizeof(v141));
  v118 = 0;
  LOBYTE(v14) = 0;
  LOBYTE(v129) = 0;
  v15 = 0LL;
  LOWORD(v134) = 0;
  v16 = 0;
  v125 = v14;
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
    {
      goto LABEL_4;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = (unsigned int)a2->NetBufferListInfo[2];
  v13 = v19;
  if ( v19 )
  {
LABEL_4:
    if ( !v18 )
    {
      v125 = v17 == 0;
    }
  }
  if ( !v18 )
  {
    if ( a5 && (*(_BYTE *)a5 & 2) != 0 )
    {
      LOBYTE(v13) = *((_BYTE *)a5 + 27);
      v125 = v13;
      if ( (_BYTE)v13 )
      {
        LOBYTE(v19) = *((_BYTE *)a5 + 26);
        v129 = v19;
        v134 = a5[12];
      }
    }
    else if ( !LODWORD(a2->NetBufferListInfo[2]) )
    {
      v91 = a2->NetBufferListInfo[0];
      if ( ((unsigned __int8)v91 & 0x1C) != 0 )
      {
        LOBYTE(v125) = 1;
        v92 = (unsigned int)v91 >> 1;
        LOBYTE(v92) = ((unsigned __int8)v91 & 2) != 0;
        v129 = v92;
        if ( ((unsigned __int8)v91 & 4) != 0 )
        {
          v129 = v92;
          v134 = WORD1(v91) & 0x3FF;
        }
      }
      else
      {
        LOBYTE(v125) = 0;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 8);
  v21 = 4;
  if ( v20 && *(_BYTE *)(v20 + 48) )
  {
    v21 = *(_DWORD *)(v20 + 16);
  }
  v22 = 24LL * v21;
  v23 = v22 + 15;
  if ( v22 + 15 < v22 )
  {
    v23 = 0xFFFFFFFFFFFFFF0LL;
  }
  v24 = alloca(v23 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v141[0]) = -267522035;
  HIDWORD(v141[1]) = KeGetCurrentProcessorNumberEx(0LL);
  BYTE4(v141[0]) = 0;
  v141[3] = 0LL;
  v26 = *(_QWORD *)(v20 + 32) != 0LL;
  v141[2] = 1LL;
  memset(&v141[6], 0, 20);
  HIDWORD(v141[5]) = 0;
  LOBYTE(v141[5]) = 0;
  LODWORD(v141[1]) = v26 ? 4 : 0;
  v141[4] = &v141[7];
  if ( &v118 )
  {
    HIDWORD(v141[8]) = v21;
    v141[9] = &v118;
  }
  else
  {
    HIDWORD(v141[8]) = 0;
    v141[9] = 0LL;
  }
  v141[10] = v20;
  v27 = OriginalNetBufferList;
  v28 = 0LL;
  v121 = 0;
  v29 = SegLibPvtLsoInitialize((__int64)AlignOffset, OriginalNetBufferList, v120, v25, v15, v16, v17);
  if ( v29 < 0 )
  {
    goto LABEL_59;
  }
  v29 = 0;
  v30 = v130;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            v27,
                            0LL,
                            0LL,
                            (unsigned __int16)v133,
                            AlignOffset[0],
                            (unsigned __int16)v133 + v130,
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
  v123 = v133 - HIWORD(v132);
  v121 = 1;
  v138 = 0LL;
  Src = 0LL;
  v135 = 0LL;
  v119 = 0;
  v137 = 0;
  v130 = 0;
  v122 = HIWORD(v132) - BYTE2(v133);
  while ( 1 )
  {
    NetBuffer = FirstNetBuffer;
    if ( !FirstNetBuffer )
    {
      break;
    }
    v33 = (unsigned __int16)v133;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v133, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      v124 = &DataBuffer[BYTE2(v133)];
      v126 = &DataBuffer[HIWORD(v132)];
    }
    else
    {
      v118 = 1;
      v71 = BYTE2(v133);
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v133), 0, 0LL);
      v72 = v122;
      v124 = NdisGetDataBuffer(NetBuffer, v122, 0LL, 1u, 0);
      if ( !v124 )
      {
        v73 = NetBuffer;
        v74 = v71;
LABEL_67:
        v29 = -1073741670;
        NdisRetreatNetBufferDataStart(v73, v74, 0, 0LL);
        goto LABEL_59;
      }
      v93 = v72;
      FirstNetBuffer = NetBuffer;
      NdisAdvanceNetBufferDataStart(NetBuffer, v93, 0, 0LL);
      v94 = NdisGetDataBuffer(FirstNetBuffer, v123, 0LL, 1u, 0);
      v74 = HIWORD(v132);
      v126 = v94;
      v73 = FirstNetBuffer;
      if ( !v94 )
      {
        goto LABEL_67;
      }
      NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v132), 0, 0LL);
    }
    if ( !v135 )
    {
      v62 = v118;
      if ( v118 )
      {
        v75 = BYTE2(v133);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v133), 0, 0LL);
        v76 = OriginalNetBufferList;
        NdisAdvanceNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v75, 0, 0LL);
        v77 = v122;
        v78 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v141,
                *(_QWORD *)(v76->Link.Region + 8),
                *(_DWORD *)(v76->Link.Region + 16),
                v122,
                (char *)v124);
        NdisAdvanceNetBufferDataStart(NetBuffer, v77, 0, 0LL);
        NdisAdvanceNetBufferDataStart(v76->FirstNetBuffer, v77, 0, 0LL);
        v79 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v141,
                *(_QWORD *)(v76->Link.Region + 8),
                *(_DWORD *)(v76->Link.Region + 16),
                v123,
                (char *)v126);
        v80 = HIWORD(v132);
        v29 = v79;
        NdisRetreatNetBufferDataStart(NetBuffer, HIWORD(v132), 0, 0LL);
        NdisRetreatNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v80, 0, 0LL);
        if ( v78 < 0 )
        {
          goto LABEL_59;
        }
        v62 = v118;
      }
      else
      {
        v29 = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v141,
                *(_QWORD *)(OriginalNetBufferList->Link.Region + 8),
                *(_DWORD *)(OriginalNetBufferList->Link.Region + 16),
                v33,
                DataBuffer);
      }
      if ( v29 < 0 )
      {
        goto LABEL_59;
      }
      BLFlushBatchOpContextEx((__int64)v141, 0LL, 1);
      v63 = v126;
      v29 = SegLibPvtParseHeaders((__int64)AlignOffset, (__int64)v124, (__int64)v126);
      if ( v29 < 0 )
      {
        goto LABEL_59;
      }
      v43 = (unsigned __int16 *)v124;
      v52 = v63;
      Src = v124;
      v138 = DataBuffer;
      v135 = v63;
      v119 = v62;
      goto LABEL_34;
    }
    if ( v119 || v118 )
    {
      v36 = v141[10];
      v37 = v122;
      if ( *(_BYTE *)(v141[10] + 1LL) == 1 && !BYTE4(v141[0]) )
      {
        v85 = 0LL;
        BYTE4(v141[0]) = 1;
        if ( HIDWORD(v141[1]) != -1 )
        {
          v34 = *(_QWORD *)(v141[10] + 24LL);
          if ( v34 )
          {
            v85 = v34 + 20LL * HIDWORD(v141[1]);
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v85 + 16), 1u);
        v36 = v141[10];
      }
      v38 = *(_DWORD *)(v36 + 4);
      if ( v38 )
      {
        v39 = (_QWORD *)v141[4];
        v40 = *(_DWORD *)(v141[4] + 8LL);
        if ( v40 >= *(_DWORD *)(v141[4] + 12LL) )
        {
          v40 = 0;
          if ( LODWORD(v141[2]) < v38
            && (v102 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v36 + 64)), (v39 = v102) != 0LL) )
          {
            *(_QWORD *)v102 = 0LL;
            v102[2] = 0;
            v103 = *(_DWORD *)(v141[10] + 8LL);
            *((_QWORD *)v102 + 2) = v102 + 6;
            v102[3] = v103;
            *(_QWORD *)v141[4] = v102;
            ++LODWORD(v141[2]);
            v141[4] = v102;
            if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
            {
              v104 = 0LL;
              if ( HIDWORD(v141[1]) != -1 )
              {
                v105 = *(_QWORD *)(v141[10] + 24LL);
                if ( v105 )
                {
                  v104 = v105 + 20LL * HIDWORD(v141[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v104 + 12), 1u);
              v106 = 0LL;
              if ( HIDWORD(v141[1]) != -1 )
              {
                v107 = *(_QWORD *)(v141[10] + 24LL);
                if ( v107 )
                {
                  v106 = (volatile signed __int32 *)(v107 + 20LL * HIDWORD(v141[1]));
                }
              }
              _InterlockedAdd(v106, 1u);
            }
          }
          else
          {
            LOBYTE(v39) = 1;
            BLFlushBatchOpContextEx((__int64)v141, (__int64)v39, 0);
            v39 = &v141[7];
          }
        }
        ++HIDWORD(v141[2]);
        ++*((_DWORD *)v39 + 2);
        if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
        {
          v86 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v87 = *(_QWORD *)(v141[10] + 24LL);
            if ( v87 )
            {
              v86 = v87 + 20LL * HIDWORD(v141[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v86 + 14), 1u);
          v108 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v109 = *(_QWORD *)(v141[10] + 24LL);
            if ( v109 )
            {
              v108 = v109 + 20LL * HIDWORD(v141[1]);
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v108 + 4), 1u);
        }
        v41 = 3LL * v40;
        v42 = v39[2];
        v43 = (unsigned __int16 *)v124;
        v44 = (char *)Src;
        *(_QWORD *)(v42 + 8 * v41) = v124;
        *(_DWORD *)(v42 + 8 * v41 + 16) = (16 * v37) | 1;
        *(_QWORD *)(v42 + 8 * v41 + 8) = v44;
      }
      else
      {
        if ( HIDWORD(v141[2]) )
        {
          LOBYTE(v34) = 1;
          BLFlushBatchOpContextEx((__int64)v141, v34, 0);
          v36 = v141[10];
        }
        if ( (v141[1] & 5) == 5 || (v141[1] & 6) == 6 )
        {
          (*(void (**)(void))(v36 + 32))();
          memmove(v124, Src, v37);
          (*(void (**)(void))(v141[10] + 40LL))();
        }
        else
        {
          memmove(v124, Src, v37);
        }
        v43 = (unsigned __int16 *)v124;
      }
      v45 = v141[10];
      v46 = v123;
      if ( *(_BYTE *)(v141[10] + 1LL) == 1 && !BYTE4(v141[0]) )
      {
        v88 = 0LL;
        BYTE4(v141[0]) = 1;
        if ( HIDWORD(v141[1]) != -1 )
        {
          v44 = *(char **)(v141[10] + 24LL);
          if ( v44 )
          {
            v88 = (volatile signed __int16 *)&v44[20 * HIDWORD(v141[1])];
          }
        }
        _InterlockedAdd16(v88 + 8, 1u);
        v45 = v141[10];
      }
      v47 = *(_DWORD *)(v45 + 4);
      if ( v47 )
      {
        v48 = (_QWORD *)v141[4];
        v49 = *(_DWORD *)(v141[4] + 8LL);
        if ( v49 >= *(_DWORD *)(v141[4] + 12LL) )
        {
          v49 = 0;
          if ( LODWORD(v141[2]) < v47
            && (v110 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v45 + 64)), (v48 = v110) != 0LL) )
          {
            *(_QWORD *)v110 = 0LL;
            v110[2] = 0;
            v111 = *(_DWORD *)(v141[10] + 8LL);
            *((_QWORD *)v110 + 2) = v110 + 6;
            v110[3] = v111;
            *(_QWORD *)v141[4] = v110;
            ++LODWORD(v141[2]);
            v141[4] = v110;
            if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
            {
              v112 = 0LL;
              if ( HIDWORD(v141[1]) != -1 )
              {
                v113 = *(_QWORD *)(v141[10] + 24LL);
                if ( v113 )
                {
                  v112 = v113 + 20LL * HIDWORD(v141[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v112 + 12), 1u);
              v114 = 0LL;
              if ( HIDWORD(v141[1]) != -1 )
              {
                v115 = *(_QWORD *)(v141[10] + 24LL);
                if ( v115 )
                {
                  v114 = (volatile signed __int32 *)(v115 + 20LL * HIDWORD(v141[1]));
                }
              }
              _InterlockedAdd(v114, 1u);
            }
          }
          else
          {
            LOBYTE(v48) = 1;
            BLFlushBatchOpContextEx((__int64)v141, (__int64)v48, 0);
            v48 = &v141[7];
          }
        }
        ++HIDWORD(v141[2]);
        ++*((_DWORD *)v48 + 2);
        if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
        {
          v89 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v90 = *(_QWORD *)(v141[10] + 24LL);
            if ( v90 )
            {
              v89 = v90 + 20LL * HIDWORD(v141[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v89 + 14), 1u);
          v116 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v117 = *(_QWORD *)(v141[10] + 24LL);
            if ( v117 )
            {
              v116 = v117 + 20LL * HIDWORD(v141[1]);
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v116 + 4), 1u);
        }
        v50 = 3LL * v49;
        v51 = v48[2];
        v52 = v126;
        v53 = v135;
        *(_QWORD *)(v51 + 24LL * v49) = v126;
        v54 = (16 * v46) | 1;
        goto LABEL_33;
      }
      if ( HIDWORD(v141[2]) )
      {
        LOBYTE(v44) = 1;
        BLFlushBatchOpContextEx((__int64)v141, (__int64)v44, 0);
        v45 = v141[10];
      }
      if ( (v141[1] & 5) == 5 || (v141[1] & 6) == 6 )
      {
        (*(void (**)(void))(v45 + 32))();
        v52 = v126;
        memmove(v126, v135, v46);
        (*(void (**)(void))(v141[10] + 40LL))();
      }
      else
      {
        v52 = v126;
        memmove(v126, v135, v46);
      }
LABEL_34:
      FirstNetBuffer = NetBuffer;
      goto LABEL_35;
    }
    v57 = v141[10];
    v58 = (unsigned __int16)v133;
    if ( *(_BYTE *)(v141[10] + 1LL) == 1 && !BYTE4(v141[0]) )
    {
      v81 = 0LL;
      BYTE4(v141[0]) = 1;
      if ( HIDWORD(v141[1]) != -1 )
      {
        v34 = *(_QWORD *)(v141[10] + 24LL);
        if ( v34 )
        {
          v81 = v34 + 20LL * HIDWORD(v141[1]);
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v81 + 16), 1u);
      v57 = v141[10];
    }
    v59 = *(_DWORD *)(v57 + 4);
    if ( v59 )
    {
      v60 = v141[4];
      v61 = *(_DWORD *)(v141[4] + 8LL);
      if ( v61 < *(_DWORD *)(v141[4] + 12LL) )
      {
        goto LABEL_43;
      }
      v61 = 0;
      if ( LODWORD(v141[2]) >= v59 )
      {
        LOBYTE(v60) = 1;
        goto LABEL_64;
      }
      v82 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v57 + 64));
      v60 = (__int64)v82;
      if ( v82 )
      {
        *(_QWORD *)v82 = 0LL;
        v82[2] = 0;
        v95 = *(_DWORD *)(v141[10] + 8LL);
        *((_QWORD *)v82 + 2) = v82 + 6;
        v82[3] = v95;
        *(_QWORD *)v141[4] = v82;
        ++LODWORD(v141[2]);
        v141[4] = v82;
        if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
        {
          v96 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v97 = *(_QWORD *)(v141[10] + 24LL);
            if ( v97 )
            {
              v96 = v97 + 20LL * HIDWORD(v141[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v96 + 12), 1u);
          v98 = 0LL;
          if ( HIDWORD(v141[1]) != -1 )
          {
            v99 = *(_QWORD *)(v141[10] + 24LL);
            if ( v99 )
            {
              v98 = (volatile signed __int32 *)(v99 + 20LL * HIDWORD(v141[1]));
            }
          }
          _InterlockedAdd(v98, 1u);
        }
      }
      else
      {
        v60 = 1LL;
LABEL_64:
        BLFlushBatchOpContextEx((__int64)v141, v60, 0);
        v60 = (__int64)&v141[7];
      }
LABEL_43:
      ++HIDWORD(v141[2]);
      ++*(_DWORD *)(v60 + 8);
      if ( *(_BYTE *)(v141[10] + 1LL) == 1 )
      {
        v83 = 0LL;
        if ( HIDWORD(v141[1]) != -1 )
        {
          v84 = *(_QWORD *)(v141[10] + 24LL);
          if ( v84 )
          {
            v83 = v84 + 20LL * HIDWORD(v141[1]);
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v83 + 14), 1u);
        v100 = 0LL;
        if ( HIDWORD(v141[1]) != -1 )
        {
          v101 = *(_QWORD *)(v141[10] + 24LL);
          if ( v101 )
          {
            v100 = v101 + 20LL * HIDWORD(v141[1]);
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v100 + 4), 1u);
      }
      v50 = 3LL * v61;
      v51 = *(_QWORD *)(v60 + 16);
      v53 = v138;
      v52 = v126;
      v43 = (unsigned __int16 *)v124;
      v54 = (16 * v58) | 1;
      *(_QWORD *)(v51 + 24LL * v61) = DataBuffer;
LABEL_33:
      *(_DWORD *)(v51 + 8 * v50 + 16) = v54;
      *(_QWORD *)(v51 + 8 * v50 + 8) = v53;
      goto LABEL_34;
    }
    if ( HIDWORD(v141[2]) )
    {
      LOBYTE(v34) = 1;
      BLFlushBatchOpContextEx((__int64)v141, v34, 0);
      v57 = v141[10];
    }
    if ( (v141[1] & 5) == 5 || (v141[1] & 6) == 6 )
    {
      (*(void (**)(void))(v57 + 32))();
      memmove(DataBuffer, v138, v58);
      (*(void (**)(void))(v141[10] + 40LL))();
    }
    else
    {
      memmove(DataBuffer, v138, v58);
    }
    v52 = v126;
    v43 = (unsigned __int16 *)v124;
LABEL_35:
    v55 = v130;
    v56 = v137;
    SegLibPvtLsoDeferredFixHeaders((__int64)v141, (__int64)AlignOffset, v43, (__int64)v52, v137, v130);
    FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v29 = 0;
    v137 = v56 + 1;
    v130 = AlignOffset[0] + v55;
  }
  v64 = OriginalNetBufferList;
  if ( v18 )
  {
    NdisCopyReceiveNetBufferListInfo(v28, OriginalNetBufferList);
  }
  else
  {
    NdisCopySendNetBufferListInfo(v28, OriginalNetBufferList);
    v28->NetBufferListInfo[2] = 0LL;
  }
  if ( v125 )
  {
    Alignment = v28->FirstNetBuffer;
    v66 = v129;
    v67 = v134;
    while ( Alignment )
    {
      Src = (void *)(((v133 & 0x1000000) == 0) | (2
                                                * (HIBYTE(v133) & 1 | ((unsigned __int16)(HIWORD(v132) & 0x3FF) << 15))) | 4LL);
      v29 = SegLibDeferredChecksumPacket((__int64)v141, Alignment, (__int64)Src, v120, v67, v66);
      if ( v29 < 0 )
      {
        goto LABEL_59;
      }
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      v29 = 0;
    }
    v28->NetBufferListInfo[0] = 0LL;
  }
  else if ( !v18 )
  {
    Src = (void *)(((v133 & 0x1000000) == 0) | (2 * (HIBYTE(v133) & 1 | ((unsigned __int16)(HIWORD(v132) & 0x3FF) << 15))) | 4LL);
    v28->NetBufferListInfo[0] = Src;
  }
  v68 = (_QWORD *)v139;
  v69 = (_DWORD *)v140;
  v28->ParentNetBufferList = v64;
  *v68 = v28;
  *v69 = (unsigned __int16)v133;
LABEL_59:
  BLFlushBatchOpContextEx((__int64)v141, 0LL, 1);
  if ( v29 < 0 && v28 )
  {
    if ( v121 )
    {
      NdisFreeNetBufferListContext(v28, 0);
    }
    NdisFreeFragmentNetBufferList(v28, (unsigned __int16)v133, 0);
  }
  return (unsigned int)v29;
}
