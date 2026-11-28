/*
 * XREFs of TcpSendTrackerDetectLoss @ 0x1400B8B20
 * Callers:
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 * Callees:
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400A1C94 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2OnDataLost @ 0x140155FC4 (Bbr2OnDataLost.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendTrackerDetectLoss(unsigned __int64 a1, int a2, int a3, unsigned int *a4, __int64 a5)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  __int64 v8; // r8
  _DWORD *v12; // rdi
  int v13; // edx
  _QWORD *v14; // rbp
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  _DWORD *v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-A8h]
  __int64 v23; // [rsp+28h] [rbp-A0h]
  __int64 v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+48h] [rbp-80h]
  __int64 v28; // [rsp+50h] [rbp-78h]
  unsigned __int8 v29; // [rsp+60h] [rbp-68h]
  unsigned __int128 v30; // [rsp+70h] [rbp-58h] BYREF

  v5 = *(_QWORD **)(a1 + 64);
  v6 = (_QWORD *)(a1 + 64);
  v8 = a5;
  v29 = 0;
  while ( v5 != v6 )
  {
    v12 = v5 - 5;
    v13 = *((_DWORD *)v5 - 7);
    v14 = (_QWORD *)*v5;
    if ( *(_DWORD *)a1 - v13 <= 0 && (*(_DWORD *)a1 != v13 || *(_DWORD *)(a1 + 4) - v12[1] <= 0) )
      break;
    v15 = a2 + v13 + *(_DWORD *)(a1 + 8);
    if ( a3 - v15 < 0 )
    {
      v16 = *a4;
      v17 = v15 - a3;
      if ( *a4 <= v17 )
        v16 = v17;
      *a4 = v16;
      goto LABEL_8;
    }
    *(_DWORD *)(a1 + 88) += v12[1] - *v12;
    *(_DWORD *)(a1 + 112) += v12[1] - *v12;
    v12[2] |= 6u;
    v29 = 1;
    if ( (*(_BYTE *)(a1 - 968 + 792) & 7) == 6 )
    {
      Bbr2OnDataLost(a1 - 968, v5 - 5, v8);
      v8 = a5;
    }
    *(_DWORD *)(a1 + 80) += *v12 - v12[1];
    v12[2] = v12[2] & 7 | (8 * (v12[2] >> 3) - 8);
    v19 = *(_DWORD **)(a1 + 32);
    if ( v19 && *v12 - *v19 < 0 )
      *(_QWORD *)(a1 + 32) = v12;
    v20 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v21 = (_QWORD *)v5[1], (_QWORD *)*v21 != v5) )
      __fastfail(3u);
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    v5[1] = v5;
    *v5 = v5;
    if ( dword_140229424 && (v30 = 0LL, (byte_1402338A2 & 0x40) != 0) )
    {
      LODWORD(v28) = *(_DWORD *)(a1 + 80);
      LODWORD(v27) = *(_DWORD *)(a1 + 84);
      LODWORD(v26) = v12[2] >> 3;
      LODWORD(v25) = v12[2] & 1;
      LODWORD(v24) = v12[3];
      LODWORD(v23) = v12[1];
      LODWORD(v22) = *v12;
      v30 = a1;
      McTemplateK0pqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_TRACKER_DETECT_LOSS,
        (const GUID *)&v30,
        a1 - 968,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28);
      v8 = a5;
      v5 = v14;
    }
    else
    {
LABEL_8:
      v5 = v14;
    }
  }
  return v29;
}
