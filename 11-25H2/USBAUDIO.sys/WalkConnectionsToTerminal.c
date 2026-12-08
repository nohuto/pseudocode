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
  int v7; // r9d
  const KSFILTER_DESCRIPTOR *Descriptor; // rax
  ULONG v9; // ebx
  ULONG ConnectionsCount; // ebp
  const KSTOPOLOGY_CONNECTION *Connections; // r15
  const KSTOPOLOGY_CONNECTION *v12; // rdi

  FilterFromIrp = KsGetFilterFromIrp(a1);
  v7 = 0;
  if ( a2->ToNode == -1 )
  {
    return (unsigned int)SetCopyProtectionOnTerminal(a1, a2->ToNodePin, a3);
  }
  else if ( FilterFromIrp )
  {
    Descriptor = FilterFromIrp->Descriptor;
    v9 = 0;
    ConnectionsCount = Descriptor->ConnectionsCount;
    Connections = Descriptor->Connections;
    if ( ConnectionsCount )
    {
      v12 = Descriptor->Connections;
      do
      {
        if ( v12->FromNode == a2->ToNode )
        {
          v7 = WalkConnectionsToTerminal(a1, &Connections[v9], a3);
          if ( v7 < 0 )
          {
            break;
          }
        }
        ++v9;
        ++v12;
      }
      while ( v9 < ConnectionsCount );
    }
  }
  return (unsigned int)v7;
}
