/*
 * XREFs of InetInspectAcquirePort
 * Callers:
 *     InetAcquireWildcardPortUnderLock
 *     TcpSelectWildcardPort
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleValidateWildcardPortRange
 */

__int64 __fastcall InetInspectAcquirePort(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        __int16 a6,
        _WORD *a7,
        unsigned __int16 *a8)
{
  int v10; // ecx
  unsigned int v11; // edi
  int v13; // ecx
  int v14; // ecx
  int v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  GUID v19; // [rsp+40h] [rbp-38h] BYREF

  v10 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5, a6, v15, a7, a8);
  if ( v10 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v13 = v10 - 1;
    if ( !v13 )
    {
      goto LABEL_12;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v11 = 2;
      goto LABEL_3;
    }
    if ( v14 != 1 )
    {
LABEL_12:
      v11 = 1;
      goto LABEL_3;
    }
    v11 = 3;
  }
  else
  {
    *(_QWORD *)(a3 + 472) = a5;
    *(_WORD *)(a3 + 62) = a6;
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v11 = 0;
  }
LABEL_3:
  if ( dword_140229424 && (unk_1402339CC & 8) != 0 )
  {
    LODWORD(v18) = 0;
    LODWORD(v17) = v11;
    LODWORD(v16) = 17;
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT_PORT,
      &v19,
      a1,
      a3,
      v16,
      v17,
      v18);
  }
  return v11;
}
