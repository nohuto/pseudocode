/*
 * XREFs of ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x1801B3C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@QEAA@XZ @ 0x1801B37A0 (--1-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1801B6130 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall re2::Regexp::Walker<int>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &re2::Regexp::Walker<int>::`vftable';
  re2::Regexp::Walker<int>::Reset();
  std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>((__int64)(a1 + 1));
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
