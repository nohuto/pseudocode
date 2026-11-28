/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18028880C
 * Callers:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180107E30 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x1802971B0 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180375138 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C3AC (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093270 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  void *v5; // rcx
  void **v6; // r10
  char v7; // r11
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( (int)result >= 0 )
    return CTLocalAllocPolicy::Alloc(v5, v7, v8, v6);
  return result;
}
