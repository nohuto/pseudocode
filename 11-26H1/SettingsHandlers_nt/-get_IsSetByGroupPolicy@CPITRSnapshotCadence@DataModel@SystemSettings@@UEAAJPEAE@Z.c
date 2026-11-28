/*
 * XREFs of ?get_IsSetByGroupPolicy@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801064B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 241LL);
  return 0LL;
}
