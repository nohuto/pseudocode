/*
 * XREFs of _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 */

void __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor_2(__int64 a1, void **a2)
{
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
    a2 + 7,
    (const struct std::nothrow_t *)a2);
}
