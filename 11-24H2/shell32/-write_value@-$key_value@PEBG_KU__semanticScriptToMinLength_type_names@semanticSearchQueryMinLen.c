/*
 * XREFs of ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJIPEBD_K@Z @ 0x1802F5B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_try_write_string@$0A@@details@fc@@YAJAEAV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@PEBD_K@Z @ 0x1802D67CC (--$_try_write_string@$0A@@details@fc@@YAJAEAV-$fc_string_base@PEBGV-$unique_any_t@V-$unique_stor.c)
 */

signed int __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::write_value(
        __int64 a1,
        int a2,
        const CHAR *a3,
        __int64 a4)
{
  signed int result; // eax

  if ( *(int *)(a1 + 52) < 0 )
    return -2147023267;
  result = fc::details::_try_write_string<0>(a1 + 8, a3, a4);
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 48) = a2;
    return 0;
  }
  return result;
}
