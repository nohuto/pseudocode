/*
 * XREFs of ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJI_J@Z @ 0x1802F5B80
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_write_value@_K_J$0A@@details@fc@@YAJAEA_K_J@Z @ 0x1802D7688 (--$try_write_value@_K_J$0A@@details@fc@@YAJAEA_K_J@Z.c)
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::write_value(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  int v5; // r10d

  if ( *(int *)(a1 + 52) >= 0 )
    return 2147944029LL;
  result = fc::details::try_write_value<unsigned __int64,__int64,0>((__int64 *)(a1 + 24), a3);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v4 + 48) = v5;
    return 0LL;
  }
  return result;
}
