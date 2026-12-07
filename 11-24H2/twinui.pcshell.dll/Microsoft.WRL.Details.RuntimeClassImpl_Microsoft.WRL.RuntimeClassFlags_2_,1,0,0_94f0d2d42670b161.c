/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObjectArray@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??$Make@VAgileCallbackArray@AgileRegistrationList@@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAgileCallbackArray@AgileRegistrationList@@@12@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObjectArray@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 * Callees:
 *     ??_EAgileCallbackArray@AgileRegistrationList@@UEAAPEAXI@Z
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObjectArray,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx
  AgileRegistrationList::AgileCallbackArray *(__fastcall *v5)(AgileRegistrationList::AgileCallbackArray *, char); // rax
  __int64 (*v6)(); // rax

  v1 = 0x7FFFFFFFLL;
  do
  {
    v2 = *((unsigned int *)a1 + 11);
  }
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 11, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
    {
      v5 = *(AgileRegistrationList::AgileCallbackArray *(__fastcall **)(AgileRegistrationList::AgileCallbackArray *, char))(*(_QWORD *)a1 + 40LL);
      if ( v5 == AgileRegistrationList::AgileCallbackArray::`vector deleting destructor' )
      {
        AgileRegistrationList::AgileCallbackArray::`vector deleting destructor'(
          (AgileRegistrationList::AgileCallbackArray *)a1,
          1);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64, __int64))v5)(a1, 1LL, v2, 0x7FFFFFFFLL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v6 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v6 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
      }
      else
      {
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *, __int64 (*)(), __int64, __int64))v6)(
          Microsoft::WRL::Details::ModuleBase::module_,
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount,
          v2,
          v1);
      }
    }
  }
  return v3;
}
