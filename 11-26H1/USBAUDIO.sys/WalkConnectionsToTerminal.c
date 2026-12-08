/*
 * XREFs of WalkConnectionsToTerminal
 * Callers:
 *     PropertySetCopyProtection
 *     WalkConnectionsToTerminal
 * Callees:
 *     SetCopyProtectionOnTerminal
 *     WalkConnectionsToTerminal
 */

__int64 __fastcall WalkConnectionsToTerminal(_IRP *a1, const KSTOPOLOGY_CONNECTION *a2, unsigned int *a3)
{
  PKSFILTER FilterFromIrp; // rax
  int v7; // ecx
  const KSFILTER_DESCRIPTOR *Descriptor; // rax
  ULONG v9; // ebx
  ULONG ConnectionsCount; // ebp
  const KSTOPOLOGY_CONNECTION *Connections; // r15
  const KSTOPOLOGY_CONNECTION *v12; // rdx

  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( a2->ToNode == -1 )
  {
    return (unsigned int)SetCopyProtectionOnTerminal(a1, a2->ToNodePin, a3);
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
          if ( v12->FromNode == a2->ToNode )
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
