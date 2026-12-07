/*
 * XREFs of ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 * Callers:
 *     NdisFRegisterFilterDriver
 * Callees:
 *     ?ndisSetAllFilterDefaultParameters@@YAHPEBU_UNICODE_STRING@@00E@Z
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisCreateFilterDriverRegistry(const struct _UNICODE_STRING *a1, unsigned __int8 a2)
{
  int v2; // edi
  unsigned int v5; // esi
  int v6; // eax
  NTSTATUS RegistryValues; // eax
  __int64 v8; // rdx
  NTSTATUS v9; // r14d
  ULONG ValueLength[2]; // [rsp+28h] [rbp-61h]
  __int64 v11; // [rsp+30h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  _BYTE QueryTable[64]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v14; // [rsp+90h] [rbp+7h]
  __int128 v15; // [rsp+A0h] [rbp+17h]
  __int128 v16; // [rsp+B0h] [rbp+27h]
  int ValueData; // [rsp+100h] [rbp+77h] BYREF

  v2 = a2;
  if ( RtlIsStateSeparationEnabled() )
  {
    return 0LL;
  }
  v5 = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  DestinationString.Length = 0;
  ValueData = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x57u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
  DestinationString.MaximumLength = ndisParameterStr.Length + a1->Length + 2;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.MaximumLength, '  DN');
  if ( DestinationString.Buffer )
  {
    RtlCopyUnicodeString(&DestinationString, a1);
    RtlAppendUnicodeStringToString(&DestinationString, &ndisParameterStr);
    if ( RtlCheckRegistryKey(1u, DestinationString.Buffer) && RtlCreateRegistryKey(1u, DestinationString.Buffer) )
    {
      v5 = -1073741823;
    }
    else
    {
      *(_OWORD *)&QueryTable[16] = 0LL;
      v6 = 292;
      if ( !(_BYTE)v2 )
      {
        v6 = 36;
      }
      *(_QWORD *)&QueryTable[16] = L"DefaultFilterSettings";
      *(_OWORD *)QueryTable = 0LL;
      *(_DWORD *)&QueryTable[8] = v6;
      *(_QWORD *)&QueryTable[24] = &ValueData;
      memset(&QueryTable[32], 0, 32);
      *(_DWORD *)&QueryTable[32] = (_BYTE)v2 != 0 ? 0x4000000 : 0;
      v14 = 0uLL;
      v15 = 0LL;
      v16 = 0LL;
      RegistryValues = RtlQueryRegistryValuesEx(
                         1u,
                         DestinationString.Buffer,
                         (PRTL_QUERY_REGISTRY_TABLE)QueryTable,
                         0LL,
                         0LL);
      v9 = RegistryValues;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ValueLength[0] = RegistryValues;
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->AutoLogContext,
          v8,
          1u,
          0x58u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          *(_QWORD *)ValueLength,
          v2);
      }
      if ( v9 )
      {
        if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v5 = ndisSetAllFilterDefaultParameters(a1, &DestinationString, &ndisFilterDriverParamsStr, v2);
          if ( !v5 )
          {
            ValueData = 1;
            if ( RtlWriteRegistryValue(1u, DestinationString.Buffer, L"DefaultFilterSettings", 4u, &ValueData, 4u) )
            {
              v5 = -1073741823;
            }
          }
        }
        else
        {
          v5 = -1073741823;
        }
      }
    }
  }
  else
  {
    v5 = -1073741670;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v5;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x59u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      v11);
  }
  return v5;
}
