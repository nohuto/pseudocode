/*
 * XREFs of _pPopulateProgressiveTimingList
 * Callers:
 *     _pLoadAdditinalMode
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

_DWORD *__fastcall pPopulateProgressiveTimingList(_DWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  _DWORD *v4; // rdx
  int v5; // esi
  _DWORD *v6; // rcx
  __int64 v7; // r8
  bool v8; // zf
  int v9; // eax
  _DWORD *result; // rax
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx

  v1 = a1[4];
  v2 = 0;
  v4 = 0LL;
  v5 = 0;
  if ( v1 )
  {
    v6 = a1 + 7;
    v7 = v1;
    do
    {
      v8 = (*v6 & 0x10000000) == 0;
      v9 = v5 + 1;
      v6 += 7;
      if ( !v8 )
      {
        v9 = v5;
      }
      v5 = v9;
      --v7;
    }
    while ( v7 );
    if ( v9 )
    {
      v4 = operator new[]((unsigned int)(28 * v9 + 20), 0x4D677844u, POOL_FLAG_PAGED);
      if ( !v4 )
      {
        WdLogSingleEntry0(6LL);
        result = 0LL;
        WdLogGlobalForLineNumber = 522;
        return result;
      }
      v11 = 0;
      v4[2] = a1[2];
      *((_BYTE *)v4 + 12) = 1;
      for ( v4[4] = v5; v11 < a1[4]; ++v11 )
      {
        v12 = 7LL * v11;
        if ( (a1[v12 + 7] & 0x10000000) == 0 )
        {
          v13 = 7LL * v2++;
          *(_OWORD *)&v4[v13 + 5] = *(_OWORD *)&a1[v12 + 5];
          *(_QWORD *)&v4[v13 + 9] = *(_QWORD *)&a1[v12 + 9];
          v4[v13 + 11] = a1[v12 + 11];
        }
      }
    }
  }
  return v4;
}
