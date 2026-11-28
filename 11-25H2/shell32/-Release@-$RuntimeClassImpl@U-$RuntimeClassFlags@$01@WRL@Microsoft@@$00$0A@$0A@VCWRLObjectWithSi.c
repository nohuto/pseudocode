/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004EC10
 * Callers:
 *     HDXA_DeleteAll @ 0x18004E2F0 (HDXA_DeleteAll.c)
 *     CNewMenu_CreateInstance @ 0x18004EAF0 (CNewMenu_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x18004EBE0 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18004EC7C (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1804E95F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1804E95F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1804E9600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1804E9600.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1804E9610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1804E9610.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800210E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18004EDD0 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CNewMenu *v3; // r10
  void *(__fastcall *v4)(CNewMenu *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 52), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CNewMenu *__hidden, unsigned int))(*(_QWORD *)v3 + 40LL);
      v5 = v2 + 1;
      if ( v4 == CNewMenu::`vector deleting destructor' )
        CNewMenu::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
