/*
 * XREFs of ??$_Construct_n@AEBQEA_KAEBQEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z @ 0x1800ABF88
 * Callers:
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800ABF4C (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1800AC158 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned __int64>::_Construct_n<unsigned __int64 * const &,unsigned __int64 * const &>(
        void **a1,
        __int64 a2,
        void **a3,
        __int64 *a4)
{
  char *v7; // rsi
  void *v8; // rbx
  __int64 v9; // rdi
  char *result; // rax

  if ( a2 )
  {
    std::vector<double>::_Buy_nonzero();
    v7 = (char *)*a1;
    v8 = *a3;
    v9 = *a4;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v8,
      v9,
      *a1);
    result = &v7[8 * ((v9 - (__int64)v8) >> 3)];
    a1[1] = result;
  }
  return result;
}
