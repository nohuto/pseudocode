/*
 * XREFs of UdpSegmentMessage @ 0x140023614
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1400EDF30 (UdpCreateDatagram.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x140107F48 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140108494 (TcpipTransferActivityIDToNBL.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        __int64 a10,
        char a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  __int64 v16; // rbp
  char v18; // r12
  _QWORD *v19; // rdi
  char v20; // r10
  unsigned __int64 v21; // r14
  int v22; // r11d
  int v23; // eax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 NetBufferMdlAndData; // rbp
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // ecx
  __int64 v32; // rdx
  __int64 *v33; // r11
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // r8
  unsigned int v38; // eax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rax
  __int64 (__fastcall *v42)(); // [rsp+20h] [rbp-F8h]
  __int64 v43; // [rsp+28h] [rbp-F0h]
  int v44; // [rsp+30h] [rbp-E8h]
  int v45; // [rsp+38h] [rbp-E0h]
  unsigned int v46; // [rsp+60h] [rbp-B8h]
  int v47; // [rsp+64h] [rbp-B4h]
  unsigned int v48; // [rsp+68h] [rbp-B0h]
  unsigned int v49; // [rsp+6Ch] [rbp-ACh]
  unsigned int v50; // [rsp+70h] [rbp-A8h]
  char v51; // [rsp+74h] [rbp-A4h]
  int v52; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+84h] [rbp-94h]
  __int64 v54; // [rsp+88h] [rbp-90h]
  __int64 v55; // [rsp+90h] [rbp-88h]
  __int64 v56; // [rsp+98h] [rbp-80h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-78h]
  _DWORD *v58; // [rsp+A8h] [rbp-70h]
  __int128 v59; // [rsp+B0h] [rbp-68h] BYREF

  v16 = a6;
  v18 = 0;
  v19 = (_QWORD *)*a3;
  v20 = 0;
  v21 = *(_QWORD *)(a1 + 24);
  v57 = a5;
  v58 = a13;
  v53 = a14;
  v56 = *(_QWORD *)(a1 + 8);
  v22 = 0;
  v23 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)&v59 = a4;
  v52 = v23;
  v54 = a2;
  v55 = a1;
  v49 = 0;
  v46 = 0;
  v48 = 0;
  v51 = 0;
  v47 = 0;
  v50 = 0;
  while ( 1 )
  {
    v25 = *(unsigned int *)(a10 + 8);
    if ( (_DWORD)v25 )
    {
      v39 = *(unsigned int *)(a10 + 16);
      if ( v21 <= v39 )
      {
        if ( *(_BYTE *)(a10 + 20) || v21 <= v25 )
        {
          v27 = v21;
        }
        else
        {
          v27 = v21 - v21 % v25;
          if ( v21 >= v21 % v25 )
            v47 = v22 + 1;
        }
      }
      else
      {
        v27 = (unsigned int)v39 - (unsigned int)v39 % (unsigned int)v25;
      }
      v40 = *(unsigned int *)(a10 + 12);
      if ( (_DWORD)v40 && v27 >= v40 )
      {
        v18 = 1;
      }
      else
      {
        v27 = *(unsigned int *)(a10 + 8);
        v18 = 0;
        if ( v21 < v25 )
          v27 = v21;
      }
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(v16 + 24) != 23 )
        v26 = 65507LL;
      if ( v21 > v26 )
      {
        v30 = -1073741306;
        goto LABEL_20;
      }
      v27 = v21;
    }
    if ( a11 )
    {
      NetBufferMdlAndData = v19[1];
      goto LABEL_9;
    }
    if ( v18 || *((_DWORD *)v19 + 80) )
      break;
    NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_14022D770, 80LL, 8LL);
    if ( !NetBufferMdlAndData )
    {
      v30 = -1073741670;
LABEL_57:
      v16 = a6;
      goto LABEL_58;
    }
LABEL_10:
    v29 = 0LL;
LABEL_11:
    LOBYTE(v45) = a12;
    LOBYTE(v44) = v27 < v21;
    LOWORD(v43) = a8;
    LOWORD(v42) = a7;
    v30 = UdpCreateDatagram(NetBufferMdlAndData, &v56, &v52, (unsigned int)v27, v42, v43, v44, v45, v29, a10);
    if ( v30 < 0 )
    {
      if ( v19 == (_QWORD *)*a3 )
      {
        if ( NetBufferMdlAndData != v19[1] )
          NetioFreeNetBuffer(NetBufferMdlAndData, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v19, 0LL);
      }
      goto LABEL_57;
    }
    if ( NetBufferMdlAndData == v19[1] )
    {
      v19[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v19, a15, a16);
      }
    }
    v31 = *(_DWORD *)(a10 + 8);
    if ( v18 )
    {
      v50 += v27;
      *((_DWORD *)v19 + 80) = v19[40] & 0xC0000000 ^ v31 & 0xFFFFF;
      v38 = (unsigned int)(v27 + *(_DWORD *)(a10 + 8) - 1) / *(_DWORD *)(a10 + 8);
      v49 += v38;
      v48 += v38;
      ++v51;
    }
    else
    {
      ++v49;
      if ( v31 )
      {
        v20 = v46;
        if ( v27 != *(_QWORD *)(v55 + 24) )
        {
          v50 += v27;
          v20 = ++v46;
        }
        goto LABEL_17;
      }
    }
    v20 = v46;
LABEL_17:
    v32 = v54;
    if ( v19 == (_QWORD *)*a3 )
    {
      v33 = (__int64 *)v59;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v19[2] + 10LL) + v19[2] + 16LL) = v54;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v32 + 40)) <= 1 )
        __fastfail(0xEu);
      v33 = (__int64 *)v59;
      *(_QWORD *)*a3 = v19;
      *a3 = v19;
      *v33 = (__int64)(v19 + 1);
    }
    a11 = 0;
    *(_QWORD *)*v33 = NetBufferMdlAndData;
    *v33 = NetBufferMdlAndData;
    *(_QWORD *)(v32 + 24) += v27;
    v16 = a6;
    v22 = v47;
    v21 -= v27;
    if ( !v21 )
      goto LABEL_20;
  }
  v43 = 0LL;
  v42 = UdpSendMessagesDatagramsComplete;
  v41 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_14022D778, 80LL, 8LL);
  v19 = (_QWORD *)v41;
  if ( v41 )
  {
    NetBufferMdlAndData = *(_QWORD *)(v41 + 8);
LABEL_9:
    v29 = a10 + 24;
    if ( v18 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v30 = -1073741670;
LABEL_58:
  v20 = v46;
  LOBYTE(v22) = v47;
LABEL_20:
  if ( dword_140229424 )
  {
    v59 = 0LL;
    if ( (byte_1402339C2 & 0x40) != 0 )
    {
      v59 = (unsigned __int64)v57;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v57,
        (unsigned int)&v59,
        v57,
        *(_DWORD *)(a10 + 8),
        *(_QWORD *)(v55 + 24),
        v51,
        v48,
        v20,
        v22,
        v30);
    }
  }
  v34 = (unsigned __int64)v53 << 7;
  v35 = 5LL * v53;
  v36 = (unsigned __int64)v53 << 8;
  *v58 += v49;
  ++*((_QWORD *)TcpipGlobalCounters + 8 * v35 + 24);
  *(_QWORD *)(v34 + *(_QWORD *)(v16 + 128) + 32) += v49;
  *(_QWORD *)(*(_QWORD *)(v16 + 128) + v34 + 48) += v46;
  *(_QWORD *)(*(_QWORD *)(v16 + 128) + v34 + 56) += v48;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v36 + 232) += v50;
  return (unsigned int)v30;
}
