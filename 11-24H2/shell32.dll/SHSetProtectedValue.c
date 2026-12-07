/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z
 * Callers:
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  HKEY v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 32);
  v8 = CShellProtectedRegLock::Init(v10, a1, a3);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
