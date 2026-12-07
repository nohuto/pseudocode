/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppSetDhcpOperationalStatus
 * Callees:
 *     IppDisconnectInterface
 *     IppInterfaceBwPersistParameters
 *     IppInvalidateDestinationCache
 *     IppReconnectSubInterface
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v4; // r14
  bool v5; // si
  int v6; // ebp
  int v8; // eax
  char v9; // cl
  __int64 v11; // rcx
  __int64 v12; // r8
  bool v13; // zf

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v6 = a2;
  if ( (*(_BYTE *)(v3 + 392) & 1) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 96);
    if ( (_DWORD)a2 == 1 )
    {
      if ( v8 != 1 )
      {
        v5 = *(_BYTE *)(a1 + 112) == 0;
        v13 = *(_DWORD *)(*(_QWORD *)(v3 + 48) + 16LL) == 0;
        *(_DWORD *)(a1 + 96) = 1;
        v4 = v13;
        ++*(_DWORD *)(v3 + 40);
        if ( dword_140229424
          && *(_DWORD *)(v3 + 40) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
          && (unk_1402338A3 & 0x40) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEDIA_CONNECT_V1,
            a3,
            *(_DWORD *)(v3 + 8),
            *(const char **)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        IppInvalidateDestinationCache(*(_QWORD *)v3, a2, a3);
        *(_OWORD *)(v3 + 944) = 0LL;
        *(_OWORD *)(v3 + 960) = 0LL;
        *(_OWORD *)(v3 + 976) = 0LL;
      }
      if ( !*(_BYTE *)(a1 + 112) )
      {
        IppReconnectSubInterface(a1, v4);
        if ( (unk_1402338AB & 8) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v3 + 8),
            **(_DWORD **)v3,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            *(_DWORD *)(v3 + 404),
            -1);
        }
        *(_DWORD *)(v3 + 404) = -1;
        *(_BYTE *)(v3 + 395) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 112) = 0;
      v9 = *(_BYTE *)(v3 + 396);
      *(_BYTE *)(v3 + 396) = v9 & 0xFB;
      if ( (v9 & 8) != 0 && ((*(_BYTE *)(v3 + 393) >> 3) & (unsigned __int8)~(*(_BYTE *)(v3 + 392) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v3 + 396) = v9 & 0xF3;
        IppStartRouterDiscovery(v3);
        return 1;
      }
      return v5;
    }
    if ( v8 == 1 )
    {
      if ( (_DWORD)a2 != 5 )
      {
LABEL_9:
        *(_DWORD *)(a1 + 96) = v6;
        v11 = *(_QWORD *)v3;
        --*(_DWORD *)(v3 + 40);
        *(_BYTE *)(v3 + 393) &= ~4u;
        IppInvalidateDestinationCache(v11, a2, a3);
        if ( !*(_DWORD *)(v3 + 40) )
        {
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
            && (unk_1402338A3 & 0x40) != 0 )
          {
            McTemplateK0qsq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEDIA_DISCONNECT_V1,
              v12,
              *(_DWORD *)(v3 + 8),
              *(const char **)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
              **(_DWORD **)v3);
          }
          IppDisconnectInterface(v3);
          IppInterfaceBwPersistParameters(v3);
          v5 = (*(_BYTE *)(v3 + 396) & 0x10) != 0;
        }
        *(_BYTE *)(a1 + 112) = 0;
        *(_BYTE *)(v3 + 396) &= ~4u;
        return v5;
      }
      if ( (_DWORD)a3 == 4 )
      {
        *(_BYTE *)(a1 + 112) = 1;
      }
      else
      {
        LOBYTE(a3) = a3 & 0xB;
        if ( (_BYTE)a3 != 8
          || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2)
          || (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x1000) == 0 )
        {
          goto LABEL_9;
        }
        *(_BYTE *)(a1 + 112) = 1;
        *(_BYTE *)(v3 + 396) |= 4u;
      }
    }
    return v5;
  }
  return 0;
}
