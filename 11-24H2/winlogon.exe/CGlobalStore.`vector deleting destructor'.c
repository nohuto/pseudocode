/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
