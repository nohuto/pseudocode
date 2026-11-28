/*
 * XREFs of StrToInt64ExW @ 0x1800F3860
 * Callers:
 *     StrToInt64ExA @ 0x1800F3710 (StrToInt64ExA.c)
 *     StrToIntExW @ 0x1800F3820 (StrToIntExW.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall StrToInt64ExW(PCWSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  PCWSTR v4; // r9
  _BOOL8 v5; // r10
  WCHAR v6; // cx
  _BOOL8 v7; // r11
  unsigned __int16 *v8; // r9
  unsigned __int16 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // r8
  LONGLONG v13; // rax
  const WCHAR *v15; // rdx
  __int64 v16; // rax

  v4 = pszString;
  if ( pszString )
  {
    LODWORD(v5) = 1;
    while ( 1 )
    {
      v6 = *v4;
      if ( (unsigned __int16)(*v4 - 9) > 1u && v6 != 32 )
        break;
      ++v4;
    }
    if ( v6 == 43 || (LODWORD(v7) = 0, v6 == 45) )
    {
      ++v4;
      v7 = v6 != 43;
    }
    if ( (dwFlags & 1) != 0 && *v4 == 48 && ((v4[1] - 88) & 0xFFDF) == 0 )
    {
      v8 = (unsigned __int16 *)(v4 + 2);
      LODWORD(v7) = 0;
      v9 = v8;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = *v8;
        if ( (unsigned int)*v8 - 48 > 9 )
        {
          v12 = v11 - 32;
          if ( (unsigned int)v11 < 0x61 )
            v12 = *v8;
          if ( (unsigned __int16)(v12 - 65) > 5u )
          {
            v5 = v8 != v9;
            goto LABEL_18;
          }
          v10 = v12 + 16 * v10 - 55;
        }
        else
        {
          v10 = v11 + 16 * v10 - 48;
        }
        ++v8;
      }
    }
    v10 = 0LL;
    v15 = v4;
    if ( (unsigned int)*v4 - 48 > 9 )
      goto LABEL_24;
    do
    {
      v16 = *v4++;
      v10 = v16 + 2 * (5 * v10 - 24);
    }
    while ( (unsigned int)*v4 - 48 <= 9 );
    if ( v4 == v15 )
LABEL_24:
      LODWORD(v5) = 0;
LABEL_18:
    if ( pllRet )
    {
      v13 = -v10;
      if ( !v7 )
        v13 = v10;
      *pllRet = v13;
    }
  }
  else
  {
    LODWORD(v5) = 0;
  }
  return v5;
}
