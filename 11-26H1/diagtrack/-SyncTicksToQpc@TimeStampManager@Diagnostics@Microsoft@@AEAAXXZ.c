/*
 * XREFs of ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003EA94
 * Callers:
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x18003E934 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x1801F5F78 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  *((_QWORD *)this + 14) = GetTickCount64();
}
