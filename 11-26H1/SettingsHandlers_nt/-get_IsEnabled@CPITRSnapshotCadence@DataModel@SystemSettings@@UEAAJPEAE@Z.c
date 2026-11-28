/*
 * XREFs of ?get_IsEnabled@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180106430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::get_IsEnabled(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 240LL);
  return 0LL;
}
