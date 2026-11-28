/*
 * XREFs of re2::ChildArgsChanged @ 0x1801C3A90
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

char __fastcall re2::ChildArgsChanged(__int64 a1, re2::Regexp **a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 i; // rdx
  __int64 v7; // rax

  v3 = 0;
  v4 = *(unsigned __int16 *)(a1 + 6);
  if ( (_WORD)v4 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      v7 = a1 + 8;
      if ( (unsigned int)v4 > 1 )
        v7 = *(_QWORD *)(a1 + 8);
      if ( a2[i] != *(re2::Regexp **)(v7 + 8 * i) )
        return 1;
    }
    do
    {
      re2::Regexp::Decref(*a2++);
      ++v3;
    }
    while ( v3 < *(unsigned __int16 *)(a1 + 6) );
  }
  return 0;
}
