/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 *     ?UnknownDataTypeException@bond@@YAXXZ
 *     ?UnknownProtocolException@bond@@YAXXZ
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
