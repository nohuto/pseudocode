/*
 * XREFs of WfppTaggedContextFree @ 0x1400E0280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfppTaggedContextFree(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  return FwppNetBufferListEventNotify(a1, 0LL, (unsigned int)(a2 != 0) + 4, a4);
}
