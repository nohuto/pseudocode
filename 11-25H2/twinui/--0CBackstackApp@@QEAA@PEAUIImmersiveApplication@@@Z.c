/*
 * XREFs of ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800FFD58
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800D6C2C (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CBackstackApp *__fastcall CBackstackApp::CBackstackApp(CBackstackApp *this, struct IImmersiveApplication *a2)
{
  CBackstackApp *result; // rax

  *(_QWORD *)this = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBackstackApp>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CBackstackApp::`vftable';
  *((_QWORD *)this + 2) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *((_BYTE *)this + 32) = 0;
  result = this;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return result;
}
