/*
 * XREFs of ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027EAD4
 * Callers:
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027EB7C (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$7 @ 0x1803705B8 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AutoTransaction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027EB44 (--1AutoTransaction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AutoTransaction>::~unique_ptr<Microsoft::Diagnostics::AutoTransaction>(
        Microsoft::Diagnostics::AutoTransaction **a1)
{
  Microsoft::Diagnostics::AutoTransaction *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AutoTransaction::~AutoTransaction(*a1);
    operator delete(v1, (const struct std::nothrow_t *)8);
  }
}
