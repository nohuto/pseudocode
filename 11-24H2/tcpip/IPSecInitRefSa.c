/*
 * XREFs of IPSecInitRefSa @ 0x140264970
 * Callers:
 *     IPSecCreateSa @ 0x14011FAE4 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x140141D38 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
