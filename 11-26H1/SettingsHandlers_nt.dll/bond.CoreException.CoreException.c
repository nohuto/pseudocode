/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z
 * Callers:
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ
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
