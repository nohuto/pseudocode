/*
 * XREFs of FoldLigatures @ 0x18013DF94
 * Callers:
 *     FoldStringW @ 0x1800F6CA0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCharExpansion @ 0x18013E094 (GetCharExpansion.c)
 */

__int64 __fastcall FoldLigatures(_WORD *a1, int a2, _WORD *a3, int a4)
{
  unsigned int v4; // esi
  _WORD *v5; // rbx
  _WORD *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  unsigned __int64 v11; // rsi
  _WORD *CharExpansion; // rax
  _WORD *v13; // rcx
  __int16 v14; // dx
  DWORD v15; // ecx

  v4 = a2;
  v5 = a3;
  v6 = a1;
  if ( a4 < 0 || a2 < 0 )
  {
    v15 = 87;
LABEL_25:
    SetLastError_0(v15);
    return 0LL;
  }
  else
  {
    v7 = (unsigned __int64)&a1[a2];
    if ( a4 )
    {
      v11 = (unsigned __int64)&a3[a4];
      while ( (unsigned __int64)v6 < v7 )
      {
        CharExpansion = (_WORD *)GetCharExpansion((unsigned __int16)*v6);
        if ( CharExpansion )
        {
          if ( (unsigned __int64)v5 >= v11 - 2 )
            goto LABEL_22;
          *v5 = *CharExpansion;
          v5[1] = CharExpansion[1];
          v13 = v5 + 2;
          v14 = CharExpansion[2];
          if ( v14 )
          {
            if ( (unsigned __int64)v13 >= v11 )
              goto LABEL_22;
            *v13 = v14;
            v5 += 3;
          }
          else
          {
            v5 += 2;
          }
        }
        else
        {
          if ( (unsigned __int64)v5 >= v11 )
          {
LABEL_22:
            v15 = 122;
            goto LABEL_25;
          }
          *v5++ = *v6;
        }
        ++v6;
      }
      return (unsigned int)(v5 - a3);
    }
    else
    {
      if ( (unsigned __int64)a1 < v7 )
      {
        do
        {
          v8 = GetCharExpansion((unsigned __int16)*v6);
          if ( v8 )
          {
            if ( *(_WORD *)(v8 + 4) )
              v4 += 2;
            else
              ++v4;
          }
          ++v6;
        }
        while ( (unsigned __int64)v6 < v7 );
      }
      return v4;
    }
  }
}
