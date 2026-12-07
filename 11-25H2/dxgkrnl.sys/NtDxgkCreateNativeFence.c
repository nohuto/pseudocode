/*
 * XREFs of NtDxgkCreateNativeFence
 * Callers:
 *     <none>
 * Callees:
 *     NtDxgkCreateNativeFenceInternal
 */

__int64 __fastcall NtDxgkCreateNativeFence(ULONG64 a1)
{
  return NtDxgkCreateNativeFenceInternal(a1);
}
