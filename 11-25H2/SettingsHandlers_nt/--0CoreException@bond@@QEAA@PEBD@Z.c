/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z @ 0x1800AC9AC
 * Callers:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800ACC0C (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x1800B32A0 (-UnknownDataTypeException@bond@@YAXXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800B32E4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025FCFC (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18026AA04 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800AC9D4 (--0Exception@bond@@IEAA@PEBD@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
