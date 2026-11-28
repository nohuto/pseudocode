/*
 * XREFs of ?find@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAPEAUvproperty@details@2@PEBD@Z @ 0x1802FB900
 * Callers:
 *     <none>
 * Callees:
 *     ?key_cmp@details@fc@@YAHPEBD0@Z @ 0x1802FBBF8 (-key_cmp@details@fc@@YAHPEBD0@Z.c)
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::find(
        __int64 a1,
        fc::details *a2,
        const char *a3)
{
  const char *v3; // r8
  __int64 v4; // r9
  fc::details *v5; // r10

  if ( !(unsigned int)fc::details::key_cmp(a2, "key", a3) )
  {
    *(_DWORD *)(v4 + 60) = *(_DWORD *)(v4 + 60) & 0x3FFFFFFF | 0x40000000;
    return (v4 + 8) & -(__int64)(v4 != 0);
  }
  if ( !(unsigned int)fc::details::key_cmp(v5, "value", v3) )
  {
    *(_DWORD *)(v4 + 60) |= 0xA0000000;
    return (v4 + 8) & -(__int64)(v4 != 0);
  }
  return 0LL;
}
