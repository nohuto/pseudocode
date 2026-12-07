/*
 * XREFs of IppDadComplete
 * Callers:
 *     IppAddressSetTimeout
 *     IppProcessDadCompletion
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppRemoveLocalAddressUnderLock
 *     IppScheduleActiveReferenceProcessing
 *     IppStopLinkLocalAddressConfiguration
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v6; // rsi
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // al
  int v15; // [rsp+28h] [rbp-A0h]
  sockaddr a; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+80h] [rbp-48h]
  int v18; // [rsp+88h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 8);
  a = 0LL;
  v6 = *(_QWORD *)v3;
  v17 = 0LL;
  v18 = 0;
  IppScheduleActiveReferenceProcessing(v3, a1, 1, 12, 1);
  if ( (unk_1402338A4 & 8) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_DAD_SUCCESSFUL_V1,
          v8,
          *(_DWORD *)(v3 + 8),
          *(const char **)(*(_QWORD *)(v6 + 40) + 8LL),
          v15,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *(_DWORD *)v6);
      }
    }
    else if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_DAD_SUCCESSFUL_V1,
        *(_QWORD *)(v6 + 40),
        *(_DWORD *)(v3 + 8),
        *(const char **)(*(_QWORD *)(v6 + 40) + 8LL),
        v15,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *(_DWORD *)v6);
    }
  }
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4, a3);
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 28LL),
      &a,
      *(const void **)v10,
      *(SCOPE_ID *)(v10 + 8),
      0);
    v14 = *(_BYTE *)(v3 + 394);
    ++*(_DWORD *)(v3 + 584);
    if ( (v14 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
      return;
    }
    IppInvalidateDestinationCache(v6, v12, v13);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 528) == 1 )
  {
    IppStopLinkLocalAddressConfiguration(v3);
  }
  IppNotifyAddressChange(a1, 0, 2);
  IppHandleAddressLifetimeTimeout(a1, a2);
}
