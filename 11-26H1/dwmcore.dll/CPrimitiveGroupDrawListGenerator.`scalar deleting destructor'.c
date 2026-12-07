/*
 * XREFs of ??_GCPrimitiveGroupDrawListGenerator@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPrimitiveGroupDrawListGenerator *__fastcall CPrimitiveGroupDrawListGenerator::`scalar deleting destructor'(
        CPrimitiveGroupDrawListGenerator *this,
        char a2)
{
  CPrimitiveGroupDrawListGenerator::~CPrimitiveGroupDrawListGenerator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
