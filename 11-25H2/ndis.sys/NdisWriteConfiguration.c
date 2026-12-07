/*
 * XREFs of NdisWriteConfiguration
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisOidPostIovNicSwitchParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisUpdateHDSplitKeyword@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWriteConfigurationIfPresent@@YAXPEAHPEAXPEAU_UNICODE_STRING@@PEAU_NDIS_CONFIGURATION_PARAMETER@@@Z
 *     ?ndisWritePMAdminConfigState@@YAHPEAXPEAU_UNICODE_STRING@@W4_NDIS_PM_ADMIN_CONFIG_STATE@@@Z
 *     ndisIfSetFilterIfInfoInRegistry
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisWriteConfiguration(
        PNDIS_STATUS Status,
        NDIS_HANDLE ConfigurationHandle,
        PNDIS_STRING Keyword,
        PNDIS_CONFIGURATION_PARAMETER ParameterValue)
{
  char v6; // bp
  wchar_t *Buffer; // r15
  _NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> *ValueData; // r12
  ULONG ValueLength; // edi
  ULONG v12; // r13d
  __int64 Length; // rdx
  const WCHAR *v14; // rdx
  ULONG v15; // ecx
  wchar_t *Pool2; // rax

  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x21u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
  *Status = 0;
  Buffer = Keyword->Buffer;
  if ( ParameterValue->ParameterType > (unsigned int)NdisParameterHexInteger )
  {
    switch ( ParameterValue->ParameterType )
    {
      case NdisParameterString:
        ValueData = (_NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> *)ParameterValue->ParameterData.StringData.Buffer;
        v12 = 1;
        ValueLength = ParameterValue->ParameterData.StringData.Length + 2;
        break;
      case NdisParameterMultiString:
        ValueData = (_NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> *)ParameterValue->ParameterData.StringData.Buffer;
        v12 = 7;
        ValueLength = ParameterValue->ParameterData.StringData.Length;
        break;
      case NdisParameterBinary:
        ValueData = (_NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> *)ParameterValue->ParameterData.StringData.Buffer;
        v12 = 3;
        ValueLength = ParameterValue->ParameterData.StringData.Length;
        break;
      default:
        *Status = -1073741637;
        goto LABEL_12;
    }
  }
  else
  {
    ValueData = &ParameterValue->ParameterData;
    ValueLength = 4;
    v12 = 4;
  }
  Length = Keyword->Length;
  if ( (unsigned int)Length < 2 || Buffer[((unsigned __int64)Keyword->Length >> 1) - 1] )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Length + 2, '  DN');
    Buffer = Pool2;
    if ( !Pool2 )
    {
      *Status = -1073741670;
      goto LABEL_12;
    }
    v6 = 1;
    memmove(Pool2, Keyword->Buffer, Keyword->Length);
    Buffer[(unsigned __int64)Keyword->Length >> 1] = 0;
  }
  if ( (*(_DWORD *)(*((_QWORD *)ConfigurationHandle + 2) + 16LL) & 2) == 0 || *((_QWORD *)ConfigurationHandle + 4) )
  {
    v14 = (const WCHAR *)*((_QWORD *)ConfigurationHandle + 4);
    v15 = 0x40000000;
  }
  else
  {
    v14 = (const WCHAR *)((char *)ConfigurationHandle + 176);
    v15 = 1;
  }
  *Status = RtlWriteRegistryValue(v15, v14, Buffer, v12, ValueData, ValueLength);
  if ( v6 )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x22u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
}
