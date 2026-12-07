/*
 * XREFs of ??0BUCKET@@QEAA@XZ
 * Callers:
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ
 * Callees:
 *     DPA_CreateEx
 */

BUCKET *__fastcall BUCKET::BUCKET(BUCKET *this)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = DPA_CreateEx(16, 0LL);
  return this;
}
