/*
 * XREFs of ?start_object@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z @ 0x1802F58B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::start_object(
        __int64 a1,
        int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 36) | 0x110;
  *(_DWORD *)(a1 + 36) = v2;
  if ( (a2 & 0xF0000000) != 0 || (v2 & 0x400) != 0 )
    *(_DWORD *)(a1 + 36) = v2 | 0x200;
  return 0LL;
}
