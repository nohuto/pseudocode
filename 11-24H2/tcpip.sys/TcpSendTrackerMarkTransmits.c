/*
 * XREFs of TcpSendTrackerMarkTransmits
 * Callers:
 *     TcpBeginTcbSend
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnDataAckedOrSacked
 *     Bbr2OnSend
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     TcpSendTrackerMergeTransmits
 */

__int64 __fastcall TcpSendTrackerMarkTransmits(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        char a9,
        __int64 a10)
{
  unsigned int v10; // r12d
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  int v15; // edx
  _QWORD *i; // rbx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // r8
  unsigned __int64 v20; // rax
  _QWORD **v21; // rax
  __int64 v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  int v25; // r14d
  unsigned int v26; // r15d
  int v27; // eax
  int v28; // ecx
  unsigned __int64 k; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rdi
  _QWORD *v33; // rcx
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rdx
  _LOOKASIDE_LIST_EX *v36; // rcx
  _LOOKASIDE_LIST_EX *v37; // rax
  unsigned int v39; // ecx
  int v40; // eax
  int v41; // ecx
  __int64 v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rdx
  char v45; // cl
  char v46; // r15
  int v47; // r14d
  int v48; // ebp
  int v49; // edx
  int v50; // r8d
  unsigned int v51; // edx
  unsigned __int8 v52; // cl
  int v53; // r10d
  unsigned __int64 j; // rdx
  unsigned __int64 v55; // rcx
  int v56; // ecx
  int v57; // ecx
  unsigned __int64 v58; // rdx
  BOOLEAN v59; // al
  int v60; // eax
  __int64 v61; // r8
  ALLOCATE_FUNCTION_EX *v62; // rdx
  PLOOKASIDE_LIST_EX v63; // rax
  ULONG *p_Tag; // rcx
  int v65; // r15d
  char *v66; // rbp
  char *v67; // rax
  char *v68; // r14
  int v69; // ecx
  __int64 v70; // rax
  unsigned __int64 v71; // rdx
  BOOLEAN v72; // r8
  int v73; // ecx
  char v74; // al
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rax
  unsigned int v77; // r8d
  __int64 v78; // [rsp+20h] [rbp-C8h]
  __int64 v79; // [rsp+28h] [rbp-C0h]
  __int64 v80; // [rsp+30h] [rbp-B8h]
  __int64 v81; // [rsp+38h] [rbp-B0h]
  __int64 v82; // [rsp+40h] [rbp-A8h]
  __int64 v83; // [rsp+48h] [rbp-A0h]
  unsigned __int8 v84; // [rsp+50h] [rbp-98h]
  int v85; // [rsp+54h] [rbp-94h]
  int v86; // [rsp+58h] [rbp-90h]
  int v87; // [rsp+58h] [rbp-90h]
  ULONG LockArray_high; // [rsp+5Ch] [rbp-8Ch]
  int v89; // [rsp+5Ch] [rbp-8Ch]
  PLOOKASIDE_LIST_EX Lookaside; // [rsp+60h] [rbp-88h]
  PLOOKASIDE_LIST_EX Lookasidea; // [rsp+60h] [rbp-88h]
  int Lookasideb; // [rsp+60h] [rbp-88h]
  unsigned __int128 v94; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int128 v95; // [rsp+90h] [rbp-58h] BYREF
  unsigned __int128 v96; // [rsp+A0h] [rbp-48h] BYREF

  v10 = 0;
  v85 = a3;
  if ( a5 )
  {
    i = (_QWORD *)(a5 + 16);
    goto LABEL_23;
  }
  v13 = *(_QWORD *)(a1 + 56);
  v14 = *(_QWORD *)(a1 + 48);
  if ( (v13 & 1) != 0 && v14 )
  {
    v14 ^= a1 + 48;
  }
  v15 = v13 & 1;
  i = 0LL;
  while ( v14 )
  {
    if ( a2 == *(_DWORD *)(v14 - 12) )
    {
      v18 = *(_QWORD *)v14;
      i = (_QWORD *)v14;
      if ( (v13 & 1) != 0 && v18 )
      {
        v18 ^= v14;
      }
      v19 = 0LL;
      if ( !v18 )
      {
        break;
      }
      while ( a2 - *(_DWORD *)(v18 - 12) >= 0 )
      {
        if ( a2 - *(_DWORD *)(v18 - 12) > 0 )
        {
          v20 = *(_QWORD *)(v18 + 8);
LABEL_17:
          if ( v15 && v20 )
          {
            goto LABEL_137;
          }
          goto LABEL_18;
        }
        v20 = *(_QWORD *)v18;
        v19 = (_QWORD *)v18;
        if ( v15 && v20 )
        {
LABEL_137:
          v18 ^= v20;
          goto LABEL_19;
        }
LABEL_18:
        v18 = v20;
LABEL_19:
        if ( !v18 )
        {
          if ( v19 )
          {
            i = v19;
          }
          goto LABEL_22;
        }
      }
      v20 = *(_QWORD *)v18;
      goto LABEL_17;
    }
    if ( a2 - *(_DWORD *)(v14 - 12) < 0 )
    {
      v17 = *(_QWORD *)v14;
      i = (_QWORD *)v14;
      if ( (v13 & 1) != 0 && v17 )
      {
        v14 ^= v17;
      }
      else
      {
LABEL_8:
        v14 = v17;
      }
    }
    else
    {
      v17 = *(_QWORD *)(v14 + 8);
      if ( (v13 & 1) == 0 || !v17 )
      {
        goto LABEL_8;
      }
      v14 ^= v17;
    }
  }
LABEL_22:
  a3 = v85;
LABEL_23:
  while ( i )
  {
    v21 = (_QWORD **)i[1];
    v22 = (__int64)(i - 2);
    v23 = i;
    if ( v21 )
    {
      v24 = *v21;
      for ( i = (_QWORD *)i[1]; v24; v24 = (_QWORD *)*v24 )
      {
        i = v24;
      }
    }
    else
    {
      for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v23 )
        {
          break;
        }
        v23 = i;
      }
    }
    if ( *(_DWORD *)v22 - a3 >= 0 )
    {
      break;
    }
    v25 = *(_DWORD *)(v22 + 4);
    if ( v25 - a2 > 0 )
    {
      v26 = *(_DWORD *)(v22 + 8);
      if ( ((v26 >> 1) & 3) != 1 )
      {
        if ( v25 - a3 > 0 )
        {
          v86 = *(_DWORD *)(v22 + 12);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v35 = (unsigned __int64)(LockArray_high + 1) << 7;
          v36 = (_LOOKASIDE_LIST_EX *)((char *)SendTrackerTransmitLookaside + v35 + 64);
          Lookaside = v36;
          if ( !LOBYTE(v36[1].L.Depth) )
          {
            PplpLazyInitializeLookasideList(
              (__int64)SendTrackerTransmitLookaside,
              (__int64)SendTrackerTransmitLookaside + v35 + 64);
            v36 = Lookaside;
          }
          v37 = (_LOOKASIDE_LIST_EX *)ExAllocateFromLookasideListEx(v36);
          Lookasidea = v37;
          if ( !v37 )
          {
            return 0;
          }
          memset(v37, 0, 0x58uLL);
          Lookasidea->L.AllocateEx = (PALLOCATE_FUNCTION_EX)&Lookasidea->L.Tag;
          *(_QWORD *)&Lookasidea->L.Tag = &Lookasidea->L.Tag;
          v56 = *((_DWORD *)&Lookasidea->L.SingleListHead + 2);
          LODWORD(Lookasidea->L.ListHead.Alignment) = v85;
          *((_DWORD *)&Lookasidea->L.SingleListHead + 3) = v86;
          HIDWORD(Lookasidea->L.SingleListHead.Next) = v25;
          v57 = v26 ^ (2 * ((v26 >> 1) & 3)) ^ ((unsigned __int8)v26 ^ v56 & 1) & 7;
          *((_DWORD *)&Lookasidea->L.SingleListHead + 2) = v57 ^ ((unsigned __int8)v57 ^ (unsigned __int8)v26) & 1;
          Lookasidea->L.LastTotalAllocates = LockArray_high;
          LODWORD(Lookasidea->L.FreeEx) = *(_DWORD *)(v22 + 56);
          HIDWORD(Lookasidea->L.Free) = *(_DWORD *)(v22 + 60);
          LODWORD(Lookasidea->L.ListEntry.Flink) = *(_DWORD *)(v22 + 64);
          HIDWORD(Lookasidea->L.ListEntry.Flink) = *(_DWORD *)(v22 + 68);
          LOBYTE(Lookasidea->L.ListEntry.Blink) = *(_BYTE *)(v22 + 72);
          HIDWORD(Lookasidea->L.ListEntry.Blink) = *(_DWORD *)(v22 + 76);
          v58 = *(_QWORD *)(a1 + 48);
          if ( (*(_QWORD *)(a1 + 56) & 1) != 0 )
          {
            if ( !v58 )
            {
LABEL_126:
              v59 = 0;
              goto LABEL_94;
            }
            v58 ^= a1 + 48;
          }
          v59 = 0;
          if ( v58 )
          {
            while ( 1 )
            {
              if ( LODWORD(Lookasidea->L.ListHead.Alignment) - *(_DWORD *)(v58 - 16) < 0 )
              {
                v75 = *(_QWORD *)v58;
                if ( (*(_QWORD *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v75 )
                  {
                    goto LABEL_126;
                  }
                  v75 ^= v58;
                }
                if ( !v75 )
                {
                  goto LABEL_126;
                }
              }
              else
              {
                v75 = *(_QWORD *)(v58 + 8);
                if ( (*(_QWORD *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v75 )
                  {
LABEL_123:
                    v59 = 1;
                    break;
                  }
                  v75 ^= v58;
                }
                if ( !v75 )
                {
                  goto LABEL_123;
                }
              }
              v58 = v75;
            }
          }
LABEL_94:
          RtlRbInsertNodeEx(
            (PRTL_RB_TREE)(a1 + 48),
            (PRTL_BALANCED_NODE)v58,
            v59,
            (PRTL_BALANCED_NODE)&Lookasidea->L.Depth);
          v60 = *(_DWORD *)(v22 + 8) & 6;
          if ( v60 == 4 || !v60 )
          {
            v61 = *(_QWORD *)(v22 + 40);
            v62 = (ALLOCATE_FUNCTION_EX *)(v22 + 40);
            v63 = Lookasidea;
            p_Tag = &Lookasidea->L.Tag;
            if ( *(_QWORD *)(v61 + 8) != v22 + 40 )
            {
              goto LABEL_49;
            }
            *(_QWORD *)p_Tag = v61;
            Lookasidea->L.AllocateEx = v62;
            *(_QWORD *)(v61 + 8) = p_Tag;
            *(_QWORD *)v62 = p_Tag;
          }
          else
          {
            v63 = Lookasidea;
          }
          *(_DWORD *)(v22 + 4) = v85;
          if ( v22 == *(_QWORD *)(a1 + 40) )
          {
            *(_QWORD *)(a1 + 40) = v63;
          }
        }
        if ( *(_DWORD *)v22 - a2 < 0 )
        {
          v65 = *(_DWORD *)(v22 + 8);
          v84 = *(_BYTE *)(v22 + 8);
          v87 = *(_DWORD *)(v22 + 12);
          v89 = *(_DWORD *)(v22 + 4);
          Lookasideb = HIDWORD(KeGetPcr()[1].LockArray);
          v66 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(Lookasideb + 1);
          if ( !v66[176] )
          {
            PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v66 + 64));
          }
          v67 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v66 + 64));
          v68 = v67;
          if ( !v67 )
          {
            return 0;
          }
          memset(v67, 0, 0x58uLL);
          *((_QWORD *)v68 + 6) = v68 + 40;
          *((_QWORD *)v68 + 5) = v68 + 40;
          v69 = *((_DWORD *)v68 + 2);
          *((_DWORD *)v68 + 1) = v89;
          *((_DWORD *)v68 + 3) = v87;
          *(_DWORD *)v68 = a2;
          *((_DWORD *)v68 + 2) = v65 & 0xFFFFFFFE ^ v69 & 1 ^ (v65 & 0xFE ^ v69 & 1 ^ v84) & 1;
          *((_DWORD *)v68 + 20) = Lookasideb;
          v70 = *(_QWORD *)(a1 + 56);
          v71 = *(_QWORD *)(a1 + 48);
          if ( (v70 & 1) == 0 )
          {
            goto LABEL_112;
          }
          if ( v71 )
          {
            v71 ^= a1 + 48;
LABEL_112:
            v72 = 0;
            v73 = v70 & 1;
            if ( !v71 )
            {
              goto LABEL_113;
            }
            while ( 1 )
            {
              if ( a2 - *(_DWORD *)(v71 - 16) < 0 )
              {
                v76 = *(_QWORD *)v71;
                if ( v73 )
                {
                  if ( !v76 )
                  {
                    goto LABEL_113;
                  }
                  v76 ^= v71;
                }
                if ( !v76 )
                {
                  goto LABEL_113;
                }
              }
              else
              {
                v76 = *(_QWORD *)(v71 + 8);
                if ( v73 )
                {
                  if ( !v76 )
                  {
LABEL_133:
                    v72 = 1;
                    goto LABEL_113;
                  }
                  v76 ^= v71;
                }
                if ( !v76 )
                {
                  goto LABEL_133;
                }
              }
              v71 = v76;
            }
          }
          v72 = 0;
LABEL_113:
          RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v71, v72, (PRTL_BALANCED_NODE)(v68 + 16));
          if ( *(_QWORD *)(a1 + 40) == v22 )
          {
            *(_QWORD *)(a1 + 40) = v68;
          }
          *(_DWORD *)(v22 + 4) = a2;
          v22 = (__int64)v68;
        }
        v10 += *(_DWORD *)(v22 + 4) - *(_DWORD *)v22;
        v27 = *(_DWORD *)(v22 + 8) & 6;
        if ( a6 == 1 )
        {
          if ( !v27 && a8 )
          {
            *a8 = *(_DWORD *)(v22 + 12);
          }
          ++*(_DWORD *)(a1 + 92);
          *(_DWORD *)(a1 + 84) += *(_DWORD *)(v22 + 4) - *(_DWORD *)v22;
          *(_QWORD *)(a1 + 104) += (unsigned int)(*(_DWORD *)(v22 + 4) - *(_DWORD *)v22);
          if ( (*(_BYTE *)(v22 + 8) & 6) == 6 )
          {
            *(_DWORD *)(a1 + 88) += *(_DWORD *)v22 - *(_DWORD *)(v22 + 4);
          }
          v39 = *(_DWORD *)(v22 + 8) & 0xFFFFFFF9 | 2;
          *(_DWORD *)(v22 + 8) = v39;
          if ( v39 >> 3 )
          {
            v40 = v39 & 7 | (8 * (v39 >> 3) - 8);
            v41 = *(_DWORD *)v22 - *(_DWORD *)(v22 + 4);
            *(_DWORD *)(v22 + 8) = v40;
            *(_DWORD *)(a1 + 80) += v41;
          }
          if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
          {
            Bbr2OnDataAckedOrSacked(a1 - 968, v22, a10);
          }
          v42 = *(_QWORD *)(v22 + 40);
          v43 = (_QWORD *)(v22 + 40);
          if ( v42 != v22 + 40 )
          {
            if ( *(_QWORD **)(v42 + 8) != v43 || (v44 = *(_QWORD **)(v22 + 48), (_QWORD *)*v44 != v43) )
            {
LABEL_49:
              __fastfail(3u);
            }
            *v44 = v42;
            *(_QWORD *)(v42 + 8) = v44;
            *(_QWORD *)(v22 + 48) = v22 + 40;
            *v43 = v43;
          }
          v45 = *(_BYTE *)(a1 + 24);
          v46 = *(_BYTE *)(v22 + 8) & 1;
          v47 = *(_DWORD *)(v22 + 4);
          v48 = *(_DWORD *)(v22 + 12);
          if ( (v45 & 2) != 0 && (v49 = *(_DWORD *)(a1 + 12), v47 - v49 <= 0) )
          {
            if ( v47 - v49 < 0 && !v46 && !a9 )
            {
              v77 = *(_DWORD *)(a1 + 96);
              if ( v77 <= v49 - v47 )
              {
                v77 = v49 - v47;
              }
              *(_BYTE *)(a1 + 24) = v45 | 8;
              *(_DWORD *)(a1 + 96) = v77;
              if ( dword_140229424 )
              {
                v94 = 0LL;
                if ( (unk_1402339C2 & 0x40) != 0 )
                {
                  LODWORD(v80) = v47;
                  LODWORD(v79) = v49;
                  LODWORD(v78) = v77;
                  v94 = (unsigned __int64)a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (const GUID *)&v94,
                    a1 - 968,
                    v78,
                    v79,
                    v80);
                }
              }
            }
          }
          else
          {
            *(_DWORD *)(a1 + 12) = v47;
            *(_BYTE *)(a1 + 24) = v45 | 2;
          }
          v50 = a4;
          if ( a4 - v48 < 0 )
          {
            v50 = v48;
          }
          v51 = v50 - v48;
          if ( !v46 || v51 >= a7 >> 1 )
          {
            v52 = *(_BYTE *)(a1 + 24);
            if ( v51 < 0x3E8 )
            {
              v51 = 1000;
            }
            *(_DWORD *)(a1 + 8) = v51;
            if ( (v52 & 4) == 0
              || (v53 = *(_DWORD *)a1, v48 - *(_DWORD *)a1 > 0)
              || v48 == v53 && v47 - *(_DWORD *)(a1 + 4) > 0 )
            {
              v52 |= 4u;
              *(_DWORD *)a1 = v48;
              *(_BYTE *)(a1 + 24) = v52;
              v53 = v48;
              *(_DWORD *)(a1 + 4) = v47;
            }
            if ( dword_140229424 )
            {
              v95 = 0LL;
              if ( (unk_1402339C2 & 0x40) != 0 )
              {
                LODWORD(v83) = v48;
                LODWORD(v82) = v50;
                LODWORD(v81) = v51;
                LODWORD(v80) = *(_DWORD *)(a1 + 4);
                LODWORD(v79) = v53;
                LODWORD(v78) = (v52 >> 2) & 1;
                v95 = (unsigned __int64)a1;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_RACK_UPDATE,
                  (const GUID *)&v95,
                  a1 - 968,
                  v78,
                  v79,
                  v80,
                  v81,
                  v82,
                  v83);
              }
            }
          }
          j = *(_QWORD *)(v22 + 16);
          v55 = v22 + 16;
          if ( j )
          {
            for ( ; *(_QWORD *)(j + 8); j = *(_QWORD *)(j + 8) )
            {
              ;
            }
          }
          else
          {
            for ( j = *(_QWORD *)(v22 + 32) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
            {
              if ( *(_QWORD *)(j + 8) == v55 )
              {
                break;
              }
              v55 = j;
            }
          }
          a3 = v85;
          if ( j )
          {
            TcpSendTrackerMergeTransmits(a1, (_DWORD *)(j - 16), v22);
            a3 = v85;
          }
        }
        else
        {
          if ( v27 == 6 )
          {
            *(_DWORD *)(a1 + 88) += *(_DWORD *)v22 - *(_DWORD *)(v22 + 4);
          }
          v28 = *(_DWORD *)(v22 + 4) - *(_DWORD *)v22;
          *(_DWORD *)(v22 + 8) = (*(_DWORD *)(v22 + 8) & 0xFFFFFFF8 | 5) + 8;
          *(_DWORD *)(a1 + 80) += v28;
          *(_DWORD *)(v22 + 12) = a4;
          if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
          {
            Bbr2OnSend(a1, v22);
          }
          if ( dword_140229424 )
          {
            v96 = 0LL;
            if ( (unk_1402339C2 & 0x40) != 0 )
            {
              LODWORD(v83) = *(_DWORD *)(a1 + 80);
              LODWORD(v82) = *(_DWORD *)(a1 + 84);
              LODWORD(v81) = *(_DWORD *)(v22 + 8) >> 3;
              LODWORD(v80) = *(_DWORD *)(v22 + 12);
              LODWORD(v79) = *(_DWORD *)(v22 + 4);
              LODWORD(v78) = *(_DWORD *)v22;
              v96 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_MARK_REXMIT,
                (const GUID *)&v96,
                a1 - 968,
                v78,
                v79,
                v80,
                v81,
                v82,
                v83);
            }
          }
          k = *(_QWORD *)(v22 + 16);
          v30 = v22 + 16;
          if ( k )
          {
            for ( ; *(_QWORD *)(k + 8); k = *(_QWORD *)(k + 8) )
            {
              ;
            }
          }
          else
          {
            for ( k = *(_QWORD *)(v22 + 32) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
            {
              if ( *(_QWORD *)(k + 8) == v30 )
              {
                break;
              }
              v30 = k;
            }
          }
          if ( !k || (v74 = TcpSendTrackerMergeTransmits(a1, (_DWORD *)(k - 16), v22), a3 = v85, !v74) )
          {
            v31 = *(_QWORD *)(v22 + 40);
            v32 = (_QWORD *)(v22 + 40);
            if ( (_QWORD *)v31 != v32 )
            {
              if ( *(_QWORD **)(v31 + 8) != v32 )
              {
                goto LABEL_49;
              }
              v33 = (_QWORD *)v32[1];
              if ( (_QWORD *)*v33 != v32 )
              {
                goto LABEL_49;
              }
              *v33 = v31;
              *(_QWORD *)(v31 + 8) = v33;
              v32[1] = v32;
              *v32 = v32;
            }
            v34 = *(_QWORD **)(a1 + 72);
            if ( *v34 != a1 + 64 )
            {
              goto LABEL_49;
            }
            a3 = v85;
            *v32 = a1 + 64;
            v32[1] = v34;
            *v34 = v32;
            *(_QWORD *)(a1 + 72) = v32;
          }
        }
      }
    }
  }
  return v10;
}
