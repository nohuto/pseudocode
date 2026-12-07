/*
 * XREFs of ValidateOwnerDepth
 * Callers:
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateOwnerDepth(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi

  v2 = 1;
  v3 = 0;
  while ( a2 )
  {
    if ( a2 == a1 )
    {
      return 0LL;
    }
    a2 = *(_QWORD *)(a2 + 120);
    ++v2;
  }
  LOBYTE(v3) = v2 <= *(_DWORD *)(W32GetUserSessionState(a1, 0LL) + 50744);
  return v3;
}
