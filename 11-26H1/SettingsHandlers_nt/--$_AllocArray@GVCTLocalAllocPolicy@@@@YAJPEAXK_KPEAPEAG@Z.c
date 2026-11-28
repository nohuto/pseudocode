/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801178A0
 * Callers:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180128F00 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1802231B4 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x180234168 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180023788 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18011BC20 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int result; // eax
  void *v5; // rcx
  void **v6; // r10
  unsigned int v7; // r11d
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( result >= 0 )
    return CTLocalAllocPolicy::Alloc(v5, v7, v8, v6);
  return result;
}
