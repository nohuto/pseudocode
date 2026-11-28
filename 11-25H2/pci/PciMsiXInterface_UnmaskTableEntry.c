/*
 * XREFs of PciMsiXInterface_UnmaskTableEntry @ 0x140013350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_UnmaskTableEntry(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v4; // rcx
  _DWORD *v5; // roff
  __int64 v6; // rdx
  __int128 *v7; // rdi
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rsi
  __int128 *v11; // rsi
  _DWORD *v12; // rdi
  __int64 i; // rcx
  __int128 v15; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(_DWORD *)a1 == 1147757392;
  v15 = 0LL;
  if ( !v2 || *(_DWORD *)(a1 + 1176) != 3 || a2 >= *(_DWORD *)(a1 + 1316) )
    return 3221225485LL;
  if ( !*(_QWORD *)(a1 + 1192) )
    return 3221225860LL;
  v4 = a2;
  v5 = (_DWORD *)(*(_QWORD *)(a1 + 1208) + 4LL * a2);
  *v5 &= ~0x80000000;
  v6 = *(_QWORD *)(a1 + 1192);
  v7 = &v15;
  v8 = (_DWORD *)(16 * v4 + v6);
  v9 = 4LL;
  v10 = v8;
  while ( v9 )
  {
    *(_DWORD *)v7 = *v10++;
    v7 = (__int128 *)((char *)v7 + 4);
    --v9;
  }
  HIDWORD(v15) &= ~1u;
  v11 = &v15;
  v12 = v8;
  for ( i = 4LL; i; --i )
  {
    *v12 = *(_DWORD *)v11;
    v11 = (__int128 *)((char *)v11 + 4);
    ++v12;
  }
  _InterlockedOr((volatile signed __int32 *)&v15, 0);
  return 0LL;
}
