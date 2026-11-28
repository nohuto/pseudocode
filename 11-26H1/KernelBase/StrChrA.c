/*
 * XREFs of StrChrA @ 0x18001B410
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x180018738 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     StrCSpnA @ 0x180108E90 (StrCSpnA.c)
 *     StrTrimA @ 0x180113F50 (StrTrimA.c)
 *     PathIsUNCServerA @ 0x180142580 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1801425D0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1801426C0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x180142930 (PathFindNextComponentA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  PSTR result; // rax
  CHAR *v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  DWORD v7; // ecx
  __int64 i; // rcx
  __int16 v9; // di
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE *); // rax
  __int16 v12; // cx
  unsigned int v13; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v14[20]; // [rsp+48h] [rbp-30h] BYREF

  result = 0LL;
  v4 = (CHAR *)pszStart;
  memset(v14, 0, sizeof(v14));
  if ( !pszStart )
    return result;
  v13 = 0;
  if ( BasepIsSecureProcess )
  {
    v7 = 50;
LABEL_16:
    SetLastError_0(v7);
    goto LABEL_12;
  }
  v5 = GET_CP_HASH_NODE(&v13, wMatch);
  if ( v13 > 0x4AF && v13 - 1202 > 0x2A2D && v13 - 12002 > 0xBB7D )
  {
    if ( v13 - 65000 > 1 )
    {
      SetLastError_0(0x57u);
      v6 = 0;
    }
    else
    {
      if ( v13 == 65000 )
      {
        *(_DWORD *)v14 = 5;
      }
      else if ( v13 == 65001 )
      {
        *(_DWORD *)v14 = 4;
      }
      strcpy(&v14[4], "?");
      *(_QWORD *)&v14[6] = 0LL;
      *(_DWORD *)&v14[14] = 0;
      v6 = 1;
    }
LABEL_11:
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_24;
  }
  if ( !v5 || (v10 = *(_QWORD *)(v5 + 16)) == 0 && !*(_QWORD *)(v5 + 8) )
  {
    v7 = 87;
    goto LABEL_16;
  }
  v11 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE *))(v5 + 8);
  if ( v11 )
  {
    v6 = v11(v13, 0x10000000LL, 0LL, 0LL, 0LL, 0, v14);
    goto LABEL_11;
  }
  *(_DWORD *)v14 = *(unsigned __int16 *)(v10 + 2);
  v12 = *(_WORD *)(v10 + 4);
  if ( HIBYTE(v12) )
  {
    v14[4] = HIBYTE(*(_WORD *)(v10 + 4));
    v14[5] = v12;
  }
  else
  {
    *(_WORD *)&v14[4] = (unsigned __int8)*(_WORD *)(v10 + 4);
  }
  for ( i = 0LL; i != 12; ++i )
    v14[i + 6] = *(_BYTE *)(v10 + i + 12);
LABEL_24:
  if ( v14[6] )
  {
    while ( *v4 )
    {
      v9 = *(_WORD *)v4;
      if ( (unsigned __int8)*(_WORD *)v4 == (_BYTE)wMatch && (!IsDBCSLeadByte(*(_WORD *)v4) || v9 == wMatch) )
        return v4;
      v4 = CharNextA(v4);
    }
  }
  else
  {
LABEL_12:
    while ( *v4 )
    {
      if ( *v4 == (_BYTE)wMatch )
        return v4;
      ++v4;
    }
  }
  return 0LL;
}
