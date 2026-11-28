/*
 * XREFs of ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159840
 * Callers:
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x180100118 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640C4 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180198460 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  *((_QWORD *)this + 7) = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  *((_QWORD *)this + 8) = GetTickCount64();
}
