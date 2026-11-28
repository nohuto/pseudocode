/*
 * XREFs of RtlWriteUCharToUser @ 0x1400BD204
 * Callers:
 *     RtlWriteUCharToUser$thunk$17166446407143655193 @ 0x140064040 (RtlWriteUCharToUser$thunk$17166446407143655193.c)
 *     TxfReplaceDisplacedBytes @ 0x140111404 (TxfReplaceDisplacedBytes.c)
 * Callees:
 *     ProbeForRead_0 @ 0x1400435CF (ProbeForRead_0.c)
 */

void __fastcall RtlWriteUCharToUser(_BYTE *a1, char a2)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  *a1 = a2;
}
