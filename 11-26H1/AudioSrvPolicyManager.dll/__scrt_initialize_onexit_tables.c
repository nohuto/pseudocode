/*
 * XREFs of __scrt_initialize_onexit_tables
 * Callers:
 *     __scrt_dllmain_before_initialize_c
 *     __scrt_initialize_thread_safe_statics
 * Callees:
 *     __scrt_fastfail
 *     __scrt_is_ucrt_dll_in_use
 *     _initialize_onexit_table
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !byte_180068F90 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5u);
      JUMPOUT(0x18002FADELL);
    }
    if ( !_scrt_is_ucrt_dll_in_use() || a1 )
    {
      *(__m128i *)&Table._first = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      Table._end = (_PVFV *)-1LL;
      *(_OWORD *)&stru_180068F78._first = *(_OWORD *)&Table._first;
      stru_180068F78._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) || initialize_onexit_table(&stru_180068F78) )
    {
      return 0;
    }
    byte_180068F90 = 1;
  }
  return 1;
}
