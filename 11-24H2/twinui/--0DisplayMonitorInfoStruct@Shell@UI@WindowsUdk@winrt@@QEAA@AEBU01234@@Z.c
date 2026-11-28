/*
 * XREFs of ??0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z @ 0x1802CF980
 * Callers:
 *     ??$emplace@AEBU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@1@@Z @ 0x1802CF64C (--$emplace@AEBU-$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@.c)
 *     _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator() @ 0x1802CFD08 (_lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator().c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180204140 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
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
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  return this;
}
