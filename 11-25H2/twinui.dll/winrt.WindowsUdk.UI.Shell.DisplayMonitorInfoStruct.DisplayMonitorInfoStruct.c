/*
 * XREFs of ??0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z
 * Callers:
 *     ??$emplace@AEBU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@1@@Z
 *     _lambda_9806cd3cf978c4a104bd3546636621b8_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *__fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::DisplayMonitorInfoStruct(
        winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *this,
        const struct winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  winrt::hstring::hstring(
    (winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *)((char *)this + 8),
    (winrt::impl **)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *((_BYTE *)this + 104) = *((_BYTE *)a2 + 104);
  return this;
}
