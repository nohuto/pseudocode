/*
 * XREFs of PopPolicyDeviceRemove
 * Callers:
 *     PopPolicyDeviceTargetChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeIrp
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PopPolicyDeviceRemove(__int64 a1)
{
  LONG_PTR result; // rax
  LONG_PTR *v3; // rcx

  result = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( *(_QWORD *)(result + 8) != a1 || (v3 = *(LONG_PTR **)(a1 + 8), *v3 != a1) )
    {
      __fastfail(3u);
    }
    *v3 = result;
    *(_QWORD *)(result + 8) = v3;
    *(_QWORD *)a1 = 0LL;
    guard_dispatch_icall_no_overrides(a1);
    IoFreeIrp(*(PIRP *)(a1 + 56));
    return ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 48), 'dPoP');
  }
  return result;
}
