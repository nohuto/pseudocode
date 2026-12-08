/*
 * XREFs of ACPIBusReenumerateSelfInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIInitReferenceDeviceExtension
 */

__int64 __fastcall ACPIBusReenumerateSelfInterface(__int64 a1, _IO_STACK_LOCATION *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a2->Parameters.QueryInterface.Size < 0x28u )
  {
    return 3221225507LL;
  }
  if ( !a2->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  if ( !ACPIInitReferenceDeviceExtension(a1) )
  {
    return 3221225701LL;
  }
  result = 0LL;
  *(_OWORD *)v4 = ReenumerateSelfInterface;
  *(_OWORD *)(v4 + 16) = *(_OWORD *)off_140087590;
  *(_QWORD *)(v4 + 32) = off_1400875A0;
  *(_QWORD *)(v4 + 8) = v3;
  return result;
}
