/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022DAD0
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022D9A4 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD18C (--1InputDialToolInfo@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((__int64)this);
}
