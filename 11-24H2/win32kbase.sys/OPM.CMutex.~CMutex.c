/*
 * XREFs of ??1CMutex@OPM@@QEAA@XZ
 * Callers:
 *     ??1COPM@@QEAA@XZ
 *     ??_GCMutex@OPM@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall OPM::CMutex::~CMutex(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'MPOG');
    *this = 0LL;
  }
}
