/*
 * XREFs of ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18021C870
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1802069E0 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

void __fastcall re2::ConvertLatin1ToUTF8(_QWORD *a1, _QWORD *a2, const int *a3)
{
  _BYTE *v4; // rax
  unsigned __int64 v5; // r12
  int v6; // eax
  unsigned __int64 v7; // r15
  size_t v8; // r14
  size_t v9; // rsi
  _QWORD *v10; // rax
  size_t v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rbp
  char *v16; // r13
  _QWORD *v17; // rdi
  const struct std::nothrow_t *v18; // rdx
  _QWORD *v19; // [rsp+70h] [rbp+8h]
  char Src; // [rsp+78h] [rbp+10h] BYREF
  int v21; // [rsp+80h] [rbp+18h] BYREF

  v19 = a1;
  a2[2] = 0LL;
  v4 = a2;
  if ( a2[3] > 0xFuLL )
    v4 = (_BYTE *)*a2;
  v5 = 0LL;
  *v4 = 0;
  if ( a1[1] )
  {
    do
    {
      v21 = *(unsigned __int8 *)(*a1 + v5);
      v6 = re2::runetochar((re2 *)&Src, (char *)&v21, a3);
      v7 = a2[3];
      v8 = a2[2];
      v9 = v6;
      if ( v6 > v7 - v8 )
      {
        if ( 0x7FFFFFFFFFFFFFFFLL - v8 < v6 )
          std::_Xlen_string();
        v12 = (v8 + v6) | 0xF;
        if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v13 = v7 >> 1;
          if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
          {
            if ( v12 < v7 + v13 )
              v12 = v7 + v13;
          }
          else
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v12 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v12 + 1);
        a2[2] = v8 + v9;
        v15 = v14;
        a2[3] = v12;
        v16 = &v14[v8];
        if ( v7 <= 0xF )
        {
          memcpy_0(v14, a2, v8);
          memcpy_0(v16, &Src, v9);
          v16[v9] = 0;
        }
        else
        {
          v17 = (_QWORD *)*a2;
          memcpy_0(v14, (const void *)*a2, v8);
          memcpy_0(v16, &Src, v9);
          v18 = (const struct std::nothrow_t *)(v7 + 1);
          v16[v9] = 0;
          if ( v7 + 1 >= 0x1000 )
          {
            v18 = (const struct std::nothrow_t *)(v7 + 40);
            if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
            v17 = (_QWORD *)*(v17 - 1);
          }
          operator delete(v17, v18);
        }
        *a2 = v15;
      }
      else
      {
        a2[2] = v8 + v6;
        v10 = a2;
        if ( v7 > 0xF )
          v10 = (_QWORD *)*a2;
        v11 = (size_t)v10 + v8;
        memmove_0((char *)v10 + v8, &Src, v9);
        *(_BYTE *)(v11 + v9) = 0;
      }
      a1 = v19;
      ++v5;
    }
    while ( v5 < v19[1] );
  }
}
