/*
 * XREFs of ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803055B0
 * Callers:
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803055F0 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800951C0 (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180316124 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AriaTenant::~AriaTenant(Microsoft::Diagnostics::AriaTenant *this)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((_QWORD *)this + 76);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::AriaTenant *)((char *)this + 128));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
