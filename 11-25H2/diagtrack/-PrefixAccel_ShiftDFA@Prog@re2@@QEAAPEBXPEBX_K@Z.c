/*
 * XREFs of ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7CC0
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801A9D40 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AA540 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AAD40 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AB530 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801B2520 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall re2::Prog::PrefixAccel_ShiftDFA(re2::Prog *this, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r11
  __int64 v5; // r9
  __int64 v6; // rdi
  char *v7; // r8
  __int64 v8; // r15
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rbp
  char *v13; // r10
  __int64 v14; // rax
  char *v16; // rdx
  __int64 v17; // [rsp+38h] [rbp+8h]
  __int64 v18; // [rsp+48h] [rbp+18h]

  v3 = *((_QWORD *)this + 4);
  v4 = a3;
  if ( a3 < v3 )
    return 0LL;
  LOBYTE(v5) = 0;
  if ( a3 < 8 )
  {
LABEL_7:
    v13 = (char *)&a2[v4];
    if ( a2 != &a2[v4] )
    {
      LOBYTE(v5) = v5 & 0x3F;
      while ( 1 )
      {
        v14 = *a2++;
        v5 = (*(_QWORD *)(*((_QWORD *)this + 5) + 8 * v14) >> v5) & 0x3FLL;
        if ( v5 == 54 )
          break;
        if ( a2 == (unsigned __int8 *)v13 )
          return 0LL;
      }
      return (char *)&a2[-*((_QWORD *)this + 4)];
    }
    return 0LL;
  }
  v6 = *((_QWORD *)this + 5);
  v7 = (char *)&a2[a3 & 0xFFFFFFFFFFFFFFF8uLL];
  while ( 1 )
  {
    v8 = *(_QWORD *)(v6 + 8LL * *a2) >> (v5 & 0x3F);
    v9 = *(_QWORD *)(v6 + 8LL * a2[1]) >> (v8 & 0x3F);
    v17 = *(_QWORD *)(v6 + 8LL * a2[2]) >> (v9 & 0x3F);
    v18 = *(_QWORD *)(v6 + 8LL * a2[3]) >> (v17 & 0x3F);
    v10 = *(_QWORD *)(v6 + 8LL * a2[4]) >> (v18 & 0x3F);
    v11 = *(_QWORD *)(v6 + 8LL * a2[5]) >> (v10 & 0x3F);
    v12 = *(_QWORD *)(v6 + 8LL * a2[6]) >> (v11 & 0x3F);
    v5 = *(_QWORD *)(v6 + 8LL * a2[7]) >> (v12 & 0x3F);
    if ( (v5 & 0x3F) == 0x36 )
      break;
    a2 += 8;
    if ( a2 == (unsigned __int8 *)v7 )
    {
      v4 &= 7u;
      goto LABEL_7;
    }
  }
  v16 = (char *)&a2[-v3];
  if ( (((_BYTE)v5 - (_BYTE)v8) & 0x3F) == 0 )
    return v16 + 1;
  if ( (((_BYTE)v5 - (_BYTE)v9) & 0x3F) == 0 )
    return v16 + 2;
  if ( (((_BYTE)v5 - (_BYTE)v17) & 0x3F) == 0 )
    return v16 + 3;
  if ( (((_BYTE)v5 - (_BYTE)v18) & 0x3F) == 0 )
    return v16 + 4;
  if ( (((_BYTE)v5 - (_BYTE)v10) & 0x3F) == 0 )
    return v16 + 5;
  if ( (((_BYTE)v5 - (_BYTE)v11) & 0x3F) == 0 )
    return v16 + 6;
  if ( (((_BYTE)v5 - (_BYTE)v12) & 0x3F) != 0 )
    return v16 + 8;
  return v16 + 7;
}
