/*
 * XREFs of ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
 * Callers:
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 * Callees:
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z
 */

const struct tip2::test_requirement *__fastcall tip2::details::find_flags_match(
        tip2::details *this,
        const struct tip2::test_state *a2,
        const struct tip2::test_requirement *a3)
{
  char is_flag; // al
  __int64 v5; // r9
  __int64 v6; // r10
  char v7; // r11

  while ( 1 )
  {
    is_flag = tip2::test_state::is_flag_set<unsigned short>((__int64)this, *(_WORD *)a2);
    if ( is_flag == v7 )
    {
      break;
    }
    a2 = (const struct tip2::test_state *)(v5 + 16);
    if ( !*(_QWORD *)(v6 + 24) )
    {
      return 0LL;
    }
  }
  return (const struct tip2::test_requirement *)v5;
}
