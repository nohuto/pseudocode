/*
 * XREFs of QimInspectCleanupEndpoint
 * Callers:
 *     InetInspectCleanupEndpoint
 *     TcpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ecx
  __int64 v7; // rcx

  v2 = *(__int64 **)(a1 + 656);
  if ( v2 )
  {
    if ( *v2 )
    {
      EQoSDereferenceQoSFlow(*v2, a2);
    }
    v6 = *(_DWORD *)(a1 + 648);
    if ( (v6 & 1) != 0 )
    {
      v4 = v2[1];
      if ( v4 )
      {
        EQoSDereferenceQoSProfile(v4, a2);
      }
      v5 = v2[2];
      if ( !v5 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      if ( (v6 & 2) == 0 || (v6 & 0x20) != 0 )
      {
        goto LABEL_7;
      }
      v7 = v2[1];
      if ( v7 )
      {
        EQoSDereferenceQoSProfile(v7, a2);
      }
      v5 = v2[2];
      if ( !v5 )
      {
        goto LABEL_7;
      }
    }
    EQoSDereferenceQoSFlow(v5, a2);
LABEL_7:
    ExFreePoolWithTag(v2, 'eSQE');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
}
