/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Exception@bond@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

bond::StreamException *__fastcall bond::StreamException::`scalar deleting destructor'(
        bond::StreamException *this,
        char a2)
{
  bond::Exception::~Exception(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
