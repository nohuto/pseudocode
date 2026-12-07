/*
 * XREFs of IpNlpReleasePktMonContext
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 */

void __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
