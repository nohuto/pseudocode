/*
 * XREFs of TcpRcvBufTuningOnBytesDelivered
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     McTemplateK0qpxx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpRcvBufTuningOnBytesDelivered(__int64 a1, int a2)
{
  char v4; // cl
  unsigned int v5; // r8d
  unsigned int v6; // edx
  int MicrosecondCount; // ebx
  __int16 v8; // ax
  int v9; // ecx
  unsigned __int64 v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // edx
  char v18; // cl
  int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // rcx
  int v22; // r8d
  ADDRESS_FAMILY v23; // r15
  ADDRESS_FAMILY v24; // di
  char v25; // si
  SOCKADDR_IN6_LH *v26; // rax
  __int64 v27; // rbp
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  GUID v31; // [rsp+40h] [rbp-48h] BYREF

  if ( (*(_BYTE *)(a1 + 798) & 0x20) == 0 && (*(char *)(a1 + 792) >= 0 || (*(_BYTE *)(a1 + 796) & 8) != 0) )
  {
    v4 = *(_BYTE *)(a1 + 801);
    v5 = *(_DWORD *)(a1 + 760);
    if ( v5 < 0xFFFF << v4 )
    {
      v6 = TcpRcvBufMax;
      if ( v5 != TcpRcvBufMax && (!*(_WORD *)(a1 + 812) || v5 != 262140) )
      {
        if ( *(_DWORD *)(a1 + 720) < 0x3E8u )
        {
          if ( v5 == LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7] )
          {
            return;
          }
          v20 = LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7];
          if ( v5 > v20 )
          {
            if ( v20 >= 0xFFFF << v4 )
            {
              v20 = 0xFFFF << v4;
            }
            if ( v20 <= 1 << v4 )
            {
              v20 = 1 << v4;
            }
            *(_DWORD *)(a1 + 760) = v20;
            v5 = v20;
          }
        }
        if ( v6 && v5 > v6 )
        {
          if ( v6 >= 0xFFFF << v4 )
          {
            v6 = 0xFFFF << v4;
          }
          if ( v6 <= 1 << v4 )
          {
            v6 = 1 << v4;
          }
          *(_DWORD *)(a1 + 760) = v6;
        }
        else
        {
          MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
          v8 = *(_WORD *)(a1 + 128);
          if ( (v8 & 0x4000) != 0 )
          {
            v9 = *(_DWORD *)(a1 + 520);
            if ( MicrosecondCount - v9 < 0 )
            {
              MicrosecondCount = *(_DWORD *)(a1 + 520);
            }
          }
          else
          {
            *(_DWORD *)(a1 + 520) = MicrosecondCount;
            *(_WORD *)(a1 + 128) = v8 | 0x4000;
            v9 = MicrosecondCount;
          }
          v10 = *(unsigned int *)(a1 + 760);
          v11 = a2 + *(_DWORD *)(a1 + 524);
          v12 = *(_DWORD *)(a1 + 760);
          *(_DWORD *)(a1 + 524) = v11;
          if ( v11 > v12 >> 1 )
          {
            if ( v11 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3) > (v10 >> 1)
                                                                            * (unsigned int)(MicrosecondCount - v9) )
            {
              v13 = 0LL;
              LODWORD(v14) = KeQueryActiveProcessorCountEx(0xFFFFu);
              if ( (_DWORD)v14 )
              {
                v14 = (unsigned int)v14;
                v15 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 80LL);
                do
                {
                  v13 += *v15;
                  v15 += 24;
                  --v14;
                }
                while ( v14 );
              }
              if ( v13 >= TcpInputQueueUpperLimit )
              {
                if ( (unk_1402338A3 & 1) != 0 )
                {
                  McTemplateK0qpxx_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)v15,
                    v16,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
                    a1,
                    v13);
                }
              }
              else
              {
                v17 = -1;
                if ( 2 * (unsigned __int64)*(unsigned int *)(a1 + 760) <= 0xFFFFFFFF )
                {
                  v17 = 2 * *(_DWORD *)(a1 + 760);
                }
                *(_DWORD *)(a1 + 760) = v17;
                if ( *(_DWORD *)(a1 + 720) < 0x3E8u && LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7] < v17 )
                {
                  v17 = LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7];
                }
                if ( TcpRcvBufMax && TcpRcvBufMax < v17 )
                {
                  v17 = TcpRcvBufMax;
                }
                if ( *(_WORD *)(a1 + 812) && v17 > 0x3FFFC )
                {
                  v17 = 262140;
                }
                v18 = *(_BYTE *)(a1 + 801);
                if ( v17 >= 0xFFFF << v18 )
                {
                  v17 = 0xFFFF << v18;
                }
                v19 = 1 << v18;
                if ( v17 > 1 << v18 )
                {
                  v19 = v17;
                }
                *(_DWORD *)(a1 + 760) = v19;
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 1) != 0 )
                {
                  v21 = *(_QWORD *)(a1 + 24);
                  v22 = *(_DWORD *)(a1 + 120) & 8;
                  if ( v22 )
                  {
                    v23 = 23;
                    v24 = 23;
                  }
                  else
                  {
                    v24 = *(_WORD *)(v21 + 24);
                    v23 = v24;
                  }
                  v25 = v22 != 0;
                  v26 = InetFormatSockAddrAtDispatchLevel(
                          *(_WORD *)(v21 + 24),
                          v22 != 0,
                          1,
                          *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                          *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                          *(_WORD *)(a1 + 118));
                  *(_QWORD *)v31.Data4 = 0LL;
                  v27 = (__int64)v26;
                  *(_QWORD *)&v31.Data1 = a1;
                  v28 = SOCKADDR_SIZE(v24);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 24),
                    v25,
                    **(_QWORD **)(a1 + 32),
                    *(_WORD *)(a1 + 116));
                  v29 = SOCKADDR_SIZE(v23);
                  McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    v30,
                    &v31,
                    v29,
                    v30,
                    v28,
                    v27,
                    *(_DWORD *)(a1 + 760));
                }
              }
            }
            *(_DWORD *)(a1 + 524) = 0;
            *(_DWORD *)(a1 + 520) = MicrosecondCount;
          }
        }
      }
    }
  }
}
