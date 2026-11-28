/*
 * XREFs of ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E5FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E5E0C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AriaTenant::Enable(Microsoft::Diagnostics::AriaTenant *this, int a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx

  v6 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 11) = a3;
  Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  (*(void (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 56LL))(this);
  _Mtx_unlock(v6);
}
