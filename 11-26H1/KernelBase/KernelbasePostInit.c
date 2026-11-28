/*
 * XREFs of KernelbasePostInit @ 0x1800F68D0
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetLongPathAwareRegistryState @ 0x1800F693C (BasepGetLongPathAwareRegistryState.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800F6AA8 (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // dl
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  BasepGetLongPathAwareRegistryState(&v2, &v3);
  if ( v2 && (v3 || (unsigned __int8)BasepIsProcessLongPathAwareByManifest()) )
    v0 = 0x80;
  else
    v0 = 0;
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
