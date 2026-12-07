/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KAHG@Z
 */

__int64 __fastcall CAutoComplete::EditWordBreakProcW(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  int v4; // esi
  __int64 v5; // rbp
  const WCHAR *v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // r9d
  wchar_t v9; // cx
  wchar_t v10; // cx
  int IsBreakChar; // eax
  wchar_t *v12; // rbp
  wchar_t *v13; // rax
  wchar_t *v14; // rax

  v4 = 0;
  v5 = a3;
  v6 = lpszStart;
  v7 = &lpszStart[a2];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_180763C5C = 1;
        LODWORD(v7) = CAutoComplete::_IsBreakChar(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_180763C5C = 0;
      IsBreakChar = CAutoComplete::_IsBreakChar(v10);
      v12 = (wchar_t *)&v6[v5];
      if ( v7 != v12 )
      {
        LOBYTE(v4) = IsBreakChar == 0;
        while ( 1 )
        {
          v13 = CharNextW(v7);
          v7 = v13;
          if ( v13 == v12 )
          {
            break;
          }
          if ( (unsigned int)CAutoComplete::_IsBreakChar(*v13) )
          {
            v4 = 0;
          }
          else if ( !v4 )
          {
            break;
          }
        }
      }
      return (unsigned int)(v7 - v6);
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = CharPrevW(lpszStart, v7);
      v7 = v14;
      if ( v14 == v6 )
      {
        break;
      }
      if ( (unsigned int)CAutoComplete::_IsBreakChar(*v14) )
      {
        if ( dword_180763C5C || v4 )
        {
          break;
        }
      }
      else
      {
        dword_180763C5C = 0;
        v4 = 1;
      }
      lpszStart = v6;
    }
    v7 -= (__int64)v6;
    if ( (int)v7 > 0 && (int)v7 < (int)v5 )
    {
      LODWORD(v7) = (_DWORD)v7 + 1;
    }
  }
  return (unsigned int)v7;
}
