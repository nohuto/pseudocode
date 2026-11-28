/*
 * XREFs of ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x180219E50
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180217EC0 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

char __fastcall re2::Regexp::RequiredPrefix(__int64 a1, __int64 *a2, _BYTE *a3, char **a4)
{
  _BYTE *v4; // r15
  __int64 *v5; // r14
  _BYTE *v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rsi
  int v15; // edi
  unsigned int v16; // r12d
  int v17; // eax
  int v18; // ebp
  __int64 v19; // r14
  _QWORD *v20; // rcx
  char *v21; // rcx
  char *v22; // rdx

  v4 = a3;
  a2[2] = 0LL;
  v5 = a2;
  v7 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v7 = (_BYTE *)*a2;
  *v7 = 0;
  *a3 = 0;
  *a4 = 0LL;
  if ( *(_BYTE *)a1 != 5 )
    return 0;
  v8 = *(unsigned __int16 *)(a1 + 6);
  v9 = 0;
  if ( !*(_WORD *)(a1 + 6) )
    return 0;
  v10 = 0LL;
  v11 = (_QWORD *)(a1 + 8);
  do
  {
    v12 = (_QWORD *)(a1 + 8);
    if ( (unsigned int)v8 > 1 )
      v12 = (_QWORD *)*v11;
    if ( *(_BYTE *)v12[v10] != 18 )
      break;
    ++v9;
    ++v10;
  }
  while ( v10 < v8 );
  if ( !v9 || v9 >= (int)v8 )
    return 0;
  _mm_lfence();
  v13 = (_QWORD *)(a1 + 8);
  if ( (unsigned int)v8 > 1 )
    v13 = (_QWORD *)*v11;
  v14 = v13[v9];
  if ( *(_BYTE *)v14 != 3 && *(_BYTE *)v14 != 4 )
    return 0;
  v15 = v9 + 1;
  v16 = 1;
  if ( v15 >= (int)v8 )
  {
    v21 = (char *)operator new(0x28uLL);
    if ( v21 )
    {
      *((_WORD *)v21 + 1) = *(_WORD *)(a1 + 2);
      *(_WORD *)v21 = 2;
      *((_DWORD *)v21 + 1) = 1;
      *((_QWORD *)v21 + 2) = 0LL;
      *((_QWORD *)v21 + 1) = 0LL;
      *(_OWORD *)(v21 + 24) = 0LL;
    }
    else
    {
      v21 = 0LL;
    }
  }
  else
  {
    v17 = *(unsigned __int16 *)(a1 + 6);
    v18 = v15;
    if ( v15 < v17 )
    {
      v19 = v15;
      do
      {
        v20 = (_QWORD *)(a1 + 8);
        if ( (unsigned __int16)v17 > 1u )
          v20 = (_QWORD *)*v11;
        re2::Regexp::Incref((re2::Regexp *)v20[v19]);
        ++v18;
        ++v19;
        LOWORD(v17) = *(_WORD *)(a1 + 6);
      }
      while ( v18 < (unsigned __int16)v17 );
      v5 = a2;
    }
    if ( (unsigned __int16)v17 > 1u )
      v11 = (_QWORD *)*v11;
    v4 = a3;
    v21 = re2::Regexp::ConcatOrAlternate(
            5u,
            (char *)&v11[v15],
            (unsigned int)(unsigned __int16)v17 - v15,
            *(unsigned __int16 *)(a1 + 2),
            0);
  }
  *a4 = v21;
  if ( *(_BYTE *)v14 == 3 )
  {
    v22 = (char *)(v14 + 24);
  }
  else
  {
    v22 = *(char **)(v14 + 32);
    v16 = *(_DWORD *)(v14 + 24);
  }
  re2::ConvertRunesToBytes((*(_BYTE *)(v14 + 2) & 0x20) != 0, v22, v16, v5);
  *v4 = *(_BYTE *)(v14 + 2) & 1;
  return 1;
}
