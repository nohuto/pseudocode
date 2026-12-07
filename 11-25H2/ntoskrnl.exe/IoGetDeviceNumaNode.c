/*
 * XREFs of IoGetDeviceNumaNode
 * Callers:
 *     IopGetNumaNodeInformation
 * Callees:
 *     KeQueryHighestNodeNumber
 */

NTSTATUS __stdcall IoGetDeviceNumaNode(PDEVICE_OBJECT Pdo, PUSHORT NodeNumber)
{
  _DWORD *DeviceNode; // rax
  _WORD *v4; // rax

  if ( !Pdo )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = Pdo->DeviceObjectExtension->DeviceNode;
  if ( *((_DWORD *)v4 + 165) <= 0xFFFFFFFD )
  {
    *NodeNumber = v4[330];
    return 0;
  }
  if ( !KeQueryHighestNodeNumber() )
  {
    *NodeNumber = 0;
    return 0;
  }
  return STATUS_NOT_FOUND;
}
