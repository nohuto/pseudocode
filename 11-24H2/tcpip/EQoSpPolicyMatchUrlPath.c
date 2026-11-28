/*
 * XREFs of EQoSpPolicyMatchUrlPath @ 0x14016F184
 * Callers:
 *     EQoSPolicyFindUrlMatchInTable @ 0x14016DA44 (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

char __fastcall EQoSpPolicyMatchUrlPath(int *a1, const void **a2, char a3)
{
  int v3; // ebx
  _WORD *v5; // rsi
  unsigned __int16 v6; // di
  int v7; // eax
  __int16 v8; // dx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // cx

  v3 = *a1;
  v5 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( (unsigned __int16)*a1 != 2 && v5[((unsigned __int64)(unsigned __int16)v3 >> 1) - 1] == 47 )
    LOWORD(v3) = v3 - 2;
  v6 = *(_WORD *)a2;
  if ( *(_WORD *)a2 > (unsigned __int16)v3 )
    return 0;
  v7 = memcmp(a2[1], v5, *(unsigned __int16 *)a2);
  v8 = 0;
  if ( v7 )
    return 0;
  v9 = v6 >> 1;
  v10 = (unsigned __int16)v3 >> 1;
  if ( v9 != 1 && v10 > v9 && v5[v9] != 47 )
    return 0;
  if ( !a3 && v10 != v9 )
  {
    v11 = 0;
    if ( v9 != 1 )
      v11 = v9;
    while ( v11 < v10 )
    {
      if ( v5[v11] == 47 && (unsigned __int16)++v8 > 1u )
        return 0;
      ++v11;
    }
  }
  return 1;
}
