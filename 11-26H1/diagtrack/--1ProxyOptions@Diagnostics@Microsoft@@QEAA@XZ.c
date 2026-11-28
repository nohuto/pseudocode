/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011D83C
 * Callers:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18011D2A0 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??1HttpSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F140 (--1HttpSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1803135EC (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x180371896 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x1803718A8 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 *     __lambda_1e3972abfebc094de8eb5380aac5aab5_::operator()_::_1_::dtor$0 @ 0x180389B85 (__lambda_1e3972abfebc094de8eb5380aac5aab5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(Microsoft::Diagnostics::ProxyOptions *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this);
}
