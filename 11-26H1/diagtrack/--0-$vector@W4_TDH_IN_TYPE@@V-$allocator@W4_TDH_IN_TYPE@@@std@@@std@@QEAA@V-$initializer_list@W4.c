/*
 * XREFs of ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x1801E48A8
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18003EAC4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Buy_nonzero@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x1801E4930 (-_Buy_nonzero@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 */

__int64 *__fastcall std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  void *v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v7; // rbx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(void **)a2;
  v4 = v2 - *(_QWORD *)a2;
  *a1 = 0LL;
  v5 = v4 >> 2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 )
  {
    std::vector<enum _TDH_IN_TYPE>::_Buy_nonzero(a1, v5);
    v7 = *a1;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v3,
      v2,
      (void *)*a1);
    a1[1] = v7 + 4 * v5;
  }
  return a1;
}
