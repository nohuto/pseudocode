/*
 * XREFs of ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     NdisCloseConfiguration
 *     NdisConvertNdisStatusToNtStatus
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qcL
 */

__int64 __fastcall ndisPDReadKeywords(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v1; // ebx
  NDIS_STATUS v3; // eax
  PVOID v4; // rdi
  struct _NDIS_PD_BLOCK *Pool2; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _NDIS_PD_BLOCK *v9; // r14
  PNDIS_CONFIGURATION_PARAMETER v10; // rax
  int ParameterType; // [rsp+20h] [rbp-29h]
  UNICODE_STRING Keyword; // [rsp+40h] [rbp-9h] BYREF
  UNICODE_STRING v14; // [rsp+50h] [rbp+7h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+60h] [rbp+17h] BYREF
  int Status; // [rsp+B0h] [rbp+67h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+B8h] [rbp+6Fh] BYREF
  PVOID ConfigurationHandle; // [rsp+C0h] [rbp+77h] BYREF

  v1 = 0;
  ConfigObject.NdisHandle = a1;
  Keyword.Buffer = L"*PacketDirect";
  ConfigurationHandle = 0LL;
  v14.Buffer = L"*PacketDirectDomain";
  *(_QWORD *)&ConfigObject.Header.Type = 1311145LL;
  *(_QWORD *)&ConfigObject.Flags = 0LL;
  ParameterValue = 0LL;
  *(_QWORD *)&Keyword.Length = 1835034LL;
  *(_QWORD *)&v14.Length = 2621478LL;
  v3 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v4 = ConfigurationHandle;
  Status = v3;
  if ( v3 )
  {
    v1 = NdisConvertNdisStatusToNtStatus(v3);
  }
  else
  {
    NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &Keyword, NdisParameterInteger);
    if ( !Status )
    {
      Pool2 = (struct _NDIS_PD_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'bADN');
      v9 = Pool2;
      if ( Pool2 )
      {
        a1->PDBlock = Pool2;
        *(_OWORD *)Pool2 = 0LL;
        *((_OWORD *)Pool2 + 1) = 0LL;
        *((_OWORD *)Pool2 + 2) = 0LL;
        *((_OWORD *)Pool2 + 3) = 0LL;
        *((_OWORD *)Pool2 + 4) = 0LL;
        *((_QWORD *)Pool2 + 10) = 0LL;
        *(_QWORD *)Pool2 = a1;
        *((_QWORD *)Pool2 + 6) = (char *)Pool2 + 40;
        *((_QWORD *)Pool2 + 5) = (char *)Pool2 + 40;
        v10 = ParameterValue;
        *((_DWORD *)v9 + 4) = 0;
        *((_QWORD *)v9 + 8) = 0LL;
        *((_QWORD *)v9 + 7) = 0LL;
        if ( v10->ParameterData.IntegerData )
        {
          *((_BYTE *)v9 + 12) = 1;
          NdisReadConfiguration(&Status, &ParameterValue, v4, &v14, NdisParameterInteger);
          if ( !Status )
          {
            *((_DWORD *)v9 + 4) = ParameterValue->ParameterData.IntegerData;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qcL(WPP_GLOBAL_Control->AutoLogContext, v6, v7, v8, ParameterType);
        }
      }
      else
      {
        v1 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x1Du,
            0xBu,
            (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids);
        }
      }
    }
  }
  if ( v4 )
  {
    NdisCloseConfiguration(v4);
  }
  return v1;
}
