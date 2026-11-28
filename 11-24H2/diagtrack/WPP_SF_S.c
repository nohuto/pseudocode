/*
 * XREFs of WPP_SF_S @ 0x1802E8708
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801704B4 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
