/*
 * XREFs of InetFastSendDatagramsOnPathAf
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 *     memset
 *     WfpAleCheckOutboundDatagramEndpointContextStatus
 *     WfpAleFastUdpInspection
 */

void __fastcall InetFastSendDatagramsOnPathAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        PKSPIN_LOCK SpinLock,
        unsigned __int16 *a10,
        int a11,
        __int16 a12,
        __int16 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        unsigned __int8 a17,
        char a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // rbx
  __int64 v22; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v24; // r15
  __int16 v25; // r13
  __int16 v26; // r12
  int v27; // ecx
  PKSPIN_LOCK v28; // rax
  unsigned __int16 *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // r15
  bool v32; // zf
  _QWORD *v33; // rdx
  _QWORD *v34; // r8
  __int64 (__fastcall *v35)(); // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  __int16 v39; // r15
  unsigned __int16 *v40; // rcx
  _QWORD *v41; // r13
  _QWORD *v42; // rdx
  _QWORD *v43; // r8
  __int64 (__fastcall *v44)(); // rax
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r9
  _QWORD *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v51; // [rsp+58h] [rbp-A8h]
  int v52; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK v58; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v59; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  int v63; // [rsp+C0h] [rbp-40h]
  int v64; // [rsp+C4h] [rbp-3Ch]
  __int16 v65; // [rsp+C8h] [rbp-38h]
  __int16 v66; // [rsp+CAh] [rbp-36h]
  int v67; // [rsp+CCh] [rbp-34h]
  int v68; // [rsp+D0h] [rbp-30h]
  int v69; // [rsp+D4h] [rbp-2Ch]
  unsigned int v70; // [rsp+D8h] [rbp-28h]
  int v71; // [rsp+DCh] [rbp-24h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  _BYTE v73[120]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v74; // [rsp+160h] [rbp+60h] BYREF
  PKSPIN_LOCK v75; // [rsp+168h] [rbp+68h]
  unsigned __int16 *v76; // [rsp+170h] [rbp+70h]
  __int64 v77; // [rsp+178h] [rbp+78h]
  __int64 v78; // [rsp+180h] [rbp+80h]
  __int64 v79; // [rsp+188h] [rbp+88h]
  __int16 v80; // [rsp+190h] [rbp+90h]
  __int16 v81; // [rsp+192h] [rbp+92h]
  int v82; // [rsp+194h] [rbp+94h]
  __int16 v83; // [rsp+198h] [rbp+98h]
  __int16 v84; // [rsp+19Ah] [rbp+9Ah]
  int v85; // [rsp+19Ch] [rbp+9Ch]
  int v86; // [rsp+1A0h] [rbp+A0h]
  int v87; // [rsp+1A4h] [rbp+A4h]
  _QWORD v88[17]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v89[2]; // [rsp+230h] [rbp+130h] BYREF

  v20 = a2;
  v22 = a7;
  v56 = a5;
  v55 = a3;
  v54 = a7;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  v89[0] = 0LL;
  v89[1] = a20;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( a19 )
    {
      PsUpdateNetworkCounters(a19, (__int64)v89, 16LL);
    }
    v24 = a13;
    v25 = a12;
    v26 = a8;
    if ( !a6 || !v54 || v55 || a13 && a14 != 1 || *(_QWORD *)(v20 + 168) )
    {
      goto LABEL_27;
    }
    v27 = EQoSPolicyEpoch;
    v28 = SpinLock + 79;
    LODWORD(v53) = EQoSPolicyEpoch;
    v52 = 0;
    if ( a8 == 6 )
    {
      if ( (SpinLock[6] & 0x40000000) != 0
        || SpinLock && (SpinLock[35] & 1) != 0
        || !(unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)SpinLock + 208), (__int64)&v52)
        || *((_DWORD *)SpinLock + 102) != v52 )
      {
LABEL_27:
        if ( v20 )
        {
          v57 = 0LL;
          v63 = 0;
          v66 = 0;
          v68 = 0;
          v71 = 0;
          memset(v73, 0, sizeof(v73));
          v72 = v55;
          v70 = a4;
          v60 = v56;
          v59 = a10;
          v67 = a11;
          v61 = a6;
          v62 = v54;
          v64 = a15;
          v65 = v26;
          v58 = SpinLock;
          v69 = a16;
          do
          {
            v57 = v20;
            v33 = (_QWORD *)v20;
            if ( *(_DWORD *)(v20 + 160) || *(_DWORD *)(v20 + 320) )
            {
              LOWORD(v63) = -1;
            }
            else
            {
              LOWORD(v63) = v25;
              LOWORD(v68) = v24;
            }
            v20 = *(_QWORD *)v20;
            *v33 = 0LL;
            v34 = *(_QWORD **)(a1 + 40);
            v35 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
            if ( v35 == IpNlpSendDatagrams )
            {
              v36 = *v34 + 72 * (*(unsigned __int16 *)(v34[5] + 4LL) + 7LL);
              *(_DWORD *)(v57 + 136) &= ~0x2000000u;
              v37 = v34[5];
              if ( (*(_BYTE *)(v37 + 14) & 0x10) != 0 )
              {
                v38 = *(_QWORD *)(v36 + 64);
              }
              else
              {
                LODWORD(v38) = (_DWORD)v58;
              }
              IppSendDatagramsCommon(0, *(unsigned __int8 *)(v37 + 14), *v34, v38, (unsigned int)&v57);
            }
            else
            {
              ((void (__fastcall *)(_QWORD, __int64 *))v35)(*(_QWORD *)(a1 + 40), &v57);
            }
          }
          while ( v20 );
        }
        return;
      }
      v27 = (int)v53;
      v28 = SpinLock + 79;
    }
    if ( v28 && (*((_DWORD *)v28 + 5) != v27 || a8 == 17 && (v28[3] || (v28[2] & 0x10) == 0)) )
    {
      goto LABEL_27;
    }
    v81 = 0;
    v84 = 0;
    v86 = 0;
    memset(v88, 0, sizeof(v88));
    v29 = a10;
    v77 = v56;
    v78 = a6;
    v79 = v54;
    v82 = a15;
    v85 = a11;
    v87 = a16;
    v74 = v20;
    v75 = SpinLock;
    v83 = a8;
    v76 = a10;
    v80 = a12;
    if ( a8 == 17 )
    {
      v31 = 0LL;
      do
      {
        if ( !WfpAleFastUdpInspection(
                SpinLock,
                *(_WORD *)(a1 + 24),
                *(_QWORD *)a6,
                *(const void **)(a6 + 16),
                *v29,
                v29[1],
                1,
                a18,
                v20,
                0) )
        {
          break;
        }
        v29 = a10;
        v31 = (_QWORD *)v20;
        v20 = *(_QWORD *)v20;
      }
      while ( v20 );
      v26 = a8;
      v32 = v31 == 0LL;
      v25 = a12;
      v53 = v31;
      v24 = a13;
      if ( !v32 )
      {
        *v53 = 0LL;
        v48 = *(_QWORD **)(a1 + 40);
        if ( *(void (__fastcall **)(_QWORD *, char, __int64))(*(_QWORD *)(a1 + 48) + 24LL) == IpNlpFastSendDatagram )
        {
          IpNlpFastSendDatagram(v48, a17, (__int64)&v74);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL))(v48, a17, &v74);
        }
      }
      goto LABEL_27;
    }
