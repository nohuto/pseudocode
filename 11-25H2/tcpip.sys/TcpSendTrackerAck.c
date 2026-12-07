/*
 * XREFs of TcpSendTrackerAck
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 */

__int64 __fastcall TcpSendTrackerAck(__int32 *a1, int a2, int a3, unsigned int a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned int v9; // r10d
  int v10; // r9d
  int v11; // r11d
  _RTL_BALANCED_NODE *i; // rsi
  unsigned __int8 v14; // dl
  __int16 v15; // ax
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
  unsigned __int8 v29; // cl
  __int32 v30; // r10d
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
  int v41; // edx
  __int32 v42; // r10d
  unsigned int v43; // edx
  unsigned __int8 v44; // cl
  __int32 v45; // r8d
  int v46; // eax
  int v47; // r8d
  int v48; // ecx
  int v49; // eax
  int v50; // eax
  unsigned __int32 v51; // ecx
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned __int32 v54; // ecx
  char *v55; // r14
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+40h] [rbp-C0h]
  __int64 v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v64; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v65; // [rsp+60h] [rbp-A0h]
  unsigned __int32 v69; // [rsp+70h] [rbp-90h]
  __m128i v70; // [rsp+80h] [rbp-80h]
  __m128i v71; // [rsp+B0h] [rbp-50h]
  __m128i v72; // [rsp+C0h] [rbp-40h]
  unsigned __int128 v73; // [rsp+E0h] [rbp-20h] BYREF

  v7 = *((_QWORD *)a1 + 7);
  v8 = a7;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v69 = 0;
  if ( (v7 & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      i = 0LL;
    }
    else
    {
      i = (_RTL_BALANCED_NODE *)(v7 ^ ((unsigned __int64)(a1 + 12) | 1));
    }
  }
  else
  {
    i = (_RTL_BALANCED_NODE *)*((_QWORD *)a1 + 7);
  }
  v14 = 0;
  if ( a5 )
  {
    v15 = *((_WORD *)a1 + 11);
    if ( v15 )
    {
      *((_WORD *)a1 + 11) = v15 - 1;
    }
    else
    {
      *((_WORD *)a1 + 10) = 1;
    }
  }
  while ( 1 )
  {
    v16 = i;
    if ( !i )
    {
      break;
    }
    v17 = i->Children[1];
    p_Right = (__m128i *)&i[-1].Right;
    v19 = i;
    if ( v17 )
    {
      v21 = v17->Children[0];
      for ( i = i->Children[1]; v21; v21 = v21->Children[0] )
      {
        i = v21;
      }
    }
    else
    {
      for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
            i;
            i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( i->Children[0] == v19 )
        {
          break;
        }
        v19 = i;
      }
    }
    v22 = p_Right->m128i_i32[1];
    if ( v22 - v11 > 0 )
    {
      if ( p_Right->m128i_i32[0] - v11 >= 0 )
      {
        break;
      }
      v38 = p_Right->m128i_i8[8] & 1;
      v65 = v38 | v14;
      if ( !(v38 | v14) )
      {
        v69 = p_Right->m128i_u32[3];
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        v39 = *((_BYTE *)a1 + 24);
        v40 = p_Right->m128i_i32[3];
        if ( (v39 & 2) != 0 && (v41 = a1[3], v11 - v41 <= 0) )
        {
          if ( v11 - v41 < 0 && !v38 && !a6 )
          {
            v53 = a1[24];
            if ( v53 <= v41 - v11 )
            {
              v53 = v41 - v11;
            }
            *((_BYTE *)a1 + 24) = v39 | 8;
            a1[24] = v53;
            if ( dword_140229424 )
            {
              v73 = 0LL;
              if ( (unk_1402338A2 & 0x40) != 0 )
              {
                LODWORD(v58) = v11;
                LODWORD(v57) = v41;
                LODWORD(v56) = v53;
                v73 = (unsigned __int64)a1;
                McTemplateK0pqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                  (const GUID *)&v73,
                  a1 - 242,
                  v56,
                  v57,
                  v58);
                v11 = a2;
                v10 = a3;
              }
            }
          }
        }
        else
        {
          a1[3] = v11;
          *((_BYTE *)a1 + 24) = v39 | 2;
        }
        v42 = v10;
        if ( v10 - v40 < 0 )
        {
          v42 = v40;
        }
        v43 = v42 - v40;
        if ( !v38 || v43 >= a4 >> 1 )
        {
          v44 = *((_BYTE *)a1 + 24);
          if ( v43 < 0x3E8 )
          {
            v43 = 1000;
          }
          a1[2] = v43;
          if ( (v44 & 4) == 0 || (v45 = *a1, v40 - *a1 > 0) || v40 == v45 && v11 - a1[1] > 0 )
          {
            v44 |= 4u;
            *a1 = v40;
            *((_BYTE *)a1 + 24) = v44;
            v45 = v40;
            a1[1] = v11;
          }
          if ( dword_140229424 )
          {
            v73 = 0LL;
            if ( (unk_1402338A2 & 0x40) != 0 )
            {
              LODWORD(v61) = v40;
              LODWORD(v60) = v42;
              LODWORD(v59) = v43;
              LODWORD(v58) = a1[1];
              LODWORD(v57) = v45;
              LODWORD(v56) = (v44 >> 2) & 1;
              v73 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_RACK_UPDATE,
                (const GUID *)&v73,
                a1 - 242,
                v56,
                v57,
                v58,
                v59,
                v60,
                v61);
              v11 = a2;
            }
          }
        }
      }
      a1[20] -= ((unsigned __int32)p_Right->m128i_i32[2] >> 3) * (v11 - p_Right->m128i_i32[0]);
      v46 = p_Right->m128i_i32[2] & 6;
      if ( v46 == 2 )
      {
        a1[21] += p_Right->m128i_i32[0] - v11;
      }
      else if ( v46 == 6 )
      {
        a1[22] += p_Right->m128i_i32[0] - v11;
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        *((_QWORD *)a1 + 13) += (unsigned int)(v11 - p_Right->m128i_i32[0]);
      }
      v8 = a7;
      if ( (*(_BYTE *)(a1 - 44) & 7) == 6 )
      {
        v71 = p_Right[3];
        v47 = _mm_cvtsi128_si32(_mm_srli_si128(v71, 12));
        v70 = *p_Right;
        v72 = p_Right[4];
        if ( v47 )
        {
          v48 = *(_DWORD *)(a7 + 8);
          *(_DWORD *)(a7 + 36) += (*(a1 - 198) + v11 - v70.m128i_i32[0] - 1) / (unsigned int)*(a1 - 198);
          if ( !v48 || (int)(v71.m128i_i32[2] / (unsigned int)*(a1 - 198) - v48) > 0 )
          {
            *(_DWORD *)(a7 + 4) = v72.m128i_i32[1] / (unsigned int)*(a1 - 198);
            v49 = v71.m128i_i32[2] / (unsigned int)*(a1 - 198);
            *(_DWORD *)a7 = v47;
            *(_DWORD *)(a7 + 8) = v49;
            *(_BYTE *)(a7 + 40) = v72.m128i_i8[8];
            *(_DWORD *)(a7 + 12) = v72.m128i_i32[0] / (unsigned int)*(a1 - 198);
            a1[31] = v70.m128i_i32[3];
            v50 = v70.m128i_i32[3] - v72.m128i_i32[3];
            if ( v70.m128i_i32[3] - v72.m128i_i32[3] <= 0 )
            {
              v50 = 0;
            }
            *(_DWORD *)(a7 + 24) = v50;
          }
        }
      }
      if ( dword_140229424 )
      {
        v73 = 0LL;
        if ( (unk_1402338A2 & 0x40) != 0 )
        {
          v54 = p_Right->m128i_u32[2];
          v73 = (unsigned __int64)a1;
          LODWORD(v63) = (v54 >> 1) & 3;
          LODWORD(v62) = a1[20];
          LODWORD(v61) = a1[21];
          LODWORD(v60) = v54 & 1;
          LODWORD(v59) = p_Right->m128i_i32[3];
          LODWORD(v58) = v11;
          LODWORD(v57) = p_Right->m128i_i32[0];
          LODWORD(v56) = v11;
          McTemplateK0pqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ACK_V1,
            (const GUID *)&v73,
            a1 - 242,
            v56,
            v57,
            v58,
            v59,
            v60,
            v61,
            v62,
            v63);
          v11 = a2;
        }
      }
      v14 = v65;
      v10 = a3;
      v9 = a4;
      p_Right->m128i_i32[0] = v11;
    }
    else
    {
      v23 = p_Right->m128i_i8[8] & 1;
      v64 = v23 | v14;
      if ( !(v23 | v14) )
      {
        v69 = p_Right->m128i_u32[3];
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        v24 = *((_BYTE *)a1 + 24);
        v25 = p_Right->m128i_i32[3];
        if ( (v24 & 2) != 0 && (v26 = a1[3], v22 - v26 <= 0) )
        {
          if ( v22 - v26 < 0 && !v23 && !a6 )
          {
            v52 = a1[24];
            if ( v52 <= v26 - v22 )
            {
              v52 = v26 - v22;
            }
            *((_BYTE *)a1 + 24) = v24 | 8;
            a1[24] = v52;
            if ( dword_140229424 )
            {
              v73 = 0LL;
              if ( (unk_1402338A2 & 0x40) != 0 )
              {
                LODWORD(v58) = v22;
                LODWORD(v57) = v26;
                LODWORD(v56) = v52;
                v73 = (unsigned __int64)a1;
                McTemplateK0pqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                  (const GUID *)&v73,
                  a1 - 242,
                  v56,
                  v57,
                  v58);
                v10 = a3;
                v9 = a4;
              }
            }
          }
        }
        else
        {
          a1[3] = v22;
          *((_BYTE *)a1 + 24) = v24 | 2;
        }
        v27 = v10;
        if ( v10 - v25 < 0 )
        {
          v27 = v25;
        }
        v28 = v27 - v25;
        if ( !v23 || v28 >= v9 >> 1 )
        {
          v29 = *((_BYTE *)a1 + 24);
          if ( v28 < 0x3E8 )
          {
            v28 = 1000;
          }
          a1[2] = v28;
          if ( (v29 & 4) == 0 || (v30 = *a1, v25 - *a1 > 0) || v25 == v30 && v22 - a1[1] > 0 )
          {
            v29 |= 4u;
            *a1 = v25;
            *((_BYTE *)a1 + 24) = v29;
            v30 = v25;
            a1[1] = v22;
          }
          if ( dword_140229424 )
          {
            v73 = 0LL;
            if ( (unk_1402338A2 & 0x40) != 0 )
            {
              LODWORD(v61) = v25;
              LODWORD(v60) = v27;
              LODWORD(v59) = v28;
              LODWORD(v58) = a1[1];
              LODWORD(v57) = v30;
              LODWORD(v56) = (v29 >> 2) & 1;
              v73 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_RACK_UPDATE,
                (const GUID *)&v73,
                a1 - 242,
                v56,
                v57,
                v58,
                v59,
                v60,
                v61);
            }
          }
        }
        v8 = a7;
      }
      a1[20] -= ((unsigned __int32)p_Right->m128i_i32[2] >> 3) * (p_Right->m128i_i32[1] - p_Right->m128i_i32[0]);
      v31 = p_Right->m128i_i32[2] & 6;
      if ( v31 == 2 )
      {
        a1[21] += p_Right->m128i_i32[0] - p_Right->m128i_i32[1];
        --a1[23];
      }
      else if ( v31 == 6 )
      {
        a1[22] += p_Right->m128i_i32[0] - p_Right->m128i_i32[1];
      }
      if ( (p_Right->m128i_i32[2] & 6) != 2 )
      {
        *((_QWORD *)a1 + 13) += (unsigned int)(p_Right->m128i_i32[1] - p_Right->m128i_i32[0]);
      }
      if ( (*(_BYTE *)(a1 - 44) & 7) == 6 && p_Right[3].m128i_i32[3] )
      {
        v32 = *(_DWORD *)(v8 + 8);
        *(_DWORD *)(v8 + 36) += (p_Right->m128i_i32[1] - p_Right->m128i_i32[0] + *(a1 - 198) - 1)
                              / (unsigned int)*(a1 - 198);
        if ( !v32 || (int)(p_Right[3].m128i_i32[2] / (unsigned int)*(a1 - 198) - v32) > 0 )
        {
          *(_DWORD *)(v8 + 4) = p_Right[4].m128i_i32[1] / (unsigned int)*(a1 - 198);
          *(_DWORD *)(v8 + 8) = p_Right[3].m128i_i32[2] / (unsigned int)*(a1 - 198);
          *(_DWORD *)v8 = p_Right[3].m128i_i32[3];
          *(_BYTE *)(v8 + 40) = p_Right[4].m128i_i8[8];
          *(_DWORD *)(v8 + 12) = p_Right[4].m128i_i32[0] / (unsigned int)*(a1 - 198);
          v33 = p_Right->m128i_i32[3];
          a1[31] = v33;
          v34 = v33 - p_Right[4].m128i_i32[3];
          if ( v34 <= 0 )
          {
            v34 = 0;
          }
          *(_DWORD *)(v8 + 24) = v34;
        }
        if ( (p_Right->m128i_i32[2] & 6) == 2 )
        {
          p_Right[3].m128i_i32[3] = 0;
        }
      }
      if ( dword_140229424 )
      {
        v73 = 0LL;
        if ( (unk_1402338A2 & 0x40) != 0 )
        {
          v51 = p_Right->m128i_u32[2];
          v73 = (unsigned __int64)a1;
          LODWORD(v63) = (v51 >> 1) & 3;
          LODWORD(v62) = a1[20];
          LODWORD(v61) = a1[21];
          LODWORD(v60) = v51 & 1;
          LODWORD(v59) = p_Right->m128i_i32[3];
          LODWORD(v58) = p_Right->m128i_i32[1];
          LODWORD(v57) = p_Right->m128i_i32[0];
          LODWORD(v56) = a2;
          McTemplateK0pqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ACK_V1,
            (const GUID *)&v73,
            a1 - 242,
            v56,
            v57,
            v58,
            v59,
            v60,
            v61,
            v62,
            v63);
        }
      }
      RtlRbRemoveNode((PRTL_RB_TREE)a1 + 3, v16);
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
      if ( *((__m128i **)a1 + 4) == p_Right )
      {
        *((_QWORD *)a1 + 4) = 0LL;
      }
      if ( *((__m128i **)a1 + 5) == p_Right )
      {
        *((_QWORD *)a1 + 5) = 0LL;
      }
      v55 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(p_Right[5].m128i_i32[0] + 1);
      if ( !v55[176] )
      {
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v55 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v55 + 64), p_Right);
      v14 = v64;
      v11 = a2;
      v10 = a3;
      v9 = a4;
    }
  }
  result = v69;
  if ( v14 )
  {
    return 0LL;
  }
  return result;
}
