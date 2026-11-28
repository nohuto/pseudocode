/*
 * XREFs of KernelbasePostInit @ 0x1800F4C90
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetLongPathAwareRegistryState @ 0x1800F4CF4 (BasepGetLongPathAwareRegistryState.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800F4E54 (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  v2 = 0;
  v3 = 0;
  BasepGetLongPathAwareRegistryState(&v2, &v3);
  if ( v2 && (v3 || (unsigned __int8)BasepIsProcessLongPathAwareByManifest()) )
    v0 = 0x80;
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
