/*
 * XREFs of ??0CSyncStatusHandler@@QEAA@XZ @ 0x18013D5E8
 * Callers:
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x18013D4A0 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180020D78 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@U.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180020DB0 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::CSyncStatusHandler(CSyncStatusHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  void (*v3)(void); // rax
  CSyncStatusHandler *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::`vftable'{for `IPropertyStore'};
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v3();
  }
  *(_QWORD *)this = &CSyncStatusHandler::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CSyncStatusHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 40) = 0;
  return result;
}
