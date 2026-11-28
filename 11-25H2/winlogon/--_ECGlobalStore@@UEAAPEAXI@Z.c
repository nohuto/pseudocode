/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14003B090
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14003B0CC (--1CGlobalStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x150uLL);
  return this;
}
