/*
 * XREFs of ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z @ 0x180153264
 * Callers:
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x1801531AC (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 * Callees:
 *     <none>
 */

const struct tip2::test_requirement *__fastcall tip2::details::find_flags_match(
        tip2::details *this,
        const struct tip2::test_state *a2,
        const struct tip2::test_requirement *a3)
{
  __int64 v3; // r10
  _WORD *v4; // rax

  v3 = 104LL * *((_QWORD *)this + 16);
  while ( 1 )
  {
    v4 = (_WORD *)*((_QWORD *)this + 14);
    if ( v3 )
    {
      while ( *v4 != *(_WORD *)a2 )
      {
        v4 += 52;
        if ( v4 == (_WORD *)(v3 + *((_QWORD *)this + 14)) )
          goto LABEL_5;
      }
    }
    else
    {
LABEL_5:
      v4 = 0LL;
    }
    if ( (v4 != 0LL) == (_BYTE)a3 )
      return a2;
    if ( !*((_QWORD *)a2 + 3) )
      return 0LL;
    a2 = (const struct tip2::test_state *)((char *)a2 + 16);
  }
}
