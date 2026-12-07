/*
 * XREFs of ??1LocalSTAServerWrapper@@UEAA@XZ
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ??1LocalServerWrapper@@UEAA@XZ
 */

void __fastcall LocalSTAServerWrapper::~LocalSTAServerWrapper(DWORD *this)
{
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)(this + 6));
  LocalServerWrapper::~LocalServerWrapper(this);
}
