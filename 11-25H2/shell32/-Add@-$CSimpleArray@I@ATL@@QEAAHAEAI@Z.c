/*
 * XREFs of ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x1802BFD0C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C2FE0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<unsigned int>::Add(__int64 *a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax
  int v5; // ebp
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rdx

  v2 = *((int *)a1 + 2);
  v5 = v2 + 1;
  if ( (int)v2 + 1 <= 0 )
    return 0LL;
  if ( (_DWORD)v2 != *((_DWORD *)a1 + 3) )
  {
    v6 = *((int *)a1 + 2);
    goto LABEL_10;
  }
  if ( (int)v2 > 0x3FFFFFFF )
    return 0LL;
  v6 = *((int *)a1 + 2);
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    return 0LL;
  v7 = 1;
  if ( *((_DWORD *)a1 + 3) )
    v7 = 2 * v2;
  v8 = _o_realloc(*a1, 4LL * v7);
  if ( !v8 )
    return 0LL;
  *((_DWORD *)a1 + 3) = v7;
  *a1 = v8;
LABEL_10:
  v9 = *a1;
  *((_DWORD *)a1 + 2) = v5;
  v10 = (_DWORD *)(v9 + 4 * v6);
  if ( v10 )
    *v10 = *a2;
  return 1LL;
}
