/*
 * XREFs of IPSecRefItomIf @ 0x140125210
 * Callers:
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
