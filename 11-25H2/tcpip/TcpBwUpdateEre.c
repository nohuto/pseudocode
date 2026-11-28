/*
 * XREFs of TcpBwUpdateEre @ 0x1400B2090
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1CE0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1400A7F00 (TcpBwAbortAllOutboundEstimation.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     IpNlpSetPathInfo @ 0x1400AC7F0 (IpNlpSetPathInfo.c)
 *     WPP_SF_qDDDDDD @ 0x14013421C (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDD @ 0x140134A88 (WPP_SF_qDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x140134AF4 (WPP_SF_qDDDDDDD.c)
 *     TcpBwAbortAllInboundEstimation @ 0x14013F160 (TcpBwAbortAllInboundEstimation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  unsigned __int8 v5; // al
  unsigned int v6; // r11d
  unsigned __int8 v7; // r10
  unsigned __int8 v8; // r8
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // al
  char v12; // al
  unsigned int v13; // r14d
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  unsigned int v16; // r8d
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // r9d
  int v20; // edi
  __int64 v21; // r8
  unsigned int v22; // edx
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // rdx
  char *v27; // rcx
  bool v28; // r14
  __int64 v29; // r13
  __int64 v30; // r12
  __int64 v31; // rbx
  int v32; // ebx
  __int64 v33; // r12
  __int64 v34; // r14
  __int64 v35; // r13
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 (__fastcall *v41)(__int64); // rdx
  int v42; // ebx
  __int64 v43; // rsi
  __int64 v44; // rax
  __int64 (__fastcall *v45)(__int64); // rdx
  int v46; // ebx
  __int64 v47; // [rsp+20h] [rbp-A9h]
  __int64 v48; // [rsp+28h] [rbp-A1h]
  bool v49; // [rsp+60h] [rbp-69h]
  __int64 v50; // [rsp+68h] [rbp-61h]
  _QWORD v51[14]; // [rsp+70h] [rbp-59h] BYREF

  if ( !a3 )
  {
    v5 = *((_BYTE *)a2 + 16);
    v6 = 0;
    v7 = 0;
    v8 = v5;
    do
    {
      if ( v5 )
        --v5;
      else
        v5 = 15;
      if ( v5 == v8 )
        goto LABEL_12;
      v9 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v9 + 4LL * v5) );
    do
    {
      ++v7;
      v6 += *(_DWORD *)(v9 + 4LL * v5);
      if ( v5 )
        --v5;
      else
        v5 = 15;
    }
    while ( v5 != v8 && *(_DWORD *)(v9 + 4LL * v5) );
    if ( !v7 )
      goto LABEL_12;
    v11 = *((_BYTE *)a2 + 8);
    if ( v6 < *(_DWORD *)(a1 + 176) )
    {
      if ( v11 == (char)0x80 )
        goto LABEL_21;
      v12 = v11 - 1;
    }
    else
    {
      if ( v11 == 127 )
      {
LABEL_21:
        v13 = -1;
        v14 = v7 * a2[6];
        if ( !is_mul_ok(v7, a2[6]) )
          v14 = -1;
        v15 = ((unsigned __int64)v6 << 20) / v14;
        v16 = v15;
        v17 = v15;
        if ( HIDWORD(v15) )
        {
          LODWORD(v15) = -1;
          v16 = -1;
          v17 = -1;
        }
        if ( v16 > a2[3] )
          a2[3] = v15;
        v18 = *a2;
        if ( (_DWORD)v18 )
        {
          v19 = v17 - v18;
          if ( v19 >= 0 )
            v20 = v19 >> 3;
          else
            v20 = -(-v19 >> 5);
          v21 = v20 + v18;
          v22 = a2[1];
          if ( HIDWORD(v21) )
            v21 = 0xFFFFFFFFLL;
          *a2 = v21;
          if ( v19 < 0 )
            v19 = -v19;
          v23 = v19 - v22;
          if ( v23 >= 0 )
            v24 = v23 >> 5;
          else
            v24 = -(-v23 >> 5);
          v25 = v24 + v22;
          a2[1] = v25;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v25, v21, a1, v15, v21, v25, v6, v7);
          }
        }
        else
        {
          *a2 = v15;
          a2[1] = v15;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, WPP_GLOBAL_Control, a1, v15, v15, v6, v7);
          }
        }
        v26 = *(_QWORD *)(a1 + 928);
        result = *(unsigned __int16 *)(a1 + 776);
        v27 = *(char **)(v26 + 56);
        if ( a2 == (unsigned int *)v27 )
        {
          if ( (result & 0x80u) != 0LL && v27[44] )
          {
            v49 = ((unsigned int)((*(unsigned int *)v27 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20
                || (v13 = (*(unsigned int *)v27 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20) != 0)
               && *((_DWORD *)v27 + 13) > 3 * (v13 >> 2)
               && v27[8] > 14;
            v33 = a2[1];
            v34 = *a2;
            v35 = *(_QWORD *)(a1 + 24);
            memset(v51, 0, 0x68uLL);
            v51[0] = *(_QWORD *)(a1 + 32);
            LODWORD(v51[2]) = 4;
            v51[6] = v34;
            if ( (_DWORD)v34 != 1 )
              v51[6] = 8 * v34;
            v51[7] = 8 * v33;
            LOBYTE(v51[8]) = v49;
            if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v35 + 48) + 88LL) == IpNlpSetPathInfo )
              result = IpNlpSetPathInfo((__int64)v51);
            else
              result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v35 + 48) + 88LL))(v51);
            v36 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              result = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (result & 0x80u) != 0LL )
                result = WPP_SF_qDDD(
                           *((_QWORD *)WPP_GLOBAL_Control + 3),
                           13LL,
                           &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
                           v35,
                           v34,
                           v33,
                           v49);
            }
            if ( v36 == -1073741637 )
            {
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL) = 0;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                LODWORD(v48) = 1;
                LODWORD(v47) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL);
                WPP_SF_qDD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x19u,
                  (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                  a1,
                  v47,
                  v48);
              }
              result = *(_QWORD *)(a1 + 928);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 56) + 40LL), 0xFFFFFFFF) == 1 )
                return TcpBwAbortAllInboundEstimation(a1);
            }
          }
          return result;
        }
        if ( (result & 0x40) == 0 )
          return result;
        result = *(_QWORD *)(v26 + 48);
        if ( !*(_BYTE *)(result + 44) )
          return result;
        v28 = ((unsigned int)((*(unsigned int *)result * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20
            || (v13 = (*(unsigned int *)result * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20) != 0)
           && *(_DWORD *)(a1 + 196) > 3 * (v13 >> 2)
           && *(char *)(*(_QWORD *)(v26 + 48) + 8LL) > 14;
        v29 = a2[1];
        v30 = *a2;
        v31 = *(_QWORD *)(a1 + 24);
        v50 = v31;
        memset(v51, 0, 0x68uLL);
        v51[0] = *(_QWORD *)(a1 + 32);
        LODWORD(v51[2]) = 2;
        v51[3] = v30;
        if ( (_DWORD)v30 != 1 )
          v51[3] = 8 * v30;
        LOBYTE(v51[5]) = v28;
        v51[4] = 8 * v29;
        if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v31 + 48) + 88LL) == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo((__int64)v51);
        else
          result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v31 + 48) + 88LL))(v51);
        v32 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       12LL,
                       &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
                       v50,
                       v30,
                       v29,
                       v28);
        }
        if ( v32 != -1073741637 )
          return result;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LODWORD(v48) = 1;
          LODWORD(v47) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            v47,
            v48);
        }
        result = *(_QWORD *)(a1 + 928);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 48) + 40LL), 0xFFFFFFFF) != 1 )
          return result;
        return (__int64)TcpBwAbortAllOutboundEstimation(a1);
      }
      v12 = v11 + 1;
    }
    *((_BYTE *)a2 + 8) = v12;
    goto LABEL_21;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
  }
  result = *(_DWORD *)(a1 + 712) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    v37 = *(_QWORD *)(a1 + 928);
    result = *(unsigned __int16 *)(a1 + 776);
    v38 = *(_QWORD *)(v37 + 56);
    if ( a2 == (unsigned int *)v38 )
    {
      if ( (result & 0x80u) != 0LL && *(_BYTE *)(v38 + 44) )
      {
        v43 = *(_QWORD *)(a1 + 24);
        memset(v51, 0, 0x68uLL);
        v51[0] = *(_QWORD *)(a1 + 32);
        v44 = *(_QWORD *)(v43 + 48);
        LODWORD(v51[2]) = 4;
        v51[6] = 1LL;
        v51[7] = 0LL;
        LOBYTE(v51[8]) = 1;
        v45 = *(__int64 (__fastcall **)(__int64))(v44 + 88);
        if ( v45 == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo((__int64)v51);
        else
          result = v45((__int64)v51);
        v46 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       13LL,
                       &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
                       v43,
                       1,
                       0,
                       1);
        }
        if ( v46 == -1073741637 )
        {
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            LODWORD(v48) = 1;
            LODWORD(v47) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL);
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x19u,
              (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              a1,
              v47,
              v48);
          }
          result = *(_QWORD *)(a1 + 928);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 56) + 40LL), 0xFFFFFFFF) == 1 )
            return TcpBwAbortAllInboundEstimation(a1);
        }
      }
    }
    else if ( (result & 0x40) != 0 )
    {
      result = *(_QWORD *)(v37 + 48);
      if ( *(_BYTE *)(result + 44) )
      {
        v39 = *(_QWORD *)(a1 + 24);
        memset(v51, 0, 0x68uLL);
        v51[0] = *(_QWORD *)(a1 + 32);
        v40 = *(_QWORD *)(v39 + 48);
        LODWORD(v51[2]) = 2;
        v51[3] = 1LL;
        v51[4] = 0LL;
        LOBYTE(v51[5]) = 1;
        v41 = *(__int64 (__fastcall **)(__int64))(v40 + 88);
        if ( v41 == IpNlpSetPathInfo )
          result = IpNlpSetPathInfo((__int64)v51);
        else
          result = v41((__int64)v51);
        v42 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       12LL,
                       &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
                       v39,
                       1,
                       0,
                       1);
        }
        if ( v42 == -1073741637 )
        {
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            LODWORD(v48) = 1;
            LODWORD(v47) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x17u,
              (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              a1,
              v47,
              v48);
          }
          result = *(_QWORD *)(a1 + 928);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 48) + 40LL), 0xFFFFFFFF) == 1 )
            return (__int64)TcpBwAbortAllOutboundEstimation(a1);
        }
      }
    }
  }
  return result;
}
