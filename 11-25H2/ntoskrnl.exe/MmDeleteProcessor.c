/*
 * XREFs of MmDeleteProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteUltraThreadContext
 *     MiReleasePtes
 */

void __fastcall MmDeleteProcessor(__int64 a1)
{
  unsigned __int64 *v1; // rbx

  v1 = *(unsigned __int64 **)(a1 + 34872);
  if ( v1 )
  {
    MiReleasePtes((__int64)&qword_140E377E8, v1[42], 1u);
    MiDeleteUltraThreadContext((__int64)(v1 + 1));
    ExFreePoolWithTag(v1, 0);
    *(_QWORD *)(a1 + 34872) = 0LL;
  }
}
