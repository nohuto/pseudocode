/*
 * XREFs of ExpressLinkQuiescentDereference @ 0x14005C140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressLinkQuiescentDereference(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
