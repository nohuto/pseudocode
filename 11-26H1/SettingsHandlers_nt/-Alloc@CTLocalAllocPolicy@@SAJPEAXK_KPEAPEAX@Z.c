/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18011BC20
 * Callers:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801178A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x180223458 (-CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x180232B28 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180236914 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180236A70 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTLocalAllocPolicy::Alloc(void *a1, char a2, SIZE_T a3, void **a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(a2 & 0x40, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
