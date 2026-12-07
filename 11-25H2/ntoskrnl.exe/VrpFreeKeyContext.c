/*
 * XREFs of VrpFreeKeyContext
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpPostOpenOrCreate
 *     VrpPreLoadKey
 *     VrpRegistryCallback
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 *     VrpDecommissionKeyContext
 */

void __fastcall VrpFreeKeyContext(UNICODE_STRING *P)
{
  VrpDecommissionKeyContext(P);
  ObDereferenceObjectDeferDeleteWithTag(P[2].Buffer, 'geRV');
  ExFreePoolWithTag(P, 'geRV');
}
