/*
 * XREFs of StrStrA @ 0x18001B260
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x180019964 (_StrCmpNA.c)
 *     GetCPInfo @ 0x180019B60 (GetCPInfo.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  CHAR *v3; // rbx
  BOOL v4; // ebp
  int v5; // eax
  __int16 v6; // r14
  int v7; // r15d
  __int16 v8; // di
  _cpinfo CPInfo; // [rsp+20h] [rbp-48h] BYREF

  v3 = (CHAR *)pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  memset(&CPInfo, 0, sizeof(CPInfo));
  v4 = GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0];
  v5 = lstrlenA(pszSrch);
  v6 = *(_WORD *)pszSrch;
  v7 = v5;
LABEL_7:
  if ( v4 )
  {
    while ( *v3 )
    {
      v8 = *(_WORD *)v3;
      if ( (unsigned __int8)*(_WORD *)v3 == (_BYTE)v6 && (!IsDBCSLeadByte(*(_WORD *)v3) || v8 == v6) )
        goto LABEL_14;
      v3 = CharNextA(v3);
    }
  }
  else
  {
    while ( *v3 )
    {
      if ( *v3 == (_BYTE)v6 )
      {
LABEL_14:
        if ( !(unsigned int)StrCmpNA(v3, (CHAR *)pszSrch, v7, v4) )
          return v3;
        v3 = CharNextA(v3);
        goto LABEL_7;
      }
      ++v3;
    }
  }
  return 0LL;
}
