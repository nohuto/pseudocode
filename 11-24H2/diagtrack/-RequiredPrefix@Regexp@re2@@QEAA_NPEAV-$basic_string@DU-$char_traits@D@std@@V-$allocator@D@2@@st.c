/*
 * XREFs of ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1801B5E40
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B4610 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

char __fastcall re2::Regexp::RequiredPrefix(__int64 a1, re2 *a2, _BYTE *a3, char **a4)
{
  _BYTE *v4; // rbp
  re2 *v5; // r14
  re2 *v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned int v13; // ecx
  _QWORD *v14; // rsi
  __int64 v15; // rsi
  int v16; // edi
  unsigned int v17; // r12d
  signed int v18; // ebp
  __int64 v19; // r14
  bool v20; // cc
  _QWORD *v21; // rcx
  unsigned int v22; // r8d
  char *v23; // rcx
  char *v24; // rdx

  v4 = a3;
  *((_QWORD *)a2 + 2) = 0LL;
  v5 = a2;
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) > 0xFuLL )
    v7 = *(re2 **)a2;
  *(_BYTE *)v7 = 0;
  *a3 = 0;
  *a4 = 0LL;
  if ( *(_BYTE *)a1 != 5 )
    return 0;
  v8 = *(unsigned __int16 *)(a1 + 6);
  v9 = 0;
  if ( !*(_WORD *)(a1 + 6) )
    return 0;
  v10 = (_QWORD *)(a1 + 8);
  v11 = 0LL;
  do
  {
    v12 = v10;
    if ( (unsigned int)v8 > 1 )
      v12 = (_QWORD *)*v10;
    if ( *(_BYTE *)v12[v11] != 18 )
      break;
    ++v9;
    ++v11;
  }
  while ( v11 < v8 );
  if ( !v9 || v9 >= (int)v8 )
    return 0;
  _mm_lfence();
  v13 = *(unsigned __int16 *)(a1 + 6);
  v14 = v10;
  if ( v13 > 1 )
    v14 = (_QWORD *)*v10;
  v15 = v14[v9];
  if ( (unsigned __int8)(*(_BYTE *)v15 - 3) > 1u )
    return 0;
  v16 = v9 + 1;
  v17 = 1;
  if ( v16 >= (int)v13 )
  {
    v23 = (char *)operator new(0x28uLL);
    if ( v23 )
    {
      *((_WORD *)v23 + 1) = *(_WORD *)(a1 + 2);
      *(_WORD *)v23 = 2;
      *((_DWORD *)v23 + 1) = 1;
      *((_QWORD *)v23 + 2) = 0LL;
      *((_QWORD *)v23 + 1) = 0LL;
      *(_OWORD *)(v23 + 24) = 0LL;
    }
    else
    {
      v23 = 0LL;
    }
  }
  else
  {
    v18 = v16;
    v19 = v16;
    do
    {
      v20 = (unsigned __int16)v13 <= 1u;
      v21 = v10;
      if ( !v20 )
        v21 = (_QWORD *)*v10;
      re2::Regexp::Incref((re2::Regexp *)v21[v19]);
      v22 = *(unsigned __int16 *)(a1 + 6);
      ++v18;
      ++v19;
      LOWORD(v13) = *(_WORD *)(a1 + 6);
    }
    while ( v18 < (int)v22 );
    if ( v22 > 1 )
      v10 = (_QWORD *)*v10;
    v5 = a2;
    v23 = re2::Regexp::ConcatOrAlternate(5u, (char *)&v10[v16], v22 - v16, *(unsigned __int16 *)(a1 + 2), 0);
    v4 = a3;
  }
  *a4 = v23;
  if ( *(_BYTE *)v15 == 3 )
  {
    v24 = (char *)(v15 + 24);
  }
  else
  {
    v24 = *(char **)(v15 + 32);
    v17 = *(_DWORD *)(v15 + 24);
  }
  re2::ConvertRunesToBytes((*(_BYTE *)(v15 + 2) & 0x20) != 0, v24, v17, v5);
  *v4 = *(_BYTE *)(v15 + 2) & 1;
  return 1;
}
