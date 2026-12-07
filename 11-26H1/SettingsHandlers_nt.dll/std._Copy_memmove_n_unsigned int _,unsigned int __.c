/*
 * XREFs of ??$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove_n<unsigned int *,unsigned int *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = 4 * a2;
  memmove_0(a3, Src, 4 * a2);
  return (__int64)a3 + v4;
}
