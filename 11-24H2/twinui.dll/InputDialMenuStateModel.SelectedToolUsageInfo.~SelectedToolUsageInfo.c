/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((__int64)this);
}
