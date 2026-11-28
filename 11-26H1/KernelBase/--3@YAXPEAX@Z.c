/*
 * XREFs of ??3@YAXPEAX@Z @ 0x1800EA0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall operator delete(PVOID P)
{
  if ( P )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, P);
}
