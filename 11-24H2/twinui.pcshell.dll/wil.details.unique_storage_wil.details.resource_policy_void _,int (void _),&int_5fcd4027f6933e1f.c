/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AHPEAX@Z$1?UnregisterWaitUntilOOBECompleted@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 * Callers:
 *     ?HandleOobeCompleted@SystemEnvironmentObserver@KeyboardHosting@@CAXPEAX@Z
 *     ?Register@SystemEnvironmentObserver@KeyboardHosting@@QEAAJXZ
 *     ?Unregister@SystemEnvironmentObserver@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        struct IInspectable *a1,
        __int64 a2)
{
  struct IInspectableVtbl *lpVtbl; // [rsp+30h] [rbp+8h] BYREF
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  if ( a1->lpVtbl )
  {
    lpVtbl = a1->lpVtbl;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    v5 = UnregisterWaitUntilOOBECompleted;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v5, &lpVtbl);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  a1->lpVtbl = (struct IInspectableVtbl *)a2;
}
