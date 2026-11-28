/*
 * XREFs of ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x1801C38D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1801C37B0 (--1-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@re2@@@s.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C48F0 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

re2::CoalesceWalker *__fastcall re2::CoalesceWalker::`scalar deleting destructor'(re2::CoalesceWalker *this, char a2)
{
  *(_QWORD *)this = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  re2::Regexp::Walker<re2::Regexp *>::Reset();
  std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
