/*
 * XREFs of ??_G?$Walker@UFrag@re2@@@Regexp@re2@@UEAAPEAXI@Z @ 0x180222070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x180221DE0 (--1-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@@@std@@.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x180224CC0 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

_QWORD *__fastcall re2::Regexp::Walker<re2::Frag>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &re2::Regexp::Walker<re2::Frag>::`vftable';
  re2::Regexp::Walker<re2::Frag>::Reset(a1);
  std::deque<re2::WalkState<re2::Frag>>::~deque<re2::WalkState<re2::Frag>>((__int64)(a1 + 1));
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
