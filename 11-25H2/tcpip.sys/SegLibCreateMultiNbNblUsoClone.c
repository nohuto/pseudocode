/*
 * XREFs of SegLibCreateMultiNbNblUsoClone
 * Callers:
 *     FlpSegmentGsoNbl
 *     IppSegmentUroNbl
 *     IppSegmentUsoPacket
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     memset
 *     SegLibDeferredChecksumPacket
 *     SegLibPvtDeferredCopyMdlChainData
 *     SegLibPvtUsoDeferredFixHeaders
 *     SegLibPvtUsoInitialize
 *     SegLibPvtUsoParseHeaders
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
        __int64 a1,
        _NET_BUFFER_LIST *a2,
        __int64 a3,
        char a4,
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
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rsp
  __int64 v24; // r9
  bool v25; // cf
  _NET_BUFFER_LIST *v26; // r14
  _NET_BUFFER_LIST *v27; // rsi
  char v28; // di
  int fixed; // ebx
  _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v31; // r15
  ULONG v32; // edi
  PNET_BUFFER_LIST v33; // r13
  unsigned __int16 v34; // cx
  _NET_BUFFER *FirstNetBuffer; // r14
  unsigned int v36; // ebx
  char *DataBuffer; // rax
  __int64 v38; // rdx
  char *v39; // r12
  ULONG v40; // r14d
  __int64 v41; // rax
  ULONG v42; // r15d
  __int64 v43; // rcx
  unsigned int v44; // eax
  _QWORD *v45; // rdx
  unsigned int v46; // ebx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int16 *v49; // rdi
  char *v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // eax
  _QWORD *v53; // rdx
  unsigned int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // rax
  void *v57; // r9
  unsigned int v58; // edx
  int v59; // r12d
  bool v60; // di
  PNET_BUFFER_LIST v61; // r14
  _NET_BUFFER_LIST *v62; // rdx
  _QWORD *v63; // rax
  _DWORD *v64; // rcx
  __int64 v66; // rcx
  size_t v67; // rdi
  unsigned int v68; // eax
  _QWORD *v69; // rdx
  unsigned int v70; // ebx
  __int64 v71; // rcx
  __int64 v72; // rax
  void *v73; // rdx
  unsigned __int16 v74; // dx
  _NET_BUFFER *Alignment; // rdi
  unsigned __int8 v76; // r12
  char v77; // r15
  PVOID v78; // rbx
  PVOID v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // r8
  volatile signed __int16 *v86; // rax
  __int64 v87; // rax
  __int64 v88; // r8
  unsigned int v89; // eax
  PVOID v90; // rax
  _NET_BUFFER *v91; // r13
  ULONG v92; // edx
  PNET_BUFFER_LIST v93; // rdi
  _DWORD *v94; // rax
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
  char v120; // [rsp+42h] [rbp+2h]
  char v121; // [rsp+43h] [rbp+3h]
  bool v122; // [rsp+44h] [rbp+4h]
  char v123; // [rsp+45h] [rbp+5h]
  unsigned __int16 v124; // [rsp+46h] [rbp+6h]
  char v125; // [rsp+48h] [rbp+8h]
  void *v126; // [rsp+50h] [rbp+10h]
  void *v127; // [rsp+58h] [rbp+18h]
  unsigned __int16 v128; // [rsp+60h] [rbp+20h]
  unsigned __int16 v129; // [rsp+62h] [rbp+22h]
  unsigned int Size[3]; // [rsp+64h] [rbp+24h]
  unsigned __int16 v131; // [rsp+70h] [rbp+30h]
  int v132; // [rsp+74h] [rbp+34h]
  unsigned int v133; // [rsp+78h] [rbp+38h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+80h] [rbp+40h]
  int v135; // [rsp+88h] [rbp+48h]
  void *v136; // [rsp+90h] [rbp+50h]
  ULONG AlignOffset[4]; // [rsp+98h] [rbp+58h] BYREF
  __int64 v138; // [rsp+A8h] [rbp+68h]
  void *v139; // [rsp+B0h] [rbp+70h]
  void *Src; // [rsp+B8h] [rbp+78h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp+80h]
  __int64 v142; // [rsp+C8h] [rbp+88h]
  __int64 v143; // [rsp+D0h] [rbp+90h]
  _QWORD v144[12]; // [rsp+E0h] [rbp+A0h] BYREF

  v142 = a10;
  v143 = a11;
  OriginalNetBufferList = a2;
  v123 = a4;
  *(_OWORD *)AlignOffset = 0LL;
  v138 = 0LL;
  memset(v144, 0, sizeof(v144));
  v120 = 0;
  v13 = 0LL;
  v124 = 0;
  v14 = 0;
  LOBYTE(v133) = 0;
  v119 = 0;
  v122 = 0;
  v15 = 1;
  if ( a5 )
  {
    v16 = *a5;
    v17 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v122 = v17;
    if ( (v16 & 8) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
      v15 = *((_BYTE *)a5 + 18);
    }
    if ( !v17 )
    {
      v18 = (unsigned int)a2->NetBufferListInfo[22];
      if ( (unsigned int)a2->NetBufferListInfo[22] || (v16 & 8) != 0 )
      {
        v119 = 1;
      }
      if ( (v16 & 2) != 0 )
      {
        v119 = *((_BYTE *)a5 + 27);
        if ( v119 == 1 )
        {
          LOBYTE(v18) = *((_BYTE *)a5 + 26);
          v133 = v18;
          v124 = a5[12];
        }
      }
      else if ( !v18 )
      {
        v79 = a2->NetBufferListInfo[0];
        if ( ((unsigned __int8)v79 & 0x1C) != 0 )
        {
          v89 = (unsigned int)v79 >> 1;
          LOBYTE(v89) = v89 & 1;
          v119 = 1;
          v133 = v89;
        }
        else
        {
          v119 = 0;
        }
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = 4;
  if ( v19 && *(_BYTE *)(v19 + 48) )
  {
    v20 = *(_DWORD *)(v19 + 16);
  }
  v21 = 24LL * v20;
  v22 = v21 + 15;
  if ( v21 + 15 < v21 )
  {
    v22 = 0xFFFFFFFFFFFFFF0LL;
  }
  v23 = alloca(v22 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v144[0]) = -267522035;
  HIDWORD(v144[1]) = KeGetCurrentProcessorNumberEx(0LL);
  BYTE4(v144[0]) = 0;
  v144[3] = 0LL;
  v25 = *(_QWORD *)(v19 + 32) != 0LL;
  v144[2] = 1LL;
  memset(&v144[6], 0, 20);
  HIDWORD(v144[5]) = 0;
  LOBYTE(v144[5]) = 0;
  LODWORD(v144[1]) = v25 ? 4 : 0;
  v144[4] = &v144[7];
  if ( &v118 )
  {
    HIDWORD(v144[8]) = v20;
    v144[9] = &v118;
  }
  else
  {
    HIDWORD(v144[8]) = 0;
    v144[9] = 0LL;
  }
  v144[10] = v19;
  v26 = OriginalNetBufferList;
  v27 = 0LL;
  v28 = 0;
  fixed = SegLibPvtUsoInitialize((__int64)AlignOffset, (__int64)OriginalNetBufferList, v123, v24, v13, v14, v15);
  if ( fixed >= 0 )
  {
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              v26,
                              0LL,
                              0LL,
                              WORD1(v138),
                              AlignOffset[0],
                              WORD1(v138) + a9,
                              0,
                              0);
    v27 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v31 = v138;
      LOBYTE(v32) = BYTE6(v138);
      v33 = OriginalNetBufferList;
      v128 = v138 - BYTE6(v138);
      v34 = WORD1(v138);
      v139 = 0LL;
      Src = 0LL;
      v136 = 0LL;
      v121 = 0;
      v135 = 0;
      v132 = 0;
      FirstNetBuffer = v27->FirstNetBuffer;
      v129 = WORD1(v138) - v138;
      v118 = 1;
      v125 = BYTE6(v138);
      *(_QWORD *)&Size[1] = v138;
      v131 = WORD1(v138);
      while ( 1 )
      {
        NetBuffer = FirstNetBuffer;
        if ( !FirstNetBuffer )
        {
          v60 = v122;
          v61 = OriginalNetBufferList;
          v62 = OriginalNetBufferList;
          if ( v122 )
          {
            NdisCopyReceiveNetBufferListInfo(v27, OriginalNetBufferList);
          }
          else
          {
            if ( NetioCopyNetBufferListQosInformationFnPtr )
            {
              v78 = OriginalNetBufferList->NetBufferListInfo[3];
              OriginalNetBufferList->NetBufferListInfo[3] = 0LL;
              NdisCopySendNetBufferListInfo(v27, v62);
              if ( v78 )
              {
                v61->NetBufferListInfo[3] = v78;
                ((void (__fastcall *)(_NET_BUFFER_LIST *, PNET_BUFFER_LIST))NetioCopyNetBufferListQosInformationFnPtr)(
                  v27,
                  v61);
              }
            }
            else
            {
              NdisCopySendNetBufferListInfo(v27, OriginalNetBufferList);
            }
            v27->NetBufferListInfo[22] = 0LL;
          }
          if ( v119 == 1 )
          {
            v74 = v124;
            Alignment = v27->FirstNetBuffer;
            v76 = v123;
            if ( !v124 )
            {
              v74 = v31;
            }
            v77 = v133;
            v124 = v74;
            while ( Alignment )
            {
              *(_QWORD *)&Size[1] = ((v138 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v138) & 1u)) | 8LL;
              fixed = SegLibDeferredChecksumPacket((__int64)v144, Alignment, Size[1], v76, v74, v77);
              if ( fixed < 0 )
              {
                goto LABEL_45;
              }
              Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
              v74 = v124;
            }
            v27->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v60 )
          {
            *(_QWORD *)&Size[1] = ((v138 & 0x100000000000000LL) == 0) | (2 * (HIBYTE(v138) & 1u)) | 8LL;
            v27->NetBufferListInfo[0] = (PVOID)Size[1];
          }
          v63 = (_QWORD *)v142;
          v64 = (_DWORD *)v143;
          v27->ParentNetBufferList = v61;
          fixed = 0;
          *v63 = v27;
          *v64 = WORD1(v138);
          goto LABEL_45;
        }
        v36 = v34;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v34, 0LL, 1u, 0);
        v39 = DataBuffer;
        if ( DataBuffer )
        {
          v40 = LOWORD(Size[1]);
          v32 = (unsigned __int8)v32;
          v127 = &DataBuffer[(unsigned __int8)v32];
          v41 = v31;
          v42 = v128;
          v126 = &v39[v41];
          Size[0] = v129;
        }
        else
        {
          v32 = (unsigned __int8)v32;
          v120 = 1;
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, (unsigned __int8)v32, 0, 0LL);
          v42 = v128;
          v127 = NdisGetDataBuffer(FirstNetBuffer, v128, 0LL, 1u, 0);
          if ( !v127 )
          {
            fixed = -1073741670;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, (unsigned __int8)v32, 0, 0LL);
            goto LABEL_45;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v42, 0, 0LL);
          Size[0] = v129;
          v90 = NdisGetDataBuffer(FirstNetBuffer, v129, 0LL, 1u, 0);
          v40 = LOWORD(Size[1]);
          v126 = v90;
          NdisRetreatNetBufferDataStart(NetBuffer, LOWORD(Size[1]), 0, 0LL);
          if ( !v126 )
          {
            fixed = -1073741670;
LABEL_45:
            v28 = v118;
            goto LABEL_46;
          }
        }
        if ( v136 )
        {
          if ( !v120 && !v121 )
          {
            v66 = v144[10];
            v67 = WORD1(v138);
            if ( *(_BYTE *)(v144[10] + 1LL) == 1 && !BYTE4(v144[0]) )
            {
              v38 = 0xFFFFFFFFLL;
              BYTE4(v144[0]) = 1;
              v80 = 0LL;
              if ( HIDWORD(v144[1]) != -1 )
              {
                v38 = *(_QWORD *)(v144[10] + 24LL);
                if ( v38 )
                {
                  v80 = v38 + 20LL * HIDWORD(v144[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v80 + 16), 1u);
              v66 = v144[10];
            }
            v68 = *(_DWORD *)(v66 + 4);
            if ( v68 )
            {
              v69 = (_QWORD *)v144[4];
              v70 = *(_DWORD *)(v144[4] + 8LL);
              if ( v70 >= *(_DWORD *)(v144[4] + 12LL) )
              {
                v70 = 0;
                if ( LODWORD(v144[2]) < v68
                  && (v94 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v66 + 64)), (v69 = v94) != 0LL) )
                {
                  *(_QWORD *)v94 = 0LL;
                  v94[2] = 0;
                  v95 = *(_DWORD *)(v144[10] + 8LL);
                  *((_QWORD *)v94 + 2) = v94 + 6;
                  v94[3] = v95;
                  *(_QWORD *)v144[4] = v94;
                  ++LODWORD(v144[2]);
                  v144[4] = v94;
                  if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
                  {
                    v96 = 0LL;
                    if ( HIDWORD(v144[1]) != -1 )
                    {
                      v97 = *(_QWORD *)(v144[10] + 24LL);
                      if ( v97 )
                      {
                        v96 = v97 + 20LL * HIDWORD(v144[1]);
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v96 + 12), 1u);
                    v98 = 0LL;
                    if ( HIDWORD(v144[1]) != -1 )
                    {
                      v99 = *(_QWORD *)(v144[10] + 24LL);
                      if ( v99 )
                      {
                        v98 = (volatile signed __int32 *)(v99 + 20LL * HIDWORD(v144[1]));
                      }
                    }
                    _InterlockedAdd(v98, 1u);
                  }
                }
                else
                {
                  LOBYTE(v69) = 1;
                  BLFlushBatchOpContextEx((__int64)v144, (__int64)v69, 0);
                  v69 = &v144[7];
                }
              }
              ++HIDWORD(v144[2]);
              ++*((_DWORD *)v69 + 2);
              if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
              {
                v81 = 0LL;
                if ( HIDWORD(v144[1]) != -1 )
                {
                  v82 = *(_QWORD *)(v144[10] + 24LL);
                  if ( v82 )
                  {
                    v81 = v82 + 20LL * HIDWORD(v144[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v81 + 14), 1u);
                v100 = 0LL;
                if ( HIDWORD(v144[1]) != -1 )
                {
                  v101 = *(_QWORD *)(v144[10] + 24LL);
                  if ( v101 )
                  {
                    v100 = v101 + 20LL * HIDWORD(v144[1]);
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v100 + 4), 1u);
              }
              v71 = 3LL * v70;
              v72 = v69[2];
              v73 = v139;
              *(_QWORD *)(v72 + 8 * v71) = v39;
              *(_DWORD *)(v72 + 8 * v71 + 16) = (16 * v67) | 1;
              *(_QWORD *)(v72 + 8 * v71 + 8) = v73;
            }
            else
            {
              if ( HIDWORD(v144[2]) )
              {
                LOBYTE(v38) = 1;
                BLFlushBatchOpContextEx((__int64)v144, v38, 0);
                v66 = v144[10];
              }
              if ( (v144[1] & 5) == 5 || (v144[1] & 6) == 6 )
              {
                (*(void (**)(void))(v66 + 32))();
                memmove(v39, v139, v67);
                (*(void (**)(void))(v144[10] + 40LL))();
              }
              else
              {
                memmove(v39, v139, v67);
              }
            }
            v49 = (unsigned __int16 *)v127;
            goto LABEL_59;
          }
          v43 = v144[10];
          if ( *(_BYTE *)(v144[10] + 1LL) == 1 && !BYTE4(v144[0]) )
          {
            v83 = 0LL;
            BYTE4(v144[0]) = 1;
            if ( HIDWORD(v144[1]) != -1 )
            {
              v38 = *(_QWORD *)(v144[10] + 24LL);
              if ( v38 )
              {
                v83 = v38 + 20LL * HIDWORD(v144[1]);
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v83 + 16), 1u);
            v43 = v144[10];
          }
          v44 = *(_DWORD *)(v43 + 4);
          if ( v44 )
          {
            v45 = (_QWORD *)v144[4];
            v46 = *(_DWORD *)(v144[4] + 8LL);
            if ( v46 >= *(_DWORD *)(v144[4] + 12LL) )
            {
              v46 = 0;
              if ( LODWORD(v144[2]) < v44
                && (v102 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v43 + 64)), (v45 = v102) != 0LL) )
              {
                *(_QWORD *)v102 = 0LL;
                v102[2] = 0;
                v103 = *(_DWORD *)(v144[10] + 8LL);
                *((_QWORD *)v102 + 2) = v102 + 6;
                v102[3] = v103;
                *(_QWORD *)v144[4] = v102;
                ++LODWORD(v144[2]);
                v144[4] = v102;
                if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
                {
                  v104 = 0LL;
                  if ( HIDWORD(v144[1]) != -1 )
                  {
                    v105 = *(_QWORD *)(v144[10] + 24LL);
                    if ( v105 )
                    {
                      v104 = v105 + 20LL * HIDWORD(v144[1]);
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v104 + 12), 1u);
                  v106 = 0LL;
                  if ( HIDWORD(v144[1]) != -1 )
                  {
                    v107 = *(_QWORD *)(v144[10] + 24LL);
                    if ( v107 )
                    {
                      v106 = (volatile signed __int32 *)(v107 + 20LL * HIDWORD(v144[1]));
                    }
                  }
                  _InterlockedAdd(v106, 1u);
                }
              }
              else
              {
                LOBYTE(v45) = 1;
                BLFlushBatchOpContextEx((__int64)v144, (__int64)v45, 0);
                v45 = &v144[7];
              }
            }
            ++HIDWORD(v144[2]);
            ++*((_DWORD *)v45 + 2);
            if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
            {
              v84 = 0LL;
              if ( HIDWORD(v144[1]) != -1 )
              {
                v85 = *(_QWORD *)(v144[10] + 24LL);
                if ( v85 )
                {
                  v84 = v85 + 20LL * HIDWORD(v144[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v84 + 14), 1u);
              v108 = 0LL;
              if ( HIDWORD(v144[1]) != -1 )
              {
                v109 = *(_QWORD *)(v144[10] + 24LL);
                if ( v109 )
                {
                  v108 = v109 + 20LL * HIDWORD(v144[1]);
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v108 + 4), 1u);
            }
            v47 = 3LL * v46;
            v48 = v45[2];
            v49 = (unsigned __int16 *)v127;
            v50 = (char *)Src;
            *(_QWORD *)(v48 + 8 * v47) = v127;
            *(_DWORD *)(v48 + 8 * v47 + 16) = (16 * v42) | 1;
            *(_QWORD *)(v48 + 8 * v47 + 8) = v50;
          }
          else
          {
            if ( HIDWORD(v144[2]) )
            {
              LOBYTE(v38) = 1;
              BLFlushBatchOpContextEx((__int64)v144, v38, 0);
              v43 = v144[10];
            }
            if ( (v144[1] & 5) == 5 || (v144[1] & 6) == 6 )
            {
              (*(void (**)(void))(v43 + 32))();
              memmove(v127, Src, v42);
              (*(void (**)(void))(v144[10] + 40LL))();
            }
            else
            {
              memmove(v127, Src, v42);
            }
            v49 = (unsigned __int16 *)v127;
          }
          v51 = v144[10];
          if ( *(_BYTE *)(v144[10] + 1LL) == 1 && !BYTE4(v144[0]) )
          {
            v86 = 0LL;
            BYTE4(v144[0]) = 1;
            if ( HIDWORD(v144[1]) != -1 )
            {
              v50 = *(char **)(v144[10] + 24LL);
              if ( v50 )
              {
                v86 = (volatile signed __int16 *)&v50[20 * HIDWORD(v144[1])];
              }
            }
            _InterlockedAdd16(v86 + 8, 1u);
            v51 = v144[10];
          }
          v52 = *(_DWORD *)(v51 + 4);
          if ( !v52 )
          {
            if ( HIDWORD(v144[2]) )
            {
              LOBYTE(v50) = 1;
              BLFlushBatchOpContextEx((__int64)v144, (__int64)v50, 0);
              v51 = v144[10];
            }
            if ( (v144[1] & 5) == 5 || (v144[1] & 6) == 6 )
            {
              (*(void (**)(void))(v51 + 32))();
              memmove(v126, v136, Size[0]);
              (*(void (**)(void))(v144[10] + 40LL))();
            }
            else
            {
              memmove(v126, v136, Size[0]);
            }
LABEL_59:
            v57 = v126;
            goto LABEL_35;
          }
          v53 = (_QWORD *)v144[4];
          v54 = *(_DWORD *)(v144[4] + 8LL);
          if ( v54 >= *(_DWORD *)(v144[4] + 12LL) )
          {
            v54 = 0;
            if ( LODWORD(v144[2]) < v52
              && (v110 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v51 + 64)), (v53 = v110) != 0LL) )
            {
              *(_QWORD *)v110 = 0LL;
              v110[2] = 0;
              v111 = *(_DWORD *)(v144[10] + 8LL);
              *((_QWORD *)v110 + 2) = v110 + 6;
              v110[3] = v111;
              *(_QWORD *)v144[4] = v110;
              ++LODWORD(v144[2]);
              v144[4] = v110;
              if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
              {
                v112 = 0LL;
                if ( HIDWORD(v144[1]) != -1 )
                {
                  v113 = *(_QWORD *)(v144[10] + 24LL);
                  if ( v113 )
                  {
                    v112 = v113 + 20LL * HIDWORD(v144[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v112 + 12), 1u);
                v114 = 0LL;
                if ( HIDWORD(v144[1]) != -1 )
                {
                  v115 = *(_QWORD *)(v144[10] + 24LL);
                  if ( v115 )
                  {
                    v114 = (volatile signed __int32 *)(v115 + 20LL * HIDWORD(v144[1]));
                  }
                }
                _InterlockedAdd(v114, 1u);
              }
            }
            else
            {
              LOBYTE(v53) = 1;
              BLFlushBatchOpContextEx((__int64)v144, (__int64)v53, 0);
              v53 = &v144[7];
            }
          }
          ++HIDWORD(v144[2]);
          ++*((_DWORD *)v53 + 2);
          if ( *(_BYTE *)(v144[10] + 1LL) == 1 )
          {
            v87 = 0LL;
            if ( HIDWORD(v144[1]) != -1 )
            {
              v88 = *(_QWORD *)(v144[10] + 24LL);
              if ( v88 )
              {
                v87 = v88 + 20LL * HIDWORD(v144[1]);
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v87 + 14), 1u);
            v116 = 0LL;
            if ( HIDWORD(v144[1]) != -1 )
            {
              v117 = *(_QWORD *)(v144[10] + 24LL);
              if ( v117 )
              {
                v116 = v117 + 20LL * HIDWORD(v144[1]);
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v116 + 4), 1u);
          }
          v55 = 3LL * v54;
          v56 = v53[2];
          v57 = v126;
          *(_QWORD *)(v56 + 8 * v55 + 8) = v136;
          v58 = (16 * Size[0]) | 1;
          *(_QWORD *)(v56 + 8 * v55) = v57;
          *(_DWORD *)(v56 + 8 * v55 + 16) = v58;
        }
        else
        {
          if ( v120 )
          {
            v91 = NetBuffer;
            NdisAdvanceNetBufferDataStart(NetBuffer, v32, 0, 0LL);
            v92 = v32;
            v93 = OriginalNetBufferList;
            NdisAdvanceNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v92, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v144,
                      *(_QWORD *)(v93->Link.Region + 8),
                      *(_DWORD *)(v93->Link.Region + 16),
                      v42,
                      (char *)v127);
            if ( fixed < 0 )
            {
              goto LABEL_45;
            }
            NdisAdvanceNetBufferDataStart(v91, v42, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v93->FirstNetBuffer, v42, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v144,
                      *(_QWORD *)(v93->Link.Region + 8),
                      *(_DWORD *)(v93->Link.Region + 16),
                      Size[0],
                      (char *)v126);
            if ( fixed < 0 )
            {
              goto LABEL_45;
            }
            NdisRetreatNetBufferDataStart(v91, v40, 0, 0LL);
            NdisRetreatNetBufferDataStart(v93->FirstNetBuffer, v40, 0, 0LL);
            v33 = v93;
          }
          else
          {
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v144,
                      *(_QWORD *)(v33->Link.Region + 8),
                      *(_DWORD *)(v33->Link.Region + 16),
                      v36,
                      v39);
            if ( fixed < 0 )
            {
              goto LABEL_45;
            }
          }
          BLFlushBatchOpContextEx((__int64)v144, 0LL, 1);
          fixed = SegLibPvtUsoParseHeaders((__int64)AlignOffset, (__int64)v127, (__int64)v126);
          if ( fixed < 0 )
          {
            v28 = 1;
            goto LABEL_46;
          }
          v49 = (unsigned __int16 *)v127;
          v57 = v126;
          Src = v127;
          v136 = v126;
          v121 = v120;
          v139 = v39;
        }
LABEL_35:
        v59 = v135;
        fixed = SegLibPvtUsoDeferredFixHeaders((__int64)v144, (__int64)AlignOffset, v49, (__int64)v57, v135, v132);
        if ( fixed < 0 )
        {
          goto LABEL_45;
        }
        v31 = Size[1];
        LOBYTE(v32) = v125;
        v132 += AlignOffset[0];
        FirstNetBuffer = (_NET_BUFFER *)NetBuffer->Link.Alignment;
        v34 = v131;
        v135 = v59 + 1;
      }
    }
    fixed = -1073741670;
  }
LABEL_46:
  BLFlushBatchOpContextEx((__int64)v144, 0LL, 1);
  if ( fixed < 0 && v27 )
  {
    if ( v28 == 1 )
    {
      NdisFreeNetBufferListContext(v27, 0);
    }
    NdisFreeFragmentNetBufferList(v27, WORD1(v138), 0);
  }
  return (unsigned int)fixed;
}
