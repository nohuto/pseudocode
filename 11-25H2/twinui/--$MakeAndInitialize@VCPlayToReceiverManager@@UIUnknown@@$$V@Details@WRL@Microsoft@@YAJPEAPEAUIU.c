/*
 * XREFs of ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B4CD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2D60 (-CreateInstance@-$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4D70 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1802C29E8 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToReceiverManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CPlayToReceiverManager *v4; // rbx
  __int64 (__fastcall *v5)(CPlayToReceiverManager *, GUID *, _QWORD *); // rax
  unsigned int v6; // eax
  unsigned int v7; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPlayToReceiverManager::CPlayToReceiverManager((CPlayToReceiverManager *)v2);
    v5 = **(__int64 (__fastcall ***)(CPlayToReceiverManager *, GUID *, _QWORD *))v4;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>> )
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>>(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    else
      v6 = v5(v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = v6;
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v4 + 16LL))(v4);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v8);
    return 2147942414LL;
  }
}
