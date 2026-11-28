/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z @ 0x180059254
 * Callers:
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ @ 0x18005CB80 (-ExceededMaxRecursionDepthException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x18005EC4C (-UnknownDataTypeException@bond@@YAXXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18005EC98 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18021353C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180213588 (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18005927C (--0Exception@bond@@IEAA@PEBD@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
