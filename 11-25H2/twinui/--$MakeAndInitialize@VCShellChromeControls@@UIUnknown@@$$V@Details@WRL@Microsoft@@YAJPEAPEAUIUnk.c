/*
 * XREFs of ??$MakeAndInitialize@VCShellChromeControls@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180061120
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800610A0 (-CreateInstance@-$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??0CShellChromeControls@@QEAA@XZ @ 0x180060800 (--0CShellChromeControls@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellChromeControls,IUnknown,>(_QWORD *a1)
{
  CShellChromeControls *v2; // rax
  CShellChromeControls *v4; // rax
  CShellChromeControls *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CShellChromeControls *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CShellChromeControls *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = CShellChromeControls::CShellChromeControls(v2);
  v9 = 0LL;
  v5 = v4;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CShellChromeControls *)((char *)v4 + 40),
         &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
    if ( v5 )
      (*(void (__fastcall **)(CShellChromeControls *))(*(_QWORD *)v5 + 16LL))(v5);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v9);
  }
  else
  {
    v7 = (**(__int64 (__fastcall ***)(CShellChromeControls *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CShellChromeControls *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v7;
}
