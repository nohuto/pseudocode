/*
 * XREFs of FlQueryInterface
 * Callers:
 *     IppCreateInterface
 *     IppQueryInterfaceProperty
 * Callees:
 *     FlpGetInterfaceActivity
 *     FlpNdisQueryInterfaceApi
 *     FlpQueryOid
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlQueryInterface(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  unsigned int Oid; // eax
  __int64 v6; // rcx

  v2 = *(_QWORD *)a1;
  v3 = -1073741637;
  switch ( *(_DWORD *)(a1 + 12) )
  {
    case 7:
      Oid = FlpQueryOid((__int64 *)a1);
LABEL_10:
      v3 = Oid;
      break;
    case 0xE:
      Oid = FlpNdisQueryInterfaceApi(a1);
      goto LABEL_10;
    case 0xF:
      Oid = FlpGetInterfaceActivity((_QWORD *)a1);
      goto LABEL_10;
    case 0x16:
      v6 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)v6 = *(_DWORD *)(v2 + 128);
      *(_BYTE *)(v6 + 4) = (*(_BYTE *)(v2 + 64) & 2) != 0;
      v3 = 0;
      break;
  }
  if ( (unk_1402339C2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_MGMT,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(*(_QWORD *)(v2 + 72) + 1096LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 12),
      v3);
  }
  return v3;
}
