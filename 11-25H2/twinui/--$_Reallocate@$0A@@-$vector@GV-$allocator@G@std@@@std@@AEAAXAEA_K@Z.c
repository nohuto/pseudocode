/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z @ 0x180395650
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x180395F88 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short>::_Reallocate<0>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  char *v5; // rax
  char *v6; // rdi
  __int64 v7; // r14
  char *result; // rax
  char *v9; // [rsp+40h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( (unsigned __int64)*a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * *a2);
  v6 = v5;
  v9 = v5;
  try
  {
    memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v7 = *a2;
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)(2 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 1)));
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[2 * v4];
    result = &v6[2 * v7];
    *(_QWORD *)(a1 + 16) = result;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v9, (struct std::nothrow_t *)(2 * *a2));
    throw;
  }
  return result;
}
