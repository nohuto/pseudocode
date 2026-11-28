/*
 * XREFs of TcpipPowerResiliencyPhaseCallback @ 0x140111F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall TcpipPowerResiliencyPhaseCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        PVOID Context)
{
  __int64 v4; // rax
  NTSTATUS result; // eax
  __int64 v6; // r9
  __int64 OutputBufferLength; // [rsp+20h] [rbp-28h]
  int InputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+34h] [rbp-14h] BYREF
  int OutputBuffer_4; // [rsp+3Ch] [rbp-Ch]

  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
  if ( v4 || ValueLength != 4 || !Value )
    return 0;
  if ( !*Value )
    goto LABEL_21;
  OutputBuffer_4 = 0;
  v9 = 0LL;
  InputBuffer = 1;
  result = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)&v9 + 4, 8u);
  if ( result < 0 )
    return result;
  if ( (OutputBuffer_4 & 0x100) != 0 || (OutputBuffer_4 & 0x200) != 0 )
  {
    if ( IsSystemInDs )
      return 0;
    IsSystemInDs = 1;
    if ( (byte_1402338A3 & 0x10) == 0 )
      return 0;
    v6 = 1LL;
  }
  else
  {
LABEL_21:
    if ( IsSystemInDs != 1 )
      return 0;
    IsSystemInDs = 0;
    if ( (byte_1402338A3 & 0x10) == 0 )
      return 0;
    v6 = 0LL;
  }
  McTemplateK0d_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    &TCPIP_DS_STATE_CHANGE,
    &MICROSOFT_TCPIP_PROVIDER,
    v6,
    OutputBufferLength);
  return 0;
}
