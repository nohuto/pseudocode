/*
 * XREFs of ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x1801A8010
 * Callers:
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1801A77F0 (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x1801A3390 (--$_Emplace_reallocate@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@A.c)
 */

__int64 __fastcall re2::ByteMapBuilder::Recolor(re2::ByteMapBuilder *this, int a2)
{
  _DWORD *v2; // r8
  char *v4; // rcx
  _DWORD *v5; // rax
  __int64 result; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (_DWORD *)*((_QWORD *)this + 134);
  v4 = (char *)this + 1064;
  v5 = *(_DWORD **)v4;
  if ( *(_DWORD **)v4 == v2 )
  {
LABEL_7:
    v7 = *((_DWORD *)this + 264);
    v9 = v7;
    *((_DWORD *)this + 264) = v7 + 1;
    v8 = (_DWORD *)*((_QWORD *)v4 + 1);
    if ( v8 == *((_DWORD **)v4 + 2) )
    {
      std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(v4, *((char **)v4 + 1), &v10, &v9);
      return v7;
    }
    else
    {
      v8[1] = v7;
      *v8 = a2;
      result = v7;
      *((_QWORD *)v4 + 1) += 8LL;
    }
  }
  else
  {
    while ( *v5 != a2 )
    {
      if ( v5[1] != a2 )
      {
        v5 += 2;
        if ( v5 != v2 )
          continue;
      }
      if ( v5 == v2 )
        goto LABEL_7;
      return (unsigned int)v5[1];
    }
    return (unsigned int)v5[1];
  }
  return result;
}
