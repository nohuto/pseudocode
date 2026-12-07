/*
 * XREFs of ??1?$ComPtr@VAgileCallbackArray@AgileRegistrationList@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_AgileRegistrationList::AgileCallbackArray_std::vector_AgileRegistrationList::Item_std::allocator_AgileRegistrationList::Item____&__::_1_::dtor$0
 * Callees:
 *     ??_EAgileCallbackArray@AgileRegistrationList@@UEAAPEAXI@Z
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::WRL::ComPtr<AgileRegistrationList::AgileCallbackArray>::~ComPtr<AgileRegistrationList::AgileCallbackArray>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // edx
  AgileRegistrationList::AgileCallbackArray *(__fastcall *v3)(AgileRegistrationList::AgileCallbackArray *, char); // rax
  void (*v4)(void); // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    do
    {
      v2 = *((_DWORD *)v1 + 11);
    }
    while ( v2 != 0x7FFFFFFF && v2 != _InterlockedCompareExchange(v1 + 11, v2 - 1, v2) );
    if ( v2 == 1 )
    {
      v3 = *(AgileRegistrationList::AgileCallbackArray *(__fastcall **)(AgileRegistrationList::AgileCallbackArray *, char))(*(_QWORD *)v1 + 40LL);
      if ( v3 == AgileRegistrationList::AgileCallbackArray::`vector deleting destructor' )
      {
        AgileRegistrationList::AgileCallbackArray::`vector deleting destructor'(
          (AgileRegistrationList::AgileCallbackArray *)v1,
          1);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64))v3)(
          v1,
          1LL,
          v1,
          0x7FFFFFFFLL);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v4 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
        }
        else
        {
          v4();
        }
      }
    }
  }
}
