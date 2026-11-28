/*
 * XREFs of ?get_IsEnabled@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180106470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::get_IsEnabled(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 248LL);
  return 0LL;
}
