/*
 * XREFs of RLedbatUpdateDelaySample
 * Callers:
 *     RLedbatDataReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall RLedbatUpdateDelaySample(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  unsigned int v4; // r8d
  unsigned int v5; // edx
  NTSTATUS result; // eax
  __int64 v7; // r9
  GUID v8; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * ((*(_BYTE *)(a1 + 64))++ & 3) + 68) = a2;
  v2 = *(_DWORD *)(a1 + 76);
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 68);
  if ( v2 >= v4 )
  {
    v3 = *(_DWORD *)(a1 + 80);
  }
  if ( v5 >= *(_DWORD *)(a1 + 72) )
  {
    v5 = *(_DWORD *)(a1 + 72);
  }
  if ( v5 >= v3 )
  {
    result = *(_DWORD *)(a1 + 80);
    if ( v2 < v4 )
    {
      result = *(_DWORD *)(a1 + 76);
    }
  }
  else
  {
    result = v5;
  }
  if ( result )
  {
    if ( v5 >= v3 )
    {
      v5 = *(_DWORD *)(a1 + 80);
      if ( v2 < v4 )
      {
        v5 = *(_DWORD *)(a1 + 76);
      }
    }
  }
  else
  {
    v5 = 1;
  }
  v7 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 84) = v5;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(v7 + 804), (result & 0x80u) != 0) )
    {
      if ( (unk_1402338A3 & 4) != 0 )
      {
        *(_QWORD *)v8.Data4 = 0LL;
        *(_QWORD *)&v8.Data1 = v7;
        return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v8);
      }
    }
  }
  return result;
}
