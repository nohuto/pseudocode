/*
 * XREFs of ?update_flags@details@fc@@YAXAEAW4property_flags@12@W4312@_N@Z @ 0x1802747A0
 * Callers:
 *     ?set_impression_reporting@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXW4impression_kind@2@@Z @ 0x1802F5800 (-set_impression_reporting@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::update_flags(volatile signed __int32 *a1, int a2, char a3)
{
  signed __int32 v3; // eax
  signed __int32 v4; // r9d
  __int64 result; // rax
  volatile signed __int32 v6; // ett

  do
  {
    v3 = *a1;
    if ( a3 )
      v4 = a2 | v3;
    else
      v4 = v3 & ~a2;
    v6 = *a1;
    result = (unsigned int)_InterlockedCompareExchange(a1, v4, v3);
  }
  while ( v6 != (_DWORD)result );
  return result;
}
