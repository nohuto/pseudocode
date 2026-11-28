/*
 * XREFs of ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180081A58
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18000DAEC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081B7C (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
BatchPositionChangesHelper *__fastcall BatchPositionChangesHelper::BatchPositionChangesHelper(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        bool a3)
{
  *(_BYTE *)this = a3;
  *((_BYTE *)this + 1) = 0;
  *((_QWORD *)this + 1) = 0LL;
  BatchPositionChangesHelper::SetListViewHost(this, a2, a3);
  return this;
}
