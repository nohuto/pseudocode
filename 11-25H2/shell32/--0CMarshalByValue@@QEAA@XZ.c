/*
 * XREFs of ??0CMarshalByValue@@QEAA@XZ @ 0x18033D560
 * Callers:
 *     ??0CByValueOperationInterrupt@@QEAA@XZ @ 0x18033D400 (--0CByValueOperationInterrupt@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CMarshalByValue *__fastcall CMarshalByValue::CMarshalByValue(CMarshalByValue *this)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  return this;
}
