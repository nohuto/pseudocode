/*
 * XREFs of TcpSendTrackerAck @ 0x1400B45B0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B591C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1400B59D8 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendTrackerAck(_RTL_RB_TREE *a1, int a2, int a3, unsigned int a4, char a5, char a6, __int64 a7)
{
  PRTL_BALANCED_NODE Min; // rax
  __int64 v8; // r15
  unsigned int v9; // r10d
  int v10; // r9d
  int v11; // r11d
  _RTL_BALANCED_NODE *i; // rsi
  unsigned __int8 v14; // dl
  __int16 Root_high; // ax
  _RTL_BALANCED_NODE *v16; // r13
  _RTL_BALANCED_NODE *v17; // rax
  __m128i *p_Right; // rbx
  _RTL_BALANCED_NODE *v19; // rcx
  __int64 result; // rax
  _RTL_BALANCED_NODE *v21; // rcx
  __int32 v22; // r12d
  unsigned __int8 v23; // r14
  char v24; // cl
  __int32 v25; // r15d
  int v26; // edx
  __int32 v27; // r8d
  unsigned int v28; // edx
  char v29; // cl
  int v30; // r10d
  int v31; // eax
  int v32; // ecx
  __int32 v33; // eax
  int v34; // eax
  unsigned __int64 *v35; // rcx
  __int64 *v36; // rax
  unsigned __int64 **v37; // rdx
  unsigned __int8 v38; // r15
  char v39; // cl
  __int32 v40; // r14d
  int Min_high; // edx
  __int32 v42; // r10d
  unsigned int v43; // edx
  char v44; // cl
  int v45; // r8d
  int v46; // eax
  int v47; // r8d
  int v48; // ecx
  int v49; // eax
  int v50; // eax
  unsigned __int32 v51; // ecx
  unsigned int v52; // r8d
  unsigned int Root; // r8d
  unsigned __int32 v54; // ecx
  char *v55; // r14
  int v56; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v58; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v59; // [rsp+60h] [rbp-A0h]
  unsigned __int32 v63; // [rsp+70h] [rbp-90h]
  __m128i v64; // [rsp+80h] [rbp-80h]
  __m128i v65; // [rsp+B0h] [rbp-50h]
  __m128i v66; // [rsp+C0h] [rbp-40h]
  __int128 v67; // [rsp+E0h] [rbp-20h] BYREF

  Min = a1[3].Min;
  v8 = a7;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v63 = 0;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (PRTL_BALANCED_NODE)1 )
      i = 0LL;
    else
      i = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
  }
  else
  {
    i = a1[3].Min;
  }
  v14 = 0;
  if ( a5 )
  {
    Root_high = HIWORD(a1[1].Root);
    if ( Root_high )
      HIWORD(a1[1].Root) = Root_high - 1;
    else
      WORD2(a1[1].Root) = 1;
  }
  while ( 1 )
  {
    v16 = i;
    if ( !i )
      break;
    v17 = i->Children[1];
    p_Right = (__m128i *)&i[-1].Right;
    v19 = i;
    if ( v17 )
    {
      v21 = v17->Children[0];
      for ( i = i->Children[1]; v21; v21 = v21->Children[0] )
        i = v21;
    }
    else
    {
      for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
            i;
            i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( i->Children[0] == v19 )
          break;
        v19 = i;
      }
    }
    v22 = p_Right->m128i_i32[1];
    if ( v22 - v11 > 0 )
    {
      if ( p_Right->m128i_i32[0] - v11 >= 0 )
        break;
      v38 = p_Right->m128i_i8[8] & 1;
      v59 = v38 | v14;
      if ( !(v38 | v14) )
        v63 = p_Right->m128i_u32[3];
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        v39 = (char)a1[1].Min;
        v40 = p_Right->m128i_i32[3];
        if ( (v39 & 2) != 0 && (Min_high = HIDWORD(a1->Min), v11 - Min_high <= 0) )
        {
          if ( v11 - Min_high < 0 && !v38 && !a6 )
          {
            Root = (unsigned int)a1[6].Root;
            if ( Root <= Min_high - v11 )
              Root = Min_high - v11;
            LOBYTE(a1[1].Min) = v39 | 8;
            LODWORD(a1[6].Root) = Root;
            if ( dword_140229424 )
            {
              v67 = 0LL;
              if ( (byte_1402338A2 & 0x40) != 0 )
              {
                v67 = (unsigned __int64)a1;
                McTemplateK0pqqq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                  (unsigned int)&v67,
                  (_DWORD)a1 - 968,
                  Root,
                  Min_high,
                  v11);
                v11 = a2;
                v10 = a3;
              }
            }
          }
        }
        else
        {
          HIDWORD(a1->Min) = v11;
          LOBYTE(a1[1].Min) = v39 | 2;
        }
        v42 = v10;
        if ( v10 - v40 < 0 )
          v42 = v40;
        v43 = v42 - v40;
        if ( !v38 || v43 >= a4 >> 1 )
        {
          v44 = (char)a1[1].Min;
          if ( v43 < 0x3E8 )
            v43 = 1000;
          LODWORD(a1->Min) = v43;
          if ( (v44 & 4) == 0
            || (v45 = (int)a1->Root, v40 - LODWORD(a1->Root) > 0)
            || v40 == v45 && v11 - HIDWORD(a1->Root) > 0 )
          {
            v44 |= 4u;
            LODWORD(a1->Root) = v40;
            LOBYTE(a1[1].Min) = v44;
            LOBYTE(v45) = v40;
            HIDWORD(a1->Root) = v11;
          }
          if ( dword_140229424 )
          {
            v67 = 0LL;
            if ( (byte_1402338A2 & 0x40) != 0 )
            {
              v57 = HIDWORD(a1->Root);
              v67 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRACKER_RACK_UPDATE,
                (unsigned int)&v67,
                (_DWORD)a1 - 968,
                (v44 & 4) != 0,
                v45,
                v57,
                v43,
                v42,
                v40);
              v11 = a2;
            }
          }
        }
      }
      LODWORD(a1[5].Root) -= ((unsigned __int32)p_Right->m128i_i32[2] >> 3) * (v11 - p_Right->m128i_i32[0]);
      v46 = p_Right->m128i_i32[2] & 6;
      if ( v46 == 2 )
      {
        HIDWORD(a1[5].Root) += p_Right->m128i_i32[0] - v11;
      }
      else if ( v46 == 6 )
      {
        LODWORD(a1[5].Min) += p_Right->m128i_i32[0] - v11;
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
        a1[6].Min = (PRTL_BALANCED_NODE)((char *)a1[6].Min + (unsigned int)(v11 - p_Right->m128i_i32[0]));
      v8 = a7;
      if ( ((__int64)a1[-11].Root & 7) == 6 )
      {
        v65 = p_Right[3];
        v47 = _mm_cvtsi128_si32(_mm_srli_si128(v65, 12));
        v64 = *p_Right;
        v66 = p_Right[4];
        if ( v47 )
        {
          v48 = *(_DWORD *)(a7 + 8);
          *(_DWORD *)(a7 + 36) += (unsigned int)(LODWORD(a1[-50].Min) + v11 - v64.m128i_i32[0] - 1)
                                / LODWORD(a1[-50].Min);
          if ( !v48 || (signed __int32)(v65.m128i_i32[2] / LODWORD(a1[-50].Min) - v48) > 0 )
          {
            *(_DWORD *)(a7 + 4) = v66.m128i_i32[1] / LODWORD(a1[-50].Min);
            v49 = v65.m128i_i32[2] / LODWORD(a1[-50].Min);
            *(_DWORD *)a7 = v47;
            *(_DWORD *)(a7 + 8) = v49;
            *(_BYTE *)(a7 + 40) = v66.m128i_i8[8];
            *(_DWORD *)(a7 + 12) = v66.m128i_i32[0] / LODWORD(a1[-50].Min);
            HIDWORD(a1[7].Min) = v64.m128i_i32[3];
            v50 = v64.m128i_i32[3] - v66.m128i_i32[3];
            if ( v64.m128i_i32[3] - v66.m128i_i32[3] <= 0 )
              v50 = 0;
            *(_DWORD *)(a7 + 24) = v50;
          }
        }
      }
      if ( dword_140229424 )
      {
        v67 = 0LL;
        if ( (byte_1402338A2 & 0x40) != 0 )
        {
          v54 = p_Right->m128i_u32[2];
          v67 = (unsigned __int64)a1;
          McTemplateK0pqqqqqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_TRACKER_ACK_V1,
            (unsigned int)&v67,
            (_DWORD)a1 - 968,
            v11,
            p_Right->m128i_i32[0],
            v11,
            p_Right->m128i_i32[3],
            v54 & 1,
            HIDWORD(a1[5].Root),
            (char)a1[5].Root,
            (v54 >> 1) & 3);
          v11 = a2;
        }
      }
      v14 = v59;
      v10 = a3;
      v9 = a4;
      p_Right->m128i_i32[0] = v11;
    }
    else
    {
      v23 = p_Right->m128i_i8[8] & 1;
      v58 = v23 | v14;
      if ( !(v23 | v14) )
        v63 = p_Right->m128i_u32[3];
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        v24 = (char)a1[1].Min;
        v25 = p_Right->m128i_i32[3];
        if ( (v24 & 2) != 0 && (v26 = HIDWORD(a1->Min), v22 - v26 <= 0) )
        {
          if ( v22 - v26 < 0 && !v23 && !a6 )
          {
            v52 = (unsigned int)a1[6].Root;
            if ( v52 <= v26 - v22 )
              v52 = v26 - v22;
            LOBYTE(a1[1].Min) = v24 | 8;
            LODWORD(a1[6].Root) = v52;
            if ( dword_140229424 )
            {
              v67 = 0LL;
              if ( (byte_1402338A2 & 0x40) != 0 )
              {
                v67 = (unsigned __int64)a1;
                McTemplateK0pqqq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                  (unsigned int)&v67,
                  (_DWORD)a1 - 968,
                  v52,
                  v26,
                  v22);
                v10 = a3;
                v9 = a4;
              }
            }
          }
        }
        else
        {
          HIDWORD(a1->Min) = v22;
          LOBYTE(a1[1].Min) = v24 | 2;
        }
        v27 = v10;
        if ( v10 - v25 < 0 )
          v27 = v25;
        v28 = v27 - v25;
        if ( !v23 || v28 >= v9 >> 1 )
        {
          v29 = (char)a1[1].Min;
          if ( v28 < 0x3E8 )
            v28 = 1000;
          LODWORD(a1->Min) = v28;
          if ( (v29 & 4) == 0
            || (v30 = (int)a1->Root, v25 - LODWORD(a1->Root) > 0)
            || v25 == v30 && v22 - HIDWORD(a1->Root) > 0 )
          {
            v29 |= 4u;
            LODWORD(a1->Root) = v25;
            LOBYTE(a1[1].Min) = v29;
            LOBYTE(v30) = v25;
            HIDWORD(a1->Root) = v22;
          }
          if ( dword_140229424 )
          {
            v67 = 0LL;
            if ( (byte_1402338A2 & 0x40) != 0 )
            {
              v56 = HIDWORD(a1->Root);
              v67 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRACKER_RACK_UPDATE,
                (unsigned int)&v67,
                (_DWORD)a1 - 968,
                (v29 & 4) != 0,
                v30,
                v56,
                v28,
                v27,
                v25);
            }
          }
        }
        v8 = a7;
      }
      LODWORD(a1[5].Root) -= ((unsigned __int32)p_Right->m128i_i32[2] >> 3)
                           * (p_Right->m128i_i32[1] - p_Right->m128i_i32[0]);
      v31 = p_Right->m128i_i32[2] & 6;
      if ( v31 == 2 )
      {
        HIDWORD(a1[5].Root) += p_Right->m128i_i32[0] - p_Right->m128i_i32[1];
        --HIDWORD(a1[5].Min);
      }
      else if ( v31 == 6 )
      {
        LODWORD(a1[5].Min) += p_Right->m128i_i32[0] - p_Right->m128i_i32[1];
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
        a1[6].Min = (PRTL_BALANCED_NODE)((char *)a1[6].Min
                                       + (unsigned int)(p_Right->m128i_i32[1] - p_Right->m128i_i32[0]));
      if ( ((__int64)a1[-11].Root & 7) == 6 && p_Right[3].m128i_i32[3] )
      {
        v32 = *(_DWORD *)(v8 + 8);
        *(_DWORD *)(v8 + 36) += (unsigned int)(p_Right->m128i_i32[1] - p_Right->m128i_i32[0] + LODWORD(a1[-50].Min) - 1)
                              / LODWORD(a1[-50].Min);
        if ( !v32 || (signed __int32)(p_Right[3].m128i_i32[2] / LODWORD(a1[-50].Min) - v32) > 0 )
        {
          *(_DWORD *)(v8 + 4) = p_Right[4].m128i_i32[1] / LODWORD(a1[-50].Min);
          *(_DWORD *)(v8 + 8) = p_Right[3].m128i_i32[2] / LODWORD(a1[-50].Min);
          *(_DWORD *)v8 = p_Right[3].m128i_i32[3];
          *(_BYTE *)(v8 + 40) = p_Right[4].m128i_i8[8];
          *(_DWORD *)(v8 + 12) = p_Right[4].m128i_i32[0] / LODWORD(a1[-50].Min);
          v33 = p_Right->m128i_i32[3];
          HIDWORD(a1[7].Min) = v33;
          v34 = v33 - p_Right[4].m128i_i32[3];
          if ( v34 <= 0 )
            v34 = 0;
          *(_DWORD *)(v8 + 24) = v34;
        }
        if ( (p_Right->m128i_i32[2] & 6) == 2 )
          p_Right[3].m128i_i32[3] = 0;
      }
      if ( dword_140229424 )
      {
        v67 = 0LL;
        if ( (byte_1402338A2 & 0x40) != 0 )
        {
          v51 = p_Right->m128i_u32[2];
          v67 = (unsigned __int64)a1;
          McTemplateK0pqqqqqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_TRACKER_ACK_V1,
            (unsigned int)&v67,
            (_DWORD)a1 - 968,
            a2,
            p_Right->m128i_i32[0],
            p_Right->m128i_i32[1],
            p_Right->m128i_i32[3],
            v51 & 1,
            HIDWORD(a1[5].Root),
            (char)a1[5].Root,
            (v51 >> 1) & 3);
        }
      }
      RtlRbRemoveNode(a1 + 3, v16);
      v35 = (unsigned __int64 *)p_Right[2].m128i_i64[1];
      v36 = &p_Right[2].m128i_i64[1];
      if ( v35 != &p_Right[2].m128i_u64[1] )
      {
        if ( (__int64 *)v35[1] != v36
          || (v37 = (unsigned __int64 **)p_Right[3].m128i_i64[0], *v37 != (unsigned __int64 *)v36) )
        {
          __fastfail(3u);
        }
        *v37 = v35;
        v35[1] = (unsigned __int64)v37;
        p_Right[3].m128i_i64[0] = (__int64)&p_Right[2].m128i_i64[1];
        *v36 = (__int64)v36;
      }
      if ( (__m128i *)a1[2].Root == p_Right )
        a1[2].Root = 0LL;
      if ( (__m128i *)a1[2].Min == p_Right )
        a1[2].Min = 0LL;
      v55 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(p_Right[5].m128i_i32[0] + 1);
      if ( !v55[176] )
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v55 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v55 + 64), p_Right);
      v14 = v58;
      v11 = a2;
      v10 = a3;
      v9 = a4;
    }
  }
  result = v63;
  if ( v14 )
    return 0LL;
  return result;
}
