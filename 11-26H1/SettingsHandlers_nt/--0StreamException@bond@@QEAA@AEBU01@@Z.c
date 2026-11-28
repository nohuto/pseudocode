/*
 * XREFs of ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18005922C
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800592C4 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 */

bond::StreamException *__fastcall bond::StreamException::StreamException(
        bond::StreamException *this,
        const struct bond::StreamException *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
