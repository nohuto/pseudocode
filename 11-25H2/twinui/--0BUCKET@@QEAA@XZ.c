/*
 * XREFs of ??0BUCKET@@QEAA@XZ @ 0x180393980
 * Callers:
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x1803939F4 (-Clone@BUCKET@@QEBAPEAU1@XZ.c)
 * Callees:
 *     DPA_CreateEx @ 0x180109BA4 (DPA_CreateEx.c)
 */

BUCKET *__fastcall BUCKET::BUCKET(BUCKET *this)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = DPA_CreateEx(16, 0LL);
  return this;
}
