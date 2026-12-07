/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z
 * Callers:
 *     CNewMenu_CreateInstance
 * Callees:
 *     ??0CNewMenu@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(volatile int **a1)
{
  volatile int *v2; // rax
  volatile int *v4; // rbx
  volatile int *v5; // rdx
  int v6; // edi
  volatile int *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (volatile int *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = (volatile int *)CNewMenu::CNewMenu((CNewMenu *)v2);
  v7 = v4;
  v8 = 0LL;
  v6 = CNewMenu::RuntimeClassInitialize((wil::details **)v4);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v7);
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v8);
    return (unsigned int)v6;
  }
  else
  {
    if ( v4 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 13), v5);
    }
    *a1 = v4;
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release(
        (__int64)v4,
        v5);
    }
    return 0LL;
  }
}
