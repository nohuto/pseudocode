/*
 * XREFs of ??0CMarshalByValue@@QEAA@XZ
 * Callers:
 *     ??0CByValueOperationInterrupt@@QEAA@XZ
 * Callees:
 *     <none>
 */

CMarshalByValue *__fastcall CMarshalByValue::CMarshalByValue(CMarshalByValue *this)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  return this;
}
