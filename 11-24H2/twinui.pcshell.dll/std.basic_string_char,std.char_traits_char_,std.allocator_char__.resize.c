/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z
 * Callers:
 *     ??$_Convert_wide_to_narrow_replace_chars@U?$char_traits@D@std@@V?$allocator@D@2@@filesystem@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@W4__std_code_page@@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@D@1@@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z
 *     memset_0
 */

void **__fastcall std::string::resize(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdi
  bool v5; // cc
  char *v6; // rbx
  void **result; // rax

  v2 = a1 + 2;
  v3 = a1[2];
  if ( a2 > v3 )
  {
    v4 = a2 - v3;
    if ( a2 - v3 > a1[3] - v3 )
    {
      return std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(
               (void **)a1,
               v4,
               (__int64)v2,
               a2 - v3);
    }
    else
    {
      v5 = a1[3] <= 0xFuLL;
      *v2 = a2;
      if ( !v5 )
      {
        a1 = (_QWORD *)*a1;
      }
      v6 = (char *)a1 + v3;
      result = (void **)memset_0((char *)a1 + v3, 0, a2 - v3);
      v6[v4] = 0;
    }
  }
  else
  {
    if ( a1[3] > 0xFuLL )
    {
      a1 = (_QWORD *)*a1;
    }
    *v2 = a2;
    *((_BYTE *)a1 + a2) = 0;
  }
  return result;
}
