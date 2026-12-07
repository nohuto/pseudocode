/*
 * XREFs of ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalWindowExperienceManager::_UnRegisterForHookService(ModalWindowExperienceManager *this)
{
  unsigned int v2; // edi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  wil::EnterCriticalSection(&v4, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
  v2 = *((_DWORD *)this + 68);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v3, (__int64 *)this + 41);
  *((_DWORD *)this + 68) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v4);
  if ( v3 && v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v3);
}
