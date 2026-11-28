/*
 * XREFs of ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x180335450
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x180336D50 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024D7C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(
        unsigned int a1,
        unsigned int a2,
        void **a3)
{
  __int64 result; // rax
  void *v5; // rcx
  __int64 v6; // rdx
  void *v7; // rcx
  void *v8; // r10
  unsigned __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( a1 < a2 )
    return 2147942487LL;
  if ( a2 )
  {
    *a3 = 0LL;
    v9 = 0LL;
    result = ULongLongMult(a2, 8uLL, &v9);
    if ( (int)result >= 0 )
      return CTCoAllocPolicy::Realloc(v7, v6, v8, v9, a3);
  }
  else
  {
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    v9 = 0LL;
    result = ULongLongMult(0LL, 8uLL, &v9);
    if ( (int)result >= 0 )
      return CTCoAllocPolicy::Alloc(v5, 1, v9, a3);
  }
  return result;
}
