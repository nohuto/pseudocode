/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x18001B058
 * Callers:
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800189D4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x18001974C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     UTFCPInfo @ 0x18001B680 (UTFCPInfo.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char *__fastcall MbsChrWorker(LPCSTR lpsz, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  int v5; // eax
  DWORD v6; // ecx
  __int64 i; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *); // rax
  __int16 v11; // cx
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  v13 = 0LL;
  v14 = 0;
  v12 = 0;
  if ( BasepIsSecureProcess )
  {
    v6 = 50;
LABEL_9:
    SetLastError_0(v6);
    goto LABEL_10;
  }
  v4 = GET_CP_HASH_NODE(&v12, a2, a3);
  if ( v12 > 0x4AF && v12 - 1202 > 0x2A2D && v12 - 12002 > 0xBB7D )
  {
    v5 = UTFCPInfo(v12, &v13, 0LL);
    goto LABEL_6;
  }
  if ( !v4 || (v9 = *(_QWORD *)(v4 + 16)) == 0 && !*(_QWORD *)(v4 + 8) )
  {
    v6 = 87;
    goto LABEL_9;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(v4 + 8);
  if ( !v10 )
  {
    LODWORD(v13) = *(unsigned __int16 *)(v9 + 2);
    v11 = *(_WORD *)(v9 + 4);
    if ( HIBYTE(v11) )
    {
      BYTE4(v13) = HIBYTE(*(_WORD *)(v9 + 4));
      BYTE5(v13) = v11;
    }
    else
    {
      WORD2(v13) = (unsigned __int8)*(_WORD *)(v9 + 4);
    }
    for ( i = 0LL; i != 12; ++i )
      *((_BYTE *)&v13 + i + 6) = *(_BYTE *)(v9 + i + 12);
    goto LABEL_18;
  }
  v5 = v10(v12, 0x10000000LL, 0LL, 0LL, 0LL, 0, &v13);
LABEL_6:
  if ( !v5 )
  {
LABEL_10:
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return (char *)lpsz;
      ++lpsz;
    }
    return 0LL;
  }
LABEL_18:
  if ( !BYTE6(v13) )
    goto LABEL_10;
  while ( *lpsz )
  {
    if ( *lpsz == 92 )
      return (char *)lpsz;
    lpsz = CharNextA(lpsz);
  }
  return 0LL;
}
