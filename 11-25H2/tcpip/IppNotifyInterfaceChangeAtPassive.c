/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x14003D110
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F22C (IppNotifyInterfaceChangeToNlClients.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IppLogMediaSenseEvent @ 0x140177C8C (IppLogMediaSenseEvent.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rdi
  _DWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // r8
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  _OWORD v10[4]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+67h] BYREF

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v2 = P[2];
  v3 = *(_DWORD **)v2;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v5 = *(_QWORD *)(v4 + 19528);
  if ( !*(_BYTE *)(v4 + 19717) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(v2);
  if ( (unsigned __int8)RoReferenceEx(v4 + 19536) )
  {
    if ( *(_BYTE *)(v5 + 44) )
    {
      v7 = *((unsigned int *)P + 6);
      v8 = *((_OWORD *)P + 2);
      *(_QWORD *)&v10[0] = *(_QWORD *)v5;
      v9 = P[6];
      WORD4(v10[0]) = 7;
      *(_QWORD *)&v10[1] = &v11;
      HIDWORD(v10[0]) = v7;
      v11 = *(_QWORD *)(v2 + 16);
      DWORD2(v10[1]) = 8;
      v10[2] = v8;
      *(_QWORD *)&v10[3] = v9;
      DWORD2(v10[3]) = *v3;
      if ( (byte_1402338AB & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          v7,
          *(_DWORD *)(v2 + 8),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          1,
          v7);
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v10);
      if ( (byte_1402338AB & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *(_DWORD *)(v2 + 8),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          2,
          *((_DWORD *)P + 6));
    }
    else if ( (byte_1402338AB & 0x10) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
        *(_QWORD *)v2,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        *((_DWORD *)P + 14),
        4,
        *((_DWORD *)P + 6));
    }
    IppDereferenceNsiClientContext(v4);
  }
  else if ( (byte_1402338AB & 0x10) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
      v6,
      *(_DWORD *)(v2 + 8),
      **(_DWORD **)v2,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
      *((_DWORD *)P + 14),
      5,
      *((_DWORD *)P + 6));
  }
  if ( !*((_DWORD *)P + 6) )
    IppNotifyInterfaceChangeToNlClients(v2, 0LL);
  IppDereferenceInterface((PVOID)v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
