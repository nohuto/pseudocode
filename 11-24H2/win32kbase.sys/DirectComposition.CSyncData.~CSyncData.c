/*
 * XREFs of ??1CSyncData@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CSyncData::~CSyncData(char **this)
{
  if ( this[9] != (char *)this + 28 )
  {
    GreDeleteFastMutex(this[9]);
  }
}
