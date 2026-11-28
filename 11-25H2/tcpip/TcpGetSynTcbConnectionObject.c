/*
 * XREFs of TcpGetSynTcbConnectionObject @ 0x14014A200
 * Callers:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147F70 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall TcpGetSynTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  __int64 result; // rax
  __int64 v8; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v10; // ecx
  __int64 v11; // rbx
  unsigned int ProcessId; // eax
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rdx

  v5 = a2 - 3;
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    if ( v6 != 2 )
    {
      *(_DWORD *)(a3 + 24) = 0;
      result = 3221225659LL;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
    }
    if ( *(_DWORD *)(a3 + 40) >= 0xCu )
    {
      v8 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 12;
      *(_BYTE *)v8 = 0;
      *(_DWORD *)(v8 + 4) = *(unsigned __int16 *)(a1 + 168);
      *(_DWORD *)(v8 + 8) = TcpComputeMssOption(
                              *(_QWORD *)(a1 + 72),
                              *(_DWORD **)(*(_QWORD *)(a1 + 80) + 8LL),
                              0LL,
                              *(_BYTE *)(*(_QWORD *)(a1 + 72) + 156LL),
                              0);
    }
  }
  else
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    v10 = *(_DWORD *)(a3 + 40);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v10 >= 0x20 )
      {
        v11 = *(_QWORD *)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 32;
        *(_BYTE *)v11 = (*(_BYTE *)(a1 + 138) & 0x10) != 0;
        *(_BYTE *)(v11 + 1) = (*(_BYTE *)(a1 + 138) & 0x20) != 0;
        *(_BYTE *)(v11 + 2) = *(_BYTE *)(a1 + 138) >> 7;
        *(_DWORD *)(v11 + 4) = *(unsigned __int8 *)(a1 + 171);
        *(_DWORD *)(v11 + 8) = *(unsigned __int8 *)(a1 + 170);
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(a1 + 88) + 56LL));
        *(_QWORD *)(v11 + 24) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_DWORD *)(v11 + 12) = ProcessId;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x14u )
        return 0LL;
      *(_DWORD *)(a3 + 24) = 20;
    }
    else
    {
      if ( v10 >= 0x20 )
      {
        v13 = *(_QWORD *)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 32;
        *(_BYTE *)v13 = (*(_BYTE *)(a1 + 138) & 0x10) != 0;
        *(_BYTE *)(v13 + 1) = (*(_BYTE *)(a1 + 138) & 0x20) != 0;
        *(_BYTE *)(v13 + 2) = *(_BYTE *)(a1 + 138) >> 7;
        *(_DWORD *)(v13 + 4) = *(unsigned __int8 *)(a1 + 171);
        *(_DWORD *)(v13 + 8) = *(unsigned __int8 *)(a1 + 170);
        v14 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(a1 + 88) + 56LL));
        *(_QWORD *)(v13 + 24) = 0LL;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_DWORD *)(v13 + 12) = v14;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x18u )
        return 0LL;
      *(_DWORD *)(a3 + 24) = 24;
    }
    v15 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)v15 = 4;
    *(_BYTE *)(v15 + 4) = (*(_BYTE *)(*(_QWORD *)(a1 + 88) + 273LL) & 0x20) != 0;
    *(_DWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 12) = (int)(*(_DWORD *)(a1 + 176) << 8) >> 8;
  }
  return 0LL;
}
