/*
 * XREFs of SegLibCreateMultiNbNblUsoClone @ 0x1400C6B50
 * Callers:
 *     IppSegmentUroNbl @ 0x1400C8234 (IppSegmentUroNbl.c)
 *     IppSegmentUsoPacket @ 0x1400C8824 (IppSegmentUsoPacket.c)
 *     FlpSegmentGsoNbl @ 0x1401A27DC (FlpSegmentGsoNbl.c)
 * Callees:
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400C2B58 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibDeferredChecksumPacket @ 0x1400C5E20 (SegLibDeferredChecksumPacket.c)
 *     BLFlushBatchOpContextEx @ 0x1400C5F60 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1400C76D8 (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1400C80E4 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1400C8640 (SegLibPvtUsoParseHeaders.c)
 *     __chkstk_0 @ 0x1401B7170 (__chkstk_0.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned __int8 a4,
        __int16 *a5,
        int a6,
        int a7,
        int a8,
        ULONG a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v13; // rbx
  __int16 v14; // r15
  char v15; // r12
  __int16 v16; // r8
  bool v17; // al
  __int64 NdisPoolHandle; // rax
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rsp
  int v24; // r8d
  int v25; // r9d
  bool v26; // cf
  struct _NET_BUFFER_LIST *v27; // r14
  struct _NET_BUFFER_LIST *v28; // rsi
  char v29; // di
  int fixed; // ebx
  __int64 v31; // r8
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v33; // r15
  ULONG v34; // edi
  PNET_BUFFER_LIST v35; // r13
  unsigned __int16 v36; // cx
  struct _NET_BUFFER *FirstNetBuffer; // r14
  unsigned int v38; // ebx
  char *DataBuffer; // rax
  __int64 v40; // rdx
  char *v41; // r12
  ULONG v42; // r14d
  __int64 v43; // rax
  ULONG v44; // r15d
  __int64 v45; // rcx
  unsigned int v46; // eax
  _QWORD *v47; // rdx
  unsigned int v48; // ebx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // edi
  char *v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // eax
  _QWORD *v55; // rdx
  unsigned int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rax
  void *v59; // r9
  unsigned int v60; // edx
  int v61; // r12d
  bool v62; // di
  PNET_BUFFER_LIST v63; // r14
  struct _NET_BUFFER_LIST *v64; // rdx
  _QWORD *v65; // rax
  _DWORD *v66; // rcx
  __int64 v68; // rcx
  size_t v69; // rdi
  unsigned int v70; // eax
  _QWORD *v71; // rdx
  unsigned int v72; // ebx
  __int64 v73; // rcx
  __int64 v74; // rax
  void *v75; // rdx
  unsigned __int16 v76; // dx
  struct _NET_BUFFER *Alignment; // rdi
  unsigned __int8 v78; // r12
  char v79; // r15
  PVOID v80; // rbx
  PVOID v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // r8
  volatile signed __int16 *v88; // rax
  __int64 v89; // rax
  __int64 v90; // r8
  unsigned int v91; // eax
  PVOID v92; // rax
  struct _NET_BUFFER *v93; // r13
  ULONG v94; // edx
  PNET_BUFFER_LIST v95; // rdi
  _DWORD *v96; // rax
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
  char v120; // [rsp+40h] [rbp+0h] BYREF
  char v121; // [rsp+41h] [rbp+1h]
  char v122; // [rsp+42h] [rbp+2h]
  char v123; // [rsp+43h] [rbp+3h]
  bool v124; // [rsp+44h] [rbp+4h]
  unsigned __int8 v125; // [rsp+45h] [rbp+5h]
  unsigned __int16 v126; // [rsp+46h] [rbp+6h]
  char v127; // [rsp+48h] [rbp+8h]
  void *v128; // [rsp+50h] [rbp+10h]
  void *v129; // [rsp+58h] [rbp+18h]
  unsigned __int16 v130; // [rsp+60h] [rbp+20h]
  unsigned __int16 v131; // [rsp+62h] [rbp+22h]
  unsigned int Size[3]; // [rsp+64h] [rbp+24h]
  unsigned __int16 v133; // [rsp+70h] [rbp+30h]
  int v134; // [rsp+74h] [rbp+34h]
  unsigned int v135; // [rsp+78h] [rbp+38h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+80h] [rbp+40h]
  int v137; // [rsp+88h] [rbp+48h]
  void *v138; // [rsp+90h] [rbp+50h]
  ULONG AlignOffset[4]; // [rsp+98h] [rbp+58h] BYREF
  __int64 v140; // [rsp+A8h] [rbp+68h]
  void *v141; // [rsp+B0h] [rbp+70h]
  void *Src; // [rsp+B8h] [rbp+78h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp+80h]
  __int64 v144; // [rsp+C8h] [rbp+88h]
  __int64 v145; // [rsp+D0h] [rbp+90h]
  _QWORD v146[12]; // [rsp+E0h] [rbp+A0h] BYREF

  v144 = a10;
  v145 = a11;
  OriginalNetBufferList = a2;
  v125 = a4;
  *(_OWORD *)AlignOffset = 0LL;
  v140 = 0LL;
  memset(v146, 0, sizeof(v146));
  v122 = 0;
  v13 = 0LL;
  v126 = 0;
  v14 = 0;
  LOBYTE(v135) = 0;
  v121 = 0;
  v124 = 0;
  v15 = 1;
  if ( a5 )
  {
    v16 = *a5;
    v17 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v124 = v17;
    if ( (v16 & 8) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
      v15 = *((_BYTE *)a5 + 18);
    }
    if ( !v17 )
    {
      NdisPoolHandle = (unsigned int)a2[1].NdisPoolHandle;
      if ( (unsigned int)a2[1].NdisPoolHandle || (v16 & 8) != 0 )
        v121 = 1;
      if ( (v16 & 2) != 0 )
      {
        v121 = *((_BYTE *)a5 + 27);
        if ( v121 == 1 )
        {
          LOBYTE(NdisPoolHandle) = *((_BYTE *)a5 + 26);
          v135 = NdisPoolHandle;
          v126 = a5[12];
        }
      }
      else if ( !NdisPoolHandle )
      {
        v81 = a2->NetBufferListInfo[0];
        if ( ((unsigned __int8)v81 & 0x1C) != 0 )
        {
          v91 = (unsigned int)v81 >> 1;
          LOBYTE(v91) = v91 & 1;
          v121 = 1;
          v135 = v91;
        }
        else
        {
          v121 = 0;
        }
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = 4;
  if ( v19 && *(_BYTE *)(v19 + 48) )
    v20 = *(_DWORD *)(v19 + 16);
  v21 = 24LL * v20;
  v22 = v21 + 15;
  if ( v21 + 15 < v21 )
    v22 = 0xFFFFFFFFFFFFFF0LL;
  v23 = alloca(v22 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v146[0]) = -267522035;
  HIDWORD(v146[1]) = KeGetCurrentProcessorNumberEx(0LL);
  BYTE4(v146[0]) = 0;
  v146[3] = 0LL;
  v26 = *(_QWORD *)(v19 + 32) != 0LL;
  v146[2] = 1LL;
  memset(&v146[6], 0, 20);
  HIDWORD(v146[5]) = 0;
  LOBYTE(v146[5]) = 0;
  LODWORD(v146[1]) = v26 ? 4 : 0;
  v146[4] = &v146[7];
  if ( &v120 )
  {
    HIDWORD(v146[8]) = v20;
    v146[9] = &v120;
  }
  else
  {
    HIDWORD(v146[8]) = 0;
    v146[9] = 0LL;
  }
  v146[10] = v19;
  v27 = OriginalNetBufferList;
  LOBYTE(v24) = v125;
  v28 = 0LL;
  v29 = 0;
  fixed = SegLibPvtUsoInitialize((unsigned int)AlignOffset, (_DWORD)OriginalNetBufferList, v24, v25, v13, v14, v15);
  if ( fixed >= 0 )
  {
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              v27,
                              0LL,
                              0LL,
                              WORD1(v140),
                              AlignOffset[0],
                              WORD1(v140) + a9,
                              0,
                              0);
    v28 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v33 = v140;
      LOBYTE(v34) = BYTE6(v140);
      v35 = OriginalNetBufferList;
      v130 = v140 - BYTE6(v140);
      v36 = WORD1(v140);
      v141 = 0LL;
      Src = 0LL;
      v138 = 0LL;
      v123 = 0;
      v137 = 0;
      v134 = 0;
      FirstNetBuffer = v28->FirstNetBuffer;
      v131 = WORD1(v140) - v140;
      v120 = 1;
      v127 = BYTE6(v140);
      *(_QWORD *)&Size[1] = v140;
      v133 = WORD1(v140);
      while ( 1 )
      {
        NetBuffer = FirstNetBuffer;
        if ( !FirstNetBuffer )
        {
          v62 = v124;
          v63 = OriginalNetBufferList;
          v64 = OriginalNetBufferList;
          if ( v124 )
          {
            NdisCopyReceiveNetBufferListInfo(v28, OriginalNetBufferList);
          }
          else
          {
            if ( NetioCopyNetBufferListQosInformationFnPtr )
            {
              v80 = OriginalNetBufferList->NetBufferListInfo[3];
              OriginalNetBufferList->NetBufferListInfo[3] = 0LL;
              NdisCopySendNetBufferListInfo(v28, v64);
              if ( v80 )
              {
                v63->NetBufferListInfo[3] = v80;
                ((void (__fastcall *)(struct _NET_BUFFER_LIST *, PNET_BUFFER_LIST))NetioCopyNetBufferListQosInformationFnPtr)(
                  v28,
                  v63);
              }
            }
            else
            {
              NdisCopySendNetBufferListInfo(v28, OriginalNetBufferList);
            }
            v28[1].NdisPoolHandle = 0LL;
          }
          if ( v121 == 1 )
          {
            v76 = v126;
            Alignment = v28->FirstNetBuffer;
            v78 = v125;
            if ( !v126 )
              v76 = v33;
            v79 = v135;
            v126 = v76;
            while ( Alignment )
            {
              *(_QWORD *)&Size[1] = ((v140 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v140) & 1u)) | 8LL;
              fixed = SegLibDeferredChecksumPacket((__int64)v146, Alignment, Size[1], v78, v76, v79);
              if ( fixed < 0 )
                goto LABEL_45;
              Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
              v76 = v126;
            }
            v28->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v62 )
          {
            *(_QWORD *)&Size[1] = ((v140 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v140) & 1u)) | 8LL;
            v28->NetBufferListInfo[0] = (PVOID)Size[1];
          }
          v65 = (_QWORD *)v144;
          v66 = (_DWORD *)v145;
          v28->ParentNetBufferList = v63;
          fixed = 0;
          *v65 = v28;
          *v66 = WORD1(v140);
          goto LABEL_45;
        }
        v38 = v36;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v36, 0LL, 1u, 0);
        v41 = DataBuffer;
        if ( DataBuffer )
        {
          v42 = LOWORD(Size[1]);
          v34 = (unsigned __int8)v34;
          v129 = &DataBuffer[(unsigned __int8)v34];
          v43 = v33;
          v44 = v130;
          v128 = &v41[v43];
          Size[0] = v131;
        }
        else
        {
          v34 = (unsigned __int8)v34;
          v122 = 1;
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, (unsigned __int8)v34, 0, 0LL);
          v44 = v130;
          v129 = NdisGetDataBuffer(FirstNetBuffer, v130, 0LL, 1u, 0);
          if ( !v129 )
          {
            fixed = -1073741670;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, (unsigned __int8)v34, 0, 0LL);
            goto LABEL_45;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v44, 0, 0LL);
          Size[0] = v131;
          v92 = NdisGetDataBuffer(FirstNetBuffer, v131, 0LL, 1u, 0);
          v42 = LOWORD(Size[1]);
          v128 = v92;
          NdisRetreatNetBufferDataStart(NetBuffer, LOWORD(Size[1]), 0, 0LL);
          if ( !v128 )
          {
            fixed = -1073741670;
LABEL_45:
            v29 = v120;
            goto LABEL_46;
          }
        }
        if ( v138 )
        {
          if ( !v122 && !v123 )
          {
            v68 = v146[10];
            v69 = WORD1(v140);
            if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
            {
              v40 = 0xFFFFFFFFLL;
              BYTE4(v146[0]) = 1;
              v82 = 0LL;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v40 = *(_QWORD *)(v146[10] + 24LL);
                if ( v40 )
                  v82 = v40 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
              v68 = v146[10];
            }
            v70 = *(_DWORD *)(v68 + 4);
            if ( v70 )
            {
              v71 = (_QWORD *)v146[4];
              v72 = *(_DWORD *)(v146[4] + 8LL);
              if ( v72 >= *(_DWORD *)(v146[4] + 12LL) )
              {
                v72 = 0;
                if ( LODWORD(v146[2]) < v70
                  && (v96 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v68 + 64)), (v71 = v96) != 0LL) )
                {
                  *(_QWORD *)v96 = 0LL;
                  v96[2] = 0;
                  v97 = *(_DWORD *)(v146[10] + 8LL);
                  *((_QWORD *)v96 + 2) = v96 + 6;
                  v96[3] = v97;
                  *(_QWORD *)v146[4] = v96;
                  ++LODWORD(v146[2]);
                  v146[4] = v96;
                  if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
                  {
                    v98 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v99 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v99 )
                        v98 = v99 + 20LL * HIDWORD(v146[1]);
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v98 + 12), 1u);
                    v100 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v101 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v101 )
                        v100 = (volatile signed __int32 *)(v101 + 20LL * HIDWORD(v146[1]));
                    }
                    _InterlockedAdd(v100, 1u);
                  }
                }
                else
                {
                  LOBYTE(v71) = 1;
                  BLFlushBatchOpContextEx((__int64)v146, (__int64)v71, 0LL);
                  v71 = &v146[7];
                }
              }
              ++HIDWORD(v146[2]);
              ++*((_DWORD *)v71 + 2);
              if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
              {
                v83 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v84 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v84 )
                    v83 = v84 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v83 + 14), 1u);
                v102 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v103 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v103 )
                    v102 = v103 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd((volatile signed __int32 *)(v102 + 4), 1u);
              }
              v73 = 3LL * v72;
              v74 = v71[2];
              v75 = v141;
              *(_QWORD *)(v74 + 8 * v73) = v41;
              *(_DWORD *)(v74 + 8 * v73 + 16) = (16 * v69) | 1;
              *(_QWORD *)(v74 + 8 * v73 + 8) = v75;
            }
            else
            {
              if ( HIDWORD(v146[2]) )
              {
                LOBYTE(v40) = 1;
                BLFlushBatchOpContextEx((__int64)v146, v40, 0LL);
                v68 = v146[10];
              }
              if ( (v146[1] & 5) == 5 || (v146[1] & 6) == 6 )
              {
                (*(void (**)(void))(v68 + 32))();
                memmove(v41, v141, v69);
                (*(void (**)(void))(v146[10] + 40LL))();
              }
              else
              {
                memmove(v41, v141, v69);
              }
            }
            v51 = (int)v129;
            goto LABEL_59;
          }
          v45 = v146[10];
          if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
          {
            v85 = 0LL;
            BYTE4(v146[0]) = 1;
            if ( HIDWORD(v146[1]) != -1 )
            {
              v40 = *(_QWORD *)(v146[10] + 24LL);
              if ( v40 )
                v85 = v40 + 20LL * HIDWORD(v146[1]);
            }
            _InterlockedAdd16((volatile signed __int16 *)(v85 + 16), 1u);
            v45 = v146[10];
          }
          v46 = *(_DWORD *)(v45 + 4);
          if ( v46 )
          {
            v47 = (_QWORD *)v146[4];
            v48 = *(_DWORD *)(v146[4] + 8LL);
            if ( v48 >= *(_DWORD *)(v146[4] + 12LL) )
            {
              v48 = 0;
              if ( LODWORD(v146[2]) < v46
                && (v104 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v45 + 64)), (v47 = v104) != 0LL) )
              {
                *(_QWORD *)v104 = 0LL;
                v104[2] = 0;
                v105 = *(_DWORD *)(v146[10] + 8LL);
                *((_QWORD *)v104 + 2) = v104 + 6;
                v104[3] = v105;
                *(_QWORD *)v146[4] = v104;
                ++LODWORD(v146[2]);
                v146[4] = v104;
                if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
                {
                  v106 = 0LL;
                  if ( HIDWORD(v146[1]) != -1 )
                  {
                    v107 = *(_QWORD *)(v146[10] + 24LL);
                    if ( v107 )
                      v106 = v107 + 20LL * HIDWORD(v146[1]);
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v106 + 12), 1u);
                  v108 = 0LL;
                  if ( HIDWORD(v146[1]) != -1 )
                  {
                    v109 = *(_QWORD *)(v146[10] + 24LL);
                    if ( v109 )
                      v108 = (volatile signed __int32 *)(v109 + 20LL * HIDWORD(v146[1]));
                  }
                  _InterlockedAdd(v108, 1u);
                }
              }
              else
              {
                LOBYTE(v47) = 1;
                BLFlushBatchOpContextEx((__int64)v146, (__int64)v47, 0LL);
                v47 = &v146[7];
              }
            }
            ++HIDWORD(v146[2]);
            ++*((_DWORD *)v47 + 2);
            if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
            {
              v86 = 0LL;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v87 = *(_QWORD *)(v146[10] + 24LL);
                if ( v87 )
                  v86 = v87 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v86 + 14), 1u);
              v110 = 0LL;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v111 = *(_QWORD *)(v146[10] + 24LL);
                if ( v111 )
                  v110 = v111 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd((volatile signed __int32 *)(v110 + 4), 1u);
            }
            v49 = 3LL * v48;
            v50 = v47[2];
            v51 = (int)v129;
            v52 = (char *)Src;
            *(_QWORD *)(v50 + 8 * v49) = v129;
            *(_DWORD *)(v50 + 8 * v49 + 16) = (16 * v44) | 1;
            *(_QWORD *)(v50 + 8 * v49 + 8) = v52;
          }
          else
          {
            if ( HIDWORD(v146[2]) )
            {
              LOBYTE(v40) = 1;
              BLFlushBatchOpContextEx((__int64)v146, v40, 0LL);
              v45 = v146[10];
            }
            if ( (v146[1] & 5) == 5 || (v146[1] & 6) == 6 )
            {
              (*(void (**)(void))(v45 + 32))();
              memmove(v129, Src, v44);
              (*(void (**)(void))(v146[10] + 40LL))();
            }
            else
            {
              memmove(v129, Src, v44);
            }
            v51 = (int)v129;
          }
          v53 = v146[10];
          if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
          {
            v88 = 0LL;
            BYTE4(v146[0]) = 1;
            if ( HIDWORD(v146[1]) != -1 )
            {
              v52 = *(char **)(v146[10] + 24LL);
              if ( v52 )
                v88 = (volatile signed __int16 *)&v52[20 * HIDWORD(v146[1])];
            }
            _InterlockedAdd16(v88 + 8, 1u);
            v53 = v146[10];
          }
          v54 = *(_DWORD *)(v53 + 4);
          if ( !v54 )
          {
            if ( HIDWORD(v146[2]) )
            {
              LOBYTE(v52) = 1;
              BLFlushBatchOpContextEx((__int64)v146, (__int64)v52, 0LL);
              v53 = v146[10];
            }
            if ( (v146[1] & 5) == 5 || (v146[1] & 6) == 6 )
            {
              (*(void (**)(void))(v53 + 32))();
              memmove(v128, v138, Size[0]);
              (*(void (**)(void))(v146[10] + 40LL))();
            }
            else
            {
              memmove(v128, v138, Size[0]);
            }
LABEL_59:
            LODWORD(v59) = (_DWORD)v128;
            goto LABEL_35;
          }
          v55 = (_QWORD *)v146[4];
          v56 = *(_DWORD *)(v146[4] + 8LL);
          if ( v56 >= *(_DWORD *)(v146[4] + 12LL) )
          {
            v56 = 0;
            if ( LODWORD(v146[2]) < v54
              && (v112 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v53 + 64)), (v55 = v112) != 0LL) )
            {
              *(_QWORD *)v112 = 0LL;
              v112[2] = 0;
              v113 = *(_DWORD *)(v146[10] + 8LL);
              *((_QWORD *)v112 + 2) = v112 + 6;
              v112[3] = v113;
              *(_QWORD *)v146[4] = v112;
              ++LODWORD(v146[2]);
              v146[4] = v112;
              if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
              {
                v114 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v115 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v115 )
                    v114 = v115 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v114 + 12), 1u);
                v116 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v117 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v117 )
                    v116 = (volatile signed __int32 *)(v117 + 20LL * HIDWORD(v146[1]));
                }
                _InterlockedAdd(v116, 1u);
              }
            }
            else
            {
              LOBYTE(v55) = 1;
              BLFlushBatchOpContextEx((__int64)v146, (__int64)v55, 0LL);
              v55 = &v146[7];
            }
          }
          ++HIDWORD(v146[2]);
          ++*((_DWORD *)v55 + 2);
          if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
          {
            v89 = 0LL;
            if ( HIDWORD(v146[1]) != -1 )
            {
              v90 = *(_QWORD *)(v146[10] + 24LL);
              if ( v90 )
                v89 = v90 + 20LL * HIDWORD(v146[1]);
            }
            _InterlockedAdd16((volatile signed __int16 *)(v89 + 14), 1u);
            v118 = 0LL;
            if ( HIDWORD(v146[1]) != -1 )
            {
              v119 = *(_QWORD *)(v146[10] + 24LL);
              if ( v119 )
                v118 = v119 + 20LL * HIDWORD(v146[1]);
            }
            _InterlockedAdd((volatile signed __int32 *)(v118 + 4), 1u);
          }
          v57 = 3LL * v56;
          v58 = v55[2];
          v59 = v128;
          *(_QWORD *)(v58 + 8 * v57 + 8) = v138;
          v60 = (16 * Size[0]) | 1;
          *(_QWORD *)(v58 + 8 * v57) = v59;
          *(_DWORD *)(v58 + 8 * v57 + 16) = v60;
        }
        else
        {
          if ( v122 )
          {
            v93 = NetBuffer;
            NdisAdvanceNetBufferDataStart(NetBuffer, v34, 0, 0LL);
            v94 = v34;
            v95 = OriginalNetBufferList;
            NdisAdvanceNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v94, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(_QWORD *)(v95->Link.Region + 8),
                      *(_DWORD *)(v95->Link.Region + 16),
                      v44,
                      (char *)v129);
            if ( fixed < 0 )
              goto LABEL_45;
            NdisAdvanceNetBufferDataStart(v93, v44, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v95->FirstNetBuffer, v44, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(_QWORD *)(v95->Link.Region + 8),
                      *(_DWORD *)(v95->Link.Region + 16),
                      Size[0],
                      (char *)v128);
            if ( fixed < 0 )
              goto LABEL_45;
            NdisRetreatNetBufferDataStart(v93, v42, 0, 0LL);
            NdisRetreatNetBufferDataStart(v95->FirstNetBuffer, v42, 0, 0LL);
            v35 = v95;
          }
          else
          {
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(_QWORD *)(v35->Link.Region + 8),
                      *(_DWORD *)(v35->Link.Region + 16),
                      v38,
                      v41);
            if ( fixed < 0 )
              goto LABEL_45;
          }
          LOBYTE(v31) = 1;
          BLFlushBatchOpContextEx((__int64)v146, 0LL, v31);
          fixed = SegLibPvtUsoParseHeaders(AlignOffset, v129, v128);
          if ( fixed < 0 )
          {
            v29 = 1;
            goto LABEL_46;
          }
          v51 = (int)v129;
          LODWORD(v59) = (_DWORD)v128;
          Src = v129;
          v138 = v128;
          v123 = v122;
          v141 = v41;
        }
LABEL_35:
        v61 = v137;
        fixed = SegLibPvtUsoDeferredFixHeaders(
                  (unsigned int)v146,
                  (unsigned int)AlignOffset,
                  v51,
                  (_DWORD)v59,
                  v137,
                  v134);
        if ( fixed < 0 )
          goto LABEL_45;
        v33 = Size[1];
        LOBYTE(v34) = v127;
        v134 += AlignOffset[0];
        FirstNetBuffer = (struct _NET_BUFFER *)NetBuffer->Link.Alignment;
        v36 = v133;
        v137 = v61 + 1;
      }
    }
    fixed = -1073741670;
  }
LABEL_46:
  LOBYTE(v31) = 1;
  BLFlushBatchOpContextEx((__int64)v146, 0LL, v31);
  if ( fixed < 0 && v28 )
  {
    if ( v29 == 1 )
      NdisFreeNetBufferListContext(v28, 0);
    NdisFreeFragmentNetBufferList(v28, WORD1(v140), 0);
  }
  return (unsigned int)fixed;
}
