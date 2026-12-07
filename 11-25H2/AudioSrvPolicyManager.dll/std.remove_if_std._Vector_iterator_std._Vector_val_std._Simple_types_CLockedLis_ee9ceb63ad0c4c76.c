/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@std@@V_lambda_958c91c43235a8789bf8f41d13e0d823_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@@0@V10@V10@V_lambda_958c91c43235a8789bf8f41d13e0d823_@@@Z
 * Callers:
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 * Callees:
 *     ??4CDuckingNotification@@QEAAAEAV0@AEBV0@@Z
 *     ??R_lambda_958c91c43235a8789bf8f41d13e0d823_@@QEBA@AEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@Z
 */

__int64 *__fastcall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>>,_lambda_958c91c43235a8789bf8f41d13e0d823_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 *result; // rax

  for ( i = a2; i != a3; i += 64LL )
  {
    if ( _lambda_958c91c43235a8789bf8f41d13e0d823_::operator()(a4, i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = i + 64; j != a3; j += 64LL )
    {
      if ( !_lambda_958c91c43235a8789bf8f41d13e0d823_::operator()(a4, j) )
      {
        CDuckingNotification::operator=(i, j);
        *(_DWORD *)(i + 56) = *(_DWORD *)(j + 56);
        i += 64LL;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
