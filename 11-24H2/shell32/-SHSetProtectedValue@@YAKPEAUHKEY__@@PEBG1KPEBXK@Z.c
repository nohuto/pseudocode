/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18054895C
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544594 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DFC74 (--$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x180545B44 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180547480 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x180547534 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180549144 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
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
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
