/*
 * XREFs of ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180137B98
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tlx::istring_less_ordinal::operator()<wchar_t const *,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r10
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  v5 = *a3;
  v6 = (a3[1] - *a3) >> 1;
  if ( (v4 | (unsigned __int64)v6) > 0x7FFFFFFF )
    __int2c();
  v7 = 2LL;
  v8 = 2LL;
  if ( v5 )
    v8 = v5;
  if ( v3 )
    v7 = v3;
  return CompareStringOrdinal((LPCWCH)v7, v4, (LPCWCH)v8, v6, 1) == 1;
}
