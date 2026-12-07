/*
 * XREFs of InvalidateSecondaryDpiServerInfos
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     xxxSetNCFonts
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 */

void __fastcall InvalidateSecondaryDpiServerInfos(struct HLFONT__ **a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = 5304LL;
  v2 = 16LL;
  do
  {
    a1 = (struct HLFONT__ **)(v1 + *(_QWORD *)(W32GetUserSessionState(a1) + 21056));
    if ( *(_DWORD *)a1 )
    {
      ClearDpiServerInfo(a1);
    }
    v1 += 104LL;
    --v2;
  }
  while ( v2 );
}
