/*
 * XREFs of ??1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD970
 * Callers:
 *     ??R?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@Diagnostics@Microsoft@@@Z @ 0x1802BDC10 (--R-$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@D.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180155FA0 (--1-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$_.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A228 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ReentrancyMonitor::~ReentrancyMonitor(
        Microsoft::Diagnostics::ReentrancyMonitor *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>((__int64)this + 320);
  `eh vector destructor iterator'(
    (char *)this + 240,
    16LL,
    5LL,
    (void (__fastcall *)(char *))Microsoft::Diagnostics::ReentrancyInfo::~ReentrancyInfo);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ReentrancyMonitor *)((char *)this + 56),
    v2,
    v3,
    v4);
  _Mtx_destroy_in_situ(this);
}
