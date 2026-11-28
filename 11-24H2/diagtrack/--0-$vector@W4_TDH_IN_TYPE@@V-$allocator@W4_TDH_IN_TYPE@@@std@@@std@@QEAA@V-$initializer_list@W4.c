/*
 * XREFs of ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x18017E4B8
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18016DEEC (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x18017E540 (-_Buy_nonzero@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 *__fastcall std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(__int64 *a1, __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  __int64 v5; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 >> 2 )
  {
    std::vector<enum _TDH_IN_TYPE>::_Buy_nonzero(a1, v4 >> 2);
    v5 = *a1;
    memmove_0((void *)*a1, v2, v4);
    a1[1] = v5 + 4 * (v4 >> 2);
  }
  return a1;
}
