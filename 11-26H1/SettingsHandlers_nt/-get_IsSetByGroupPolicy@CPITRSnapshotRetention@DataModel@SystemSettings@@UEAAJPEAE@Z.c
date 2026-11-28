/*
 * XREFs of ?get_IsSetByGroupPolicy@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801064F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 249LL);
  return 0LL;
}
