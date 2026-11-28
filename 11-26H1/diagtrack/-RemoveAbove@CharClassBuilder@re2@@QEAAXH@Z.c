/*
 * XREFs of ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x180219BB0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18021ADD0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x18021B390 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::CharClassBuilder::RemoveAbove(re2::CharClassBuilder *this, int a2)
{
  int v4; // ebp
  char *v5; // r15
  __int64 *v6; // rax
  __int64 *i; // rdx
  void *v8; // rax
  __int64 v9; // rsi
  __int64 *v10; // rdx
  int v11; // ecx
  __int64 *v12; // r8
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+90h] [rbp+18h]

  if ( a2 >= 1114111 )
    return;
  if ( a2 >= 122 )
    goto LABEL_5;
  if ( a2 < 97 )
  {
    *((_DWORD *)this + 1) = 0;
LABEL_5:
    if ( a2 < 90 )
    {
      if ( a2 >= 65 )
        *(_DWORD *)this &= 0x3FFFFFFu >> (90 - a2);
      else
        *(_DWORD *)this = 0;
    }
    goto LABEL_10;
  }
  *((_DWORD *)this + 1) &= 0x3FFFFFFu >> (122 - a2);
LABEL_10:
  v4 = a2 + 1;
  v5 = (char *)this + 16;
  while ( 1 )
  {
    v6 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
    for ( i = *(__int64 **)v5; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
    {
      if ( *((_DWORD *)v6 + 8) >= v4 )
        i = v6;
      else
        v6 += 2;
    }
    if ( *((_BYTE *)i + 25) || *((int *)i + 7) > 1114111 || i == *(__int64 **)v5 )
      break;
    v17 = *(__int64 *)((char *)i + 28);
    v8 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(
                   (char *)this + 16,
                   i);
    operator delete(v8, (const struct std::nothrow_t *)0x28);
    *((_DWORD *)this + 2) += v17 - HIDWORD(v17) - 1;
    if ( (int)v17 <= a2 )
    {
      HIDWORD(v17) = a2;
      v9 = *(_QWORD *)v5;
      v10 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
      v11 = 0;
      v12 = *(__int64 **)v5;
      if ( !*((_BYTE *)v10 + 25) )
      {
        v13 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
        do
        {
          v10 = v13;
          if ( *((_DWORD *)v13 + 8) >= (int)v17 )
          {
            v11 = 1;
            v12 = v13;
          }
          else
          {
            v11 = 0;
            v13 += 2;
          }
          v13 = (__int64 *)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
      v15 = v10;
      v16 = v11;
      if ( *((_BYTE *)v12 + 25) || a2 < *((_DWORD *)v12 + 7) )
      {
        if ( *((_QWORD *)this + 3) == 0x666666666666666LL )
          std::_Throw_tree_length_error();
        v14 = operator new(0x28uLL);
        *(_QWORD *)((char *)v14 + 28) = v17;
        *v14 = v9;
        v14[1] = v9;
        v14[2] = v9;
        *((_WORD *)v14 + 12) = 0;
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node((char *)this + 16, &v15);
      }
      *((_DWORD *)this + 2) += a2 - v17 + 1;
    }
  }
}
