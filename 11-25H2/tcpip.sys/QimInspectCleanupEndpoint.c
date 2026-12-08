/*
 * XREFs of QimInspectCleanupEndpoint
 * Callers:
 *     InetInspectCleanupEndpoint
 *     TcpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // ecx
  __int64 v6; // rcx

  v1 = *(__int64 **)(a1 + 656);
  if ( v1 )
  {
    if ( *v1 )
    {
      EQoSDereferenceQoSFlow(*v1);
    }
    v5 = *(_DWORD *)(a1 + 648);
    if ( (v5 & 1) != 0 )
    {
      v3 = v1[1];
      if ( v3 )
      {
        EQoSDereferenceQoSProfile(v3);
      }
      v4 = v1[2];
      if ( !v4 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      if ( (v5 & 2) == 0 || (v5 & 0x20) != 0 )
      {
        goto LABEL_7;
      }
      v6 = v1[1];
      if ( v6 )
      {
        EQoSDereferenceQoSProfile(v6);
      }
      v4 = v1[2];
      if ( !v4 )
      {
        goto LABEL_7;
      }
    }
    EQoSDereferenceQoSFlow(v4);
LABEL_7:
    ExFreePoolWithTag(v1, 'eSQE');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
}
