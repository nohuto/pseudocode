/*
 * XREFs of VrpOriginalKeyNameParameterCleanup
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCleanupParseContext
 *     CmpFreeExtraParameter
 * Callees:
 *     ExFreePoolWithTag
 *     VrpDereferenceJobContext
 */

void __fastcall VrpOriginalKeyNameParameterCleanup(__int64 a1, __int64 a2)
{
  void *v3; // rcx

  if ( *(_QWORD *)a2 )
  {
    VrpDereferenceJobContext(*(void **)a2);
  }
  v3 = *(void **)(a2 + 24);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'geRV');
  }
}
