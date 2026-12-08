/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_fa484892ef2f9ffe9bdb209f435c4f27___
 * Callers:
 *     ?GetActiveApps@UwpAppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 */

char **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_fa484892ef2f9ffe9bdb209f435c4f27___(
        char **a1,
        char *a2,
        char *a3,
        UwpAppStateManager *a4)
{
  char *i; // rsi
  char *v8; // rdx
  __int64 j; // r14
  char *v10; // rdx
  char **result; // rax

  for ( i = a2; i != a3; i += 32 )
  {
    v8 = i;
    if ( *((_QWORD *)i + 3) > 7uLL )
    {
      v8 = *(char **)i;
    }
    if ( !UwpAppStateManager::HasRegisteredView(a4, v8, 1) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = (__int64)(i + 32); (char *)j != a3; j += 32LL )
    {
      v10 = (char *)j;
      if ( *(_QWORD *)(j + 24) > 7uLL )
      {
        v10 = *(char **)j;
      }
      if ( UwpAppStateManager::HasRegisteredView(a4, v10, 1) )
      {
        std::wstring::operator=((__int64)i, j);
        i += 32;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
