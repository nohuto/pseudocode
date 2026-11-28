/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@12@@Z @ 0x180083DFC
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180083D10 (--$CreateClassFactory@V-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@@Details@.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180083FBC (--0-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSyncIAMEventHandler,0>,Microsoft::WRL::SimpleClassFactory<CSyncIAMEventHandler,0>,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = Microsoft::WRL::SimpleClassFactory<CSyncIAMEventHandler,0>::SimpleClassFactory<CSyncIAMEventHandler,0>(v2);
    v4 = v3;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    else
    {
      *a1 = 0LL;
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v6);
    return 2147942414LL;
  }
}
