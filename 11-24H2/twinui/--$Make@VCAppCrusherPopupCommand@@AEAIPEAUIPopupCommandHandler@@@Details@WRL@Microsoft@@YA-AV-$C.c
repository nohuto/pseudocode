/*
 * XREFs of ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18014AB60
 * Callers:
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18014B9A0 (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x18013581C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(v6);
    *((_DWORD *)v7 + 4) = v9;
    *v7 = &CAppCrusherPopupCommand::`vftable';
    v7[3] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    v11 = 0LL;
    *a1 = v7;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v11);
  return a1;
}
