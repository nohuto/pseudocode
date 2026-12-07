/*
 * XREFs of ??$make_unique_failfast@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

_QWORD *__fastcall wil::make_unique_failfast<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  SIZE_T v6; // rax
  char *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  char *v10; // rbx
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2 << 6;
  if ( !is_mul_ok(a2, 0x40uLL) )
  {
    v4 = -1LL;
  }
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
  {
    v6 = -1LL;
  }
  v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7
    || (v10 = v7 + 8,
        *(_QWORD *)v7 = a2,
        `eh vector constructor iterator'(
          v7 + 8,
          64LL,
          a2,
          (void (__fastcall *)(char *))fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>),
        !v10) )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2500LL, v8, v9);
  }
  result = a1;
  *a1 = v10;
  return result;
}
