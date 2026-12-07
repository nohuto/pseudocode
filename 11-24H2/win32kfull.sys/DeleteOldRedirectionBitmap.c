/*
 * XREFs of DeleteOldRedirectionBitmap
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     DeleteOrSetRedirectionBitmap
 *     GetOldRedirectionBitmap
 *     SetOldRedirectionBitmap
 */

__int64 __fastcall DeleteOldRedirectionBitmap(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 OldRedirectionBitmap; // rsi

  v2 = 0;
  OldRedirectionBitmap = GetOldRedirectionBitmap(a1);
  if ( OldRedirectionBitmap )
  {
    SetOldRedirectionBitmap(a1, 0LL);
    v2 = 1;
    DeleteOrSetRedirectionBitmap(a1, OldRedirectionBitmap, 1);
  }
  return v2;
}
