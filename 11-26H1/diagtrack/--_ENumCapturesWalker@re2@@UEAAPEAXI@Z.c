/*
 * XREFs of ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x180217390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@QEAA@XZ @ 0x1802170B0 (--1-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18021A150 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 */

re2::NumCapturesWalker *__fastcall re2::NumCapturesWalker::`vector deleting destructor'(
        re2::NumCapturesWalker *this,
        char a2)
{
  *(_QWORD *)this = &re2::Regexp::Walker<int>::`vftable';
  re2::Regexp::Walker<int>::Reset();
  std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
