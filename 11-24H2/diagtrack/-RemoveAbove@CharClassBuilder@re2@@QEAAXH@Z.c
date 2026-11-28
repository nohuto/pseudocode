/*
 * XREFs of ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1801B5B60
 * Callers:
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8FA0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BCA40 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801B6F80 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x1801B7500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::CharClassBuilder::RemoveAbove(re2::CharClassBuilder *this, int a2)
{
  int v4; // ebp
  char *v5; // r15
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 **v8; // rcx
  __int64 *v9; // rdx
  __int64 *i; // rcx
  __int64 *j; // rcx
  void *v12; // rax
  __int64 *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+90h] [rbp+18h]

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
    v7 = *(__int64 **)v5;
    while ( !*((_BYTE *)v6 + 25) )
    {
      if ( *((_DWORD *)v6 + 8) >= v4 )
      {
        v7 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    if ( *((_BYTE *)v7 + 25) || *((int *)v7 + 7) > 1114111 || v7 == *(__int64 **)v5 )
      break;
    v19 = *(__int64 *)((char *)v7 + 28);
    v8 = (__int64 **)v7[2];
    v9 = v7;
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v7 != (__int64 *)i[2] )
          break;
        v7 = i;
      }
    }
    else
    {
      for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        ;
    }
    v12 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(
                    (char *)this + 16,
                    v9);
    operator delete(v12, (const struct std::nothrow_t *)0x28);
    *((_DWORD *)this + 2) += v19 - HIDWORD(v19) - 1;
    if ( (int)v19 <= a2 )
    {
      HIDWORD(v19) = a2;
      v13 = *(__int64 **)v5;
      v14 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
      v17 = v14;
      v18 = 0;
      v15 = v13;
      while ( !*((_BYTE *)v14 + 25) )
      {
        v17 = v14;
        if ( *((_DWORD *)v14 + 8) >= (int)v19 )
        {
          v18 = 1;
          v15 = v14;
          v14 = (__int64 *)*v14;
        }
        else
        {
          v18 = 0;
          v14 = (__int64 *)v14[2];
        }
      }
      if ( *((_BYTE *)v15 + 25) || a2 < *((_DWORD *)v15 + 7) )
      {
        if ( *((_QWORD *)this + 3) == 0x666666666666666LL )
          std::_Throw_tree_length_error();
        v16 = operator new(0x28uLL);
        *(_QWORD *)((char *)v16 + 28) = v19;
        *v16 = v13;
        v16[1] = v13;
        v16[2] = v13;
        *((_WORD *)v16 + 12) = 0;
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node((char *)this + 16, &v17);
      }
      *((_DWORD *)this + 2) += a2 - v19 + 1;
    }
  }
}
