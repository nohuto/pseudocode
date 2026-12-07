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

__int64 __fastcall DeleteOldRedirectionBitmap(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 OldRedirectionBitmap; // rsi

  v3 = 0;
  OldRedirectionBitmap = GetOldRedirectionBitmap(a1, a2);
  if ( OldRedirectionBitmap )
  {
    SetOldRedirectionBitmap(a1, 0LL);
    v3 = 1;
    DeleteOrSetRedirectionBitmap(a1, OldRedirectionBitmap, 1);
  }
  return v3;
}
