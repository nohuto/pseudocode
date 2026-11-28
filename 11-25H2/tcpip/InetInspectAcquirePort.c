/*
 * XREFs of InetInspectAcquirePort @ 0x140079D20
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 * Callees:
 *     WfpAleValidateWildcardPortRange @ 0x140079E50 (WfpAleValidateWildcardPortRange.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectAcquirePort(__int64 a1, int a2, __int64 a3, unsigned __int16 a4, __int64 a5, __int16 a6)
{
  int v8; // ecx
  unsigned int v9; // edi
  int v11; // ecx
  int v12; // ecx
  _QWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5, a6);
  if ( v8 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v11 = v8 - 1;
    if ( !v11 )
      goto LABEL_12;
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = 2;
      goto LABEL_3;
    }
    if ( v12 != 1 )
    {
LABEL_12:
      v9 = 1;
      goto LABEL_3;
    }
    v9 = 3;
  }
  else
  {
    *(_QWORD *)(a3 + 472) = a5;
    *(_WORD *)(a3 + 62) = a6;
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v9 = 0;
  }
LABEL_3:
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    v13[1] = 0LL;
    v13[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT_PORT, v13, a1, a3, 17, v9, 0);
  }
  return v9;
}
