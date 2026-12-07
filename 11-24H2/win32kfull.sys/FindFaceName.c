/*
 * XREFs of FindFaceName
 * Callers:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall FindFaceName(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9

  v4 = a1;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  v6 = *(_QWORD *)(v5 + 19720);
  v7 = *(_QWORD *)(v5 + 19728);
  while ( v6 < v7 )
  {
    if ( (unsigned __int16)*(_DWORD *)v6 == v4 )
    {
      return (const wchar_t *)(v7 + 2LL * *(unsigned __int16 *)(v6 + 2));
    }
    v6 += 4LL;
  }
  return &pszFormat;
}
