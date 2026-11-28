/*
 * XREFs of __scrt_initialize_onexit_tables @ 0x180015E3C
 * Callers:
 *     __scrt_dllmain_before_initialize_c @ 0x180015CD8 (__scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_thread_safe_statics @ 0x180017150 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     __scrt_fastfail @ 0x1800161C8 (__scrt_fastfail.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x1800166E8 (__scrt_is_ucrt_dll_in_use.c)
 *     _initialize_onexit_table @ 0x1800167BE (_initialize_onexit_table.c)
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !byte_180049C70 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5LL);
      JUMPOUT(0x180015EC6LL);
    }
    if ( !(unsigned int)_scrt_is_ucrt_dll_in_use() || a1 )
    {
      *(__m128i *)&Table._first = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      Table._end = (_PVFV *)-1LL;
      *(_OWORD *)&stru_180049C58._first = *(_OWORD *)&Table._first;
      stru_180049C58._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) || initialize_onexit_table(&stru_180049C58) )
    {
      return 0;
    }
    byte_180049C70 = 1;
  }
  return 1;
}
