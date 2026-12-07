/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_set@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@V?$allocator@Uguid@winrt@@@4@@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unordered_set<winrt::guid>::~unordered_set<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>,std::allocator<winrt::guid>>(a2 + 96);
}
