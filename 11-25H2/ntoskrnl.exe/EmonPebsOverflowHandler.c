/*
 * XREFs of EmonPebsOverflowHandler
 * Callers:
 *     EmonOverflowHandlerInternalV2Enhanced
 *     EmonOverflowHandlerInternalV2Original
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall EmonPebsOverflowHandler()
{
  __int64 v0; // rax
  __int64 *v1; // r9
  __int64 v2; // rbx
  __int64 result; // rax

  LODWORD(v0) = KeGetPcr()->Prcb.Number;
  v1 = (__int64 *)EmonReservedResourcesList;
  v2 = EmonDsManagementAreas + 160 * v0;
  while ( v1 != &EmonReservedResourcesList )
  {
    if ( v1[3] )
    {
      if ( EmonPebs64Bit )
      {
        guard_dispatch_icall_no_overrides(
          *(_QWORD *)(v2 + 32),
          (unsigned int)EmonPebsEntrySizeInUse,
          (*(_QWORD *)(v2 + 40) - *(_QWORD *)(v2 + 32)) / (unsigned __int64)(unsigned int)EmonPebsEntrySizeInUse);
      }
      else
      {
        guard_dispatch_icall_no_overrides(
          *(unsigned int *)(v2 + 16),
          (unsigned int)EmonPebsEntrySizeInUse,
          (*(_DWORD *)(v2 + 20) - *(_DWORD *)(v2 + 16)) / (unsigned int)EmonPebsEntrySizeInUse);
      }
      break;
    }
    v1 = (__int64 *)*v1;
  }
  if ( EmonPebs64Bit )
  {
    result = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 40) = result;
  }
  else
  {
    result = *(unsigned int *)(v2 + 16);
    *(_DWORD *)(v2 + 20) = result;
  }
  return result;
}
