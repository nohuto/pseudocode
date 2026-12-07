/*
 * XREFs of WalkConnectionsToTerminal
 * Callers:
 *     PropertySetCopyProtection
 *     WalkConnectionsToTerminal
 * Callees:
 *     SetCopyProtectionOnTerminal
 *     WalkConnectionsToTerminal
 */

__int64 __fastcall WalkConnectionsToTerminal(_IRP *a1, __int64 a2, unsigned int *a3)
{
  PKSFILTER FilterFromIrp; // rax
  int v7; // ecx
  const KSFILTER_DESCRIPTOR *Descriptor; // rax
  ULONG v9; // ebx
  ULONG ConnectionsCount; // ebp
  const KSTOPOLOGY_CONNECTION *Connections; // r15
  const KSTOPOLOGY_CONNECTION *v12; // rdx

  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( *(_DWORD *)(a2 + 8) == -1 )
  {
    return (unsigned int)SetCopyProtectionOnTerminal(a1, *(_DWORD *)(a2 + 12), a3);
  }
  else
  {
    v7 = 0;
    if ( FilterFromIrp )
    {
      Descriptor = FilterFromIrp->Descriptor;
      v9 = 0;
      ConnectionsCount = Descriptor->ConnectionsCount;
      Connections = Descriptor->Connections;
      if ( ConnectionsCount )
      {
        do
        {
          v12 = &Connections[v9];
          if ( v12->FromNode == *(_DWORD *)(a2 + 8) )
          {
            v7 = WalkConnectionsToTerminal(a1, v12, a3);
            if ( v7 < 0 )
            {
              break;
            }
          }
          ++v9;
        }
        while ( v9 < ConnectionsCount );
      }
    }
  }
  return (unsigned int)v7;
}
