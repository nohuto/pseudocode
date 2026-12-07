/*
 * XREFs of ??1CMulticastSessionManager@@UEAA@XZ
 * Callers:
 *     ??_ECMulticastSessionManager@@UEAAPEAXI@Z
 * Callees:
 *     ?clear@?$forward_list@V?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 */

void __fastcall CMulticastSessionManager::~CMulticastSessionManager(CMulticastSessionManager *this)
{
  std::forward_list<wil::com_ptr_t<IMulticastProvider,wil::err_returncode_policy>>::clear((_QWORD **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
