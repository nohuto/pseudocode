/*
 * XREFs of NdisReadNetworkAddress
 * Callers:
 *     <none>
 * Callees:
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisReadNetworkAddress(
        PNDIS_STATUS Status,
        PVOID *NetworkAddress,
        PUINT NetworkAddressLength,
        NDIS_HANDLE ConfigurationHandle)
{
  unsigned int v7; // r14d
  char *Buffer; // rbx
  char *v9; // r12
  char *v10; // rdi
  char *v11; // rbp
  PNDIS_CONFIGURATION_PARAMETER v12; // rax
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+30h] [rbp-58h] BYREF
  char String; // [rsp+90h] [rbp+8h] BYREF
  char v15; // [rsp+91h] [rbp+9h]
  char v16; // [rsp+92h] [rbp+Ah]
  PVOID *v17; // [rsp+98h] [rbp+10h]
  ULONG Value; // [rsp+A0h] [rbp+18h] BYREF
  NTSTATUS v19; // [rsp+A8h] [rbp+20h]

  v17 = NetworkAddress;
  ParameterValue = 0LL;
  Value = 0;
  v19 = STATUS_UNSUCCESSFUL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x23u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
  *Status = -1073741823;
  *NetworkAddressLength = 0;
  NdisReadConfiguration(Status, &ParameterValue, ConfigurationHandle, (PNDIS_STRING)&Keyword, NdisParameterString);
  if ( *Status
    || ParameterValue->ParameterType != NdisParameterString
    || ParameterValue->ParameterData.StringData.Length < 4u )
  {
    goto LABEL_10;
  }
  v16 = 0;
  v7 = 0;
  Buffer = (char *)ParameterValue->ParameterData.StringData.Buffer;
  v9 = Buffer;
  v10 = Buffer + 4;
  v11 = &Buffer[2 * ((unsigned __int64)ParameterValue->ParameterData.StringData.Length >> 1)];
  while ( v10 <= v11 )
  {
    String = *Buffer;
    v15 = Buffer[2];
    Buffer += 4;
    v10 += 4;
    v19 = RtlCharToInteger(&String, 0x10u, &Value);
    if ( v19 < 0 )
    {
      goto LABEL_10;
    }
    ++v7;
    *v9++ = Value;
    if ( Buffer < v11 && *(_WORD *)Buffer == 45 )
    {
      Buffer += 2;
      v10 += 2;
    }
  }
  if ( v19 >= 0 )
  {
    v12 = ParameterValue;
    *Status = 0;
    *v17 = v12->ParameterData.StringData.Buffer;
    *NetworkAddressLength = v7;
    if ( !v7 )
    {
LABEL_10:
      *Status = -1073741823;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x24u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
}
