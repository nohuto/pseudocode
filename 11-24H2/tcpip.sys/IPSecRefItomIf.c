/*
 * XREFs of IPSecRefItomIf
 * Callers:
 *     IPSecFindAndRefUpInterface
 *     IPSecPlumbSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
