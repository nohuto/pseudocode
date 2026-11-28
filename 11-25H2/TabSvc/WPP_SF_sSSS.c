/*
 * XREFs of WPP_SF_sSSS @ 0x180034854
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x1800329C0 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSSS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  v7 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a7 + 2 * v9) );
  }
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a6 + 2 * v10) );
  }
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids);
}
