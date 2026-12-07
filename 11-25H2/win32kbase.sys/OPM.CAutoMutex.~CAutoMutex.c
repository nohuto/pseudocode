/*
 * XREFs of ??1CAutoMutex@OPM@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPM::CAutoMutex::~CAutoMutex(_KMUTANT ***this)
{
  OPM::CMutex::Unlock(*this);
  *this = 0LL;
}
