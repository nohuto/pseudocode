/*
 * XREFs of FindFaceName
 * Callers:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall FindFaceName(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_QWORD *)(v3 + 19720);
  v5 = *(_QWORD *)(v3 + 19728);
  while ( v4 < v5 )
  {
    if ( (unsigned __int16)*(_DWORD *)v4 == v2 )
    {
      return (const wchar_t *)(v5 + 2LL * *(unsigned __int16 *)(v4 + 2));
    }
    v4 += 4LL;
  }
  return &pszFormat;
}
