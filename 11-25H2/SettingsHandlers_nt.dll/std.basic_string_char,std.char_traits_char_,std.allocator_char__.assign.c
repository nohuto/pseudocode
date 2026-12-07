/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     memmove_0
 */

void **__fastcall std::string::assign(void **a1, const void *a2, size_t a3)
{
  unsigned __int64 v3; // rax
  void *v6; // rsi

  v3 = (unsigned __int64)a1[3];
  if ( a3 > v3 )
  {
    return (void **)std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
                      (__int64)a1,
                      a3,
                      a3,
                      a2);
  }
  v6 = a1;
  if ( v3 > 0xF )
  {
    v6 = *a1;
  }
  a1[2] = (void *)a3;
  memmove_0(v6, a2, a3);
  *((_BYTE *)v6 + a3) = 0;
  return a1;
}
