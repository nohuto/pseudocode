/*
 * XREFs of ?key_cmp@details@fc@@YAHPEBD0@Z @ 0x1802F42E8
 * Callers:
 *     ?find@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAPEAUvproperty@details@2@PEBD@Z @ 0x1802F3FF0 (-find@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_pro.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::key_cmp(fc::details *this, fc::details *a2, const char *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  char v5; // r8

  if ( this == a2 )
    return 0LL;
  result = 0LL;
  if ( !this )
    return 0xFFFFFFFFLL;
  if ( !a2 )
    return 1LL;
  v4 = a2 - this;
  while ( 1 )
  {
    v5 = *(_BYTE *)this;
    if ( *(_BYTE *)this != *((_BYTE *)this + v4) )
      break;
    this = (fc::details *)((char *)this + 1);
    if ( !v5 )
      return result;
  }
  return *(_BYTE *)this < *((_BYTE *)this + v4) ? -1 : 1;
}
