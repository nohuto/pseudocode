/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@12@@Z @ 0x1800CC5E8
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800CC520 (--$CreateClassFactory@V-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsof.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180083390 (--0-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<DataPersistence::CDataPersistence,0>,Microsoft::WRL::SimpleClassFactory<DataPersistence::CDataPersistence,0>,>(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = Microsoft::WRL::SimpleClassFactory<DataPersistence::CDataPersistence,0>::SimpleClassFactory<DataPersistence::CDataPersistence,0>((__int64)v2);
  v6 = 0LL;
  v5 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v5;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    *a1 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v6);
  return 0LL;
}
