/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F730
 * Callers:
 *     CSyncStatusHandler_CreateInstance @ 0x18013D410 (CSyncStatusHandler_CreateInstance.c)
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x18013D4A0 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18059E2B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPr_ea_18059E2B0.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800210D0 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800210E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x18013BAD0 (--_GCSyncStatusHandler@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CSyncStatusHandler *v3; // r10
  void (*v4)(void); // rax
  void *(__fastcall *v6)(CSyncStatusHandler *__hidden, unsigned int); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v6 = *(void *(__fastcall **)(CSyncStatusHandler *__hidden, unsigned int))(*(_QWORD *)v3 + 64LL);
      if ( v6 == CSyncStatusHandler::`scalar deleting destructor' )
        CSyncStatusHandler::`scalar deleting destructor'(v3, 1u);
      else
        v6(v3, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v4();
    }
  }
  return v2;
}
