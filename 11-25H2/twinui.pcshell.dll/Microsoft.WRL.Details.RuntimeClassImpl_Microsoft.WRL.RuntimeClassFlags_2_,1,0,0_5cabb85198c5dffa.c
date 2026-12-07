/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPositionAndSizeOptionsProvider@KeyboardHosting@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?InternalRelease@?$ComPtr@VPositionAndSizeOptionsProvider@KeyboardHosting@@@WRL@Microsoft@@IEAAKXZ
 * Callees:
 *     ??_ECEnumerateEntries@@UEAAPEAXI@Z
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KeyboardHosting::IPositionAndSizeOptionsProvider>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CEnumerateEntries *v3; // r9
  CEnumerateEntries *(__fastcall *v4)(CEnumerateEntries *, char); // rax
  void (*v5)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(CEnumerateEntries *(__fastcall **)(CEnumerateEntries *, char))(*(_QWORD *)v3 + 32LL);
      if ( v4 == CEnumerateEntries::`vector deleting destructor' )
      {
        CEnumerateEntries::`vector deleting destructor'(v3, v2 + 1);
      }
      else
      {
        v4(v3, v2 + 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
      }
      else
      {
        v5();
      }
    }
  }
  return v2;
}
