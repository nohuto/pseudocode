/*
 * XREFs of ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BE50
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall re2::Prog::PrefixAccel_ShiftDFA(re2::Prog *this, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r10
  __int64 v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // r11
  char *v8; // r8
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // r12
  char *v15; // r11
  __int64 v16; // rax
  char *result; // rax
  char *v18; // rdx
  __int64 v19; // [rsp+30h] [rbp+8h]

  v3 = *((_QWORD *)this + 4);
  v4 = a3;
  if ( a3 < v3 )
    return 0LL;
  LOBYTE(v5) = 0;
  v6 = (__int64 *)((char *)this + 40);
  if ( a3 < 8 )
  {
LABEL_7:
    v15 = (char *)&a2[v4];
    if ( a2 != &a2[v4] )
    {
      LOBYTE(v5) = v5 & 0x3F;
      while ( 1 )
      {
        v16 = *a2++;
        v5 = (*(_QWORD *)(*v6 + 8 * v16) >> v5) & 0x3FLL;
        if ( v5 == 54 )
          break;
        if ( a2 == (unsigned __int8 *)v15 )
          return 0LL;
      }
      return (char *)&a2[-v3];
    }
    return 0LL;
  }
  v7 = *v6;
  v8 = (char *)&a2[a3 & 0xFFFFFFFFFFFFFFF8uLL];
  while ( 1 )
  {
    v9 = *(_QWORD *)(v7 + 8LL * *a2) >> v5;
    v10 = *(_QWORD *)(v7 + 8LL * a2[1]) >> v9;
    v11 = *(_QWORD *)(v7 + 8LL * a2[2]) >> v10;
    v12 = *(_QWORD *)(v7 + 8LL * a2[3]) >> v11;
    v13 = *(_QWORD *)(v7 + 8LL * a2[4]) >> v12;
    v14 = *(_QWORD *)(v7 + 8LL * a2[5]) >> v13;
    v19 = *(_QWORD *)(v7 + 8LL * a2[6]) >> v14;
    v5 = *(_QWORD *)(v7 + 8LL * a2[7]) >> v19;
    if ( (v5 & 0x3F) == 0x36 )
      break;
    a2 += 8;
    if ( a2 == (unsigned __int8 *)v8 )
    {
      v4 &= 7u;
      goto LABEL_7;
    }
  }
  v18 = (char *)&a2[-v3];
  if ( (((_BYTE)v5 - (_BYTE)v9) & 0x3F) == 0 )
    return v18 + 1;
  if ( (((_BYTE)v5 - (_BYTE)v10) & 0x3F) == 0 )
    return v18 + 2;
  if ( (((_BYTE)v5 - (_BYTE)v11) & 0x3F) == 0 )
    return v18 + 3;
  if ( (((_BYTE)v5 - (_BYTE)v12) & 0x3F) == 0 )
    return v18 + 4;
  if ( (((_BYTE)v5 - (_BYTE)v13) & 0x3F) == 0 )
    return v18 + 5;
  if ( (((_BYTE)v5 - (_BYTE)v14) & 0x3F) == 0 )
    return v18 + 6;
  result = v18 + 7;
  if ( (((_BYTE)v5 - (_BYTE)v19) & 0x3F) != 0 )
    return v18 + 8;
  return result;
}
