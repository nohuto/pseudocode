/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022CBD0
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022CAA4 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C (--1InputDialToolInfo@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((__int64)this);
}
