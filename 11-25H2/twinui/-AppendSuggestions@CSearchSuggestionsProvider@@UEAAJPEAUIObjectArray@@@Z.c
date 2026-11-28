/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802D9AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00377e_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_a95fec8a84d9c093855208333b00377e_@@@Z @ 0x1802D9600 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DA534 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::AppendSuggestions(
        CSearchSuggestionsProvider *this,
        struct IObjectArray *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( (int)result >= 0 )
  {
    v5 = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_a95fec8a84d9c093855208333b00377e_>(
             a2,
             (__int64 *)&v5);
  }
  return result;
}
