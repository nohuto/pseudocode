/*
 * XREFs of ??$_Construct_n@AEBQEAKAEBQEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z @ 0x1800ABDF4
 * Callers:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800ABDB8 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800ABE60 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned long>::_Construct_n<unsigned long * const &,unsigned long * const &>(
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
    std::vector<unsigned long>::_Buy_nonzero();
    v7 = (char *)*a1;
    v8 = *a3;
    v9 = *a4;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v8,
      v9,
      *a1);
    result = &v7[4 * ((v9 - (__int64)v8) >> 2)];
    a1[1] = result;
  }
  return result;
}
