/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180133C98
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::SettingsEndpoint *__fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  *((_BYTE *)this + 2) = *((_BYTE *)a2 + 2);
  *((_BYTE *)this + 3) = *((_BYTE *)a2 + 3);
  *((_BYTE *)this + 4) = *((_BYTE *)a2 + 4);
  *((_BYTE *)this + 5) = *((_BYTE *)a2 + 5);
  *((_WORD *)this + 3) = *((_WORD *)a2 + 3);
  *((_WORD *)this + 4) = *((_WORD *)a2 + 4);
  *((_WORD *)this + 5) = *((_WORD *)a2 + 5);
  *((_WORD *)this + 6) = *((_WORD *)a2 + 6);
  *((_WORD *)this + 7) = *((_WORD *)a2 + 7);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 40, (__int64)a2 + 40);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 72, (__int64)a2 + 72);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 104, (__int64)a2 + 104);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 136, (__int64)a2 + 136);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 168, (__int64)a2 + 168);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 200, (__int64)a2 + 200);
  return this;
}
