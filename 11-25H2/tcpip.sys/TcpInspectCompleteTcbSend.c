/*
 * XREFs of TcpInspectCompleteTcbSend
 * Callers:
 *     InetInspectSendComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     TcpDereferenceTcb
 */

PVOID __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  int v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  GUID v10; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 112) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 344LL) = *(_QWORD *)(a2 + 64);
    *(_WORD *)(a1 + 128) |= 0x400u;
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 0x40) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 56);
      v8 = 0;
      v7 = *(_DWORD *)(a2 + 64);
      *(_QWORD *)v10.Data4 = 0LL;
      *(_QWORD *)&v10.Data1 = a1;
      McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v10, a1, L"inspect", v7, v8, v9);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 16), a3, *(_QWORD *)(a2 + 64));
  }
  return TcpDereferenceTcb(a1, a2);
}
