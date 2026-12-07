/*
 * XREFs of ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?GetOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 *     ?GetOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCrossProcessEndpointTraceLogger::Glitch(__int64 a1, unsigned int a2, const unsigned __int16 *a3)
{
  __int64 v5; // rax
  int v6; // eax
  int v8; // [rsp+30h] [rbp-49h] BYREF
  int v9; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v10[3]; // [rsp+3Ch] [rbp-3Dh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v13; // [rsp+70h] [rbp-9h]
  int v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+7Ch] [rbp+3h]
  __int64 v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  _DWORD *v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  const unsigned __int16 *v20; // [rsp+A0h] [rbp+27h]
  int v21; // [rsp+A8h] [rbp+2Fh]
  int v22; // [rsp+ACh] [rbp+33h]
  int *v23; // [rsp+B0h] [rbp+37h]
  __int64 v24; // [rsp+B8h] [rbp+3Fh]

  v8 = 1;
  if ( (unsigned int)dword_1400E53E0 > 5 && (byte_1400E53F0 & 2) != 0 && (qword_1400E53F8 & 2) == qword_1400E53F8 )
  {
    v10[0] = a2;
    v9 = 1;
    v23 = &v9;
    v24 = 4LL;
    if ( a3 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *((_BYTE *)a3 + v5) );
      v6 = v5 + 1;
    }
    else
    {
      a3 = &word_1400C6228;
      v6 = 1;
    }
    v21 = v6;
    v18 = v10;
    UserData.Ptr = (ULONGLONG)off_1400E53E8;
    v16 = a1 + 8;
    v20 = a3;
    v22 = 0;
    v19 = 4LL;
    v17 = 16LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 2LL;
    UserData.Size = *(unsigned __int16 *)off_1400E53E8;
    v13 = &unk_1400D18F2;
    v15 = 1;
    UserData.Reserved = 2;
    v14 = 68;
    v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  (**(void (__fastcall ***)(__int64, _QWORD, int *))(a1 + 104))(a1 + 104, 0LL, &v8);
  return (**(__int64 (__fastcall ***)(__int64, _QWORD, int *))(a1 + 104))(a1 + 104, a2, &v8);
}