LABEL_22:
    v30 = *(_QWORD **)(a1 + 40);
    if ( *(void (__fastcall **)(_QWORD *, char, __int64))(*(_QWORD *)(a1 + 48) + 24LL) == IpNlpFastSendDatagram )
    {
      IpNlpFastSendDatagram(v30, a17, (__int64)&v74);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL))(v30, a17, &v74);
    }
    return;
  }
  if ( a19 )
  {
    PsUpdateNetworkCounters(a19, (__int64)v89, 16LL);
  }
  v39 = a8;
  if ( a6
    && a7
    && (!a13 || a14 == 1)
    && !*(_QWORD *)(v20 + 168)
    && WfpAleCheckOutboundDatagramEndpointContextStatus((__int64)SpinLock, a2, EQoSPolicyEpoch, a8) )
  {
    v81 = 0;
    v84 = 0;
    v86 = 0;
    memset(&v88[2], 0, 0x78uLL);
    v40 = a10;
    v77 = v56;
    v82 = a15;
    v85 = a11;
    v80 = a12;
    v87 = a16;
    v88[1] = v55;
    v88[0] = a4;
    v74 = v20;
    v75 = SpinLock;
    v78 = a6;
    v79 = a7;
    v83 = a8;
    v76 = a10;
    if ( a8 != 17 )
    {
      goto LABEL_22;
    }
    v41 = 0LL;
    do
    {
      if ( !WfpAleFastUdpInspection(
              SpinLock,
              *(_WORD *)(a1 + 24),
              *(_QWORD *)a6,
              *(const void **)(a6 + 16),
              *v40,
              v40[1],
              1,
              a18,
              v20,
              0) )
      {
        break;
      }
      v40 = a10;
      v41 = (_QWORD *)v20;
      v20 = *(_QWORD *)v20;
    }
    while ( v20 );
    v39 = a8;
    v32 = v41 == 0LL;
    v51 = v41;
    v22 = v54;
    if ( !v32 )
    {
      *v51 = 0LL;
      v49 = *(_QWORD **)(a1 + 40);
      if ( *(void (__fastcall **)(_QWORD *, char, __int64))(*(_QWORD *)(a1 + 48) + 24LL) == IpNlpFastSendDatagram )
      {
        IpNlpFastSendDatagram(v49, a17, (__int64)&v74);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL))(v49, a17, &v74);
      }
    }
  }
  if ( v20 )
  {
    v57 = 0LL;
    v63 = 0;
    v66 = 0;
    v68 = 0;
    v71 = 0;
    memset(v73, 0, sizeof(v73));
    v72 = v55;
    v70 = a4;
    v60 = v56;
    v59 = a10;
    v67 = a11;
    v64 = a15;
    v58 = SpinLock;
    v61 = a6;
    v69 = a16;
    v65 = v39;
    v62 = v22;
    do
    {
      v57 = v20;
      v42 = (_QWORD *)v20;
      if ( *(_DWORD *)(v20 + 160) || *(_DWORD *)(v20 + 320) )
      {
        LOWORD(v63) = -1;
      }
      else
      {
        LOWORD(v63) = a12;
        LOWORD(v68) = a13;
      }
      v20 = *(_QWORD *)v20;
      *v42 = 0LL;
      v43 = *(_QWORD **)(a1 + 40);
      v44 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
      if ( v44 == IpNlpSendDatagrams )
      {
        v45 = *v43 + 72 * (*(unsigned __int16 *)(v43[5] + 4LL) + 7LL);
        *(_DWORD *)(v57 + 136) &= ~0x2000000u;
        v46 = v43[5];
        if ( (*(_BYTE *)(v46 + 14) & 0x10) != 0 )
        {
          v47 = *(_QWORD *)(v45 + 64);
        }
        else
        {
          LODWORD(v47) = (_DWORD)v58;
        }
        IppSendDatagramsCommon(0, *(unsigned __int8 *)(v46 + 14), *v43, v47, (unsigned int)&v57);
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 *))v44)(*(_QWORD *)(a1 + 40), &v57);
      }
    }
    while ( v20 );
  }
}
