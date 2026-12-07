/*
 * XREFs of MiStackCopyHighLevel
 * Callers:
 *     MiWritePteHighLevelIsr
 * Callees:
 *     MiClearPfnReuseFields
 *     MiCopyKstack
 *     MiSwitchKstackPages
 */

__int64 __fastcall MiStackCopyHighLevel(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  v1 = 48LL * a1[1] - 0x220000000000LL;
  v2 = 48LL * *a1 - 0x220000000000LL;
  MiCopyKstack(v1, v2, a1[2], 0);
  MiSwitchKstackPages(v1, v2);
  return MiClearPfnReuseFields(v2);
}
