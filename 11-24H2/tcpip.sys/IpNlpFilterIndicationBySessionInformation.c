/*
 * XREFs of IpNlpFilterIndicationBySessionInformation
 * Callers:
 *     TcpPortPoolReferenceFunction
 * Callees:
 *     IN6_IS_ADDR_TEREDO
 *     McTemplateK0d_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v4; // rdx
  BOOLEAN v5; // al
  unsigned int v6; // ecx
  int v7; // esi
  unsigned int i; // ecx

  v1 = a1[2];
  v2 = *a1;
  if ( (unsigned int)(*(_DWORD *)(v1 + 24) - 3) <= 1 )
  {
    v4 = a1[1];
    if ( v4 )
    {
      if ( *(_QWORD *)(v4 + 8) != *(_QWORD *)(v1 + 8) )
      {
        return 0LL;
      }
    }
  }
  if ( !v2 )
  {
    return 2LL;
  }
  if ( !a1[1] && *(_QWORD *)v2 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 112));
    for ( i = 0; i != **(_DWORD **)v2; ++i )
    {
      if ( *(_DWORD *)(*(_QWORD *)v2 + 4LL * i + 4) == v7 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
        goto LABEL_5;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
    if ( (unk_1402339CF & 0x20) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v7);
    }
    return 0LL;
  }
LABEL_5:
  if ( *(_BYTE *)(v2 + 48) == 10 )
  {
    return 2LL;
  }
  v5 = IN6_IS_ADDR_TEREDO(**(const IN6_ADDR ***)(v1 + 16));
  v6 = 2;
  if ( v5 )
  {
    return 0;
  }
  return v6;
}
