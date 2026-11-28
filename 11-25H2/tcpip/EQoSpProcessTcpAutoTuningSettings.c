/*
 * XREFs of EQoSpProcessTcpAutoTuningSettings @ 0x140258DD8
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x140258A68 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1402576B4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpParseTcpAutoTuningSetting @ 0x140258B88 (EQoSpParseTcpAutoTuningSetting.c)
 *     EQoSpUpdateTcpNSIProvider @ 0x140258F00 (EQoSpUpdateTcpNSIProvider.c)
 */

__int64 EQoSpProcessTcpAutoTuningSettings()
{
  int v0; // ebx
  _BYTE v2[4]; // [rsp+30h] [rbp-48h] BYREF
  int v3; // [rsp+34h] [rbp-44h] BYREF
  int v4; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SourceString[20]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v3 = 0;
  v2[0] = 0;
  v0 = EQoSQueryRegValueUnderQoSRootKey((const WCHAR *)L"Tcp Autotuning Level", 0x24u, SourceString, v2, &v3, &v4);
  if ( v0 >= 0 )
  {
    if ( !v2[0] )
    {
      EQoSpPolicyTcpAutoTuningSetting = -2;
LABEL_10:
      EQoSpUpdateTcpNSIProvider();
      if ( (EQoSpPolicyTcpAutoTuningSetting == -2 || (unsigned int)EQoSpPolicyTcpAutoTuningSetting < 4)
        && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(
          EQOS_EVENT_PROVIDER_Context,
          &TcpAutotuningLevelInfo,
          0LL,
          EQoSpPolicyTcpAutoTuningSetting);
      }
      return (unsigned int)v0;
    }
    if ( v3 == 1 )
    {
      SourceString[17] = 0;
      v0 = EQoSpParseTcpAutoTuningSetting(SourceString);
      if ( v0 >= 0 )
        goto LABEL_10;
    }
    else
    {
      v0 = -1073741492;
    }
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingTcpAutotuningError, 0LL, v0);
  return (unsigned int)v0;
}
