/*
 * XREFs of ??1CPersistence@ApplicationViewManagement@@QEAA@XZ
 * Callers:
 *     ??1CGlobals@ApplicationViewManagement@@UEAA@XZ
 *     ?v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall ApplicationViewManagement::CPersistence::~CPersistence(HKEY *this)
{
  HKEY v1; // rax

  v1 = *this;
  *this = 0LL;
  if ( v1 )
  {
    RegCloseKey(v1);
  }
}
