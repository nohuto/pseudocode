/*
 * XREFs of ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callees:
 *     ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
 */

char __fastcall tip2::details::evaluate_flags(
        tip2::details *this,
        const struct tip2::test_state *a2,
        const struct tip2::test_requirement *a3,
        const struct tip2::test_requirement *a4)
{
  const struct tip2::test_state *v5; // rdi
  const struct tip2::test_requirement *flags_match; // rax
  __int64 v8; // rdx
  __int64 v9; // rax

  v5 = a3;
  if ( a2 && (flags_match = tip2::details::find_flags_match(this, a2, 0LL)) != 0LL
    || v5 && (LOBYTE(a3) = 1, (flags_match = tip2::details::find_flags_match(this, v5, a3)) != 0LL) )
  {
    v8 = *((_QWORD *)flags_match + 1);
    if ( !*((_BYTE *)this + 152) )
    {
      *((_WORD *)this + 77) = *(_WORD *)flags_match;
      *((_QWORD *)this + 20) = v8;
LABEL_8:
      *((_BYTE *)this + 152) = 3;
    }
  }
  else
  {
    if ( !a4 )
    {
      return 1;
    }
    LOBYTE(a3) = 1;
    if ( tip2::details::find_flags_match(this, a4, a3) )
    {
      return 1;
    }
    v9 = *((_QWORD *)a4 + 1);
    if ( !*((_BYTE *)this + 152) )
    {
      *((_WORD *)this + 77) = *(_WORD *)a4;
      *((_QWORD *)this + 20) = v9;
      goto LABEL_8;
    }
  }
  return 0;
}
