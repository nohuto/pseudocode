/*
 * XREFs of IpNlpReleasePktMonContext @ 0x14011F600
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 */

void __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
