/*
 * XREFs of HDXA_DeleteAll @ 0x18004E2F0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_Destroy @ 0x18004E2C8 (HDXA_Destroy.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x18004E394 (DSA_DeleteAllItems.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004EC10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18040EFE0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v4; // rsi
  void (*Release)(void); // rax

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite(*ItemPtr, 0LL);
        Release = (void (*)(void))(*v4)->lpVtbl->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release();
        }
        else if ( (char *)Release == (char *)ATL::CComObject<CTaskbandPin>::Release )
        {
          ATL::CComObject<CTaskbandPin>::Release();
        }
        else
        {
          Release();
        }
      }
    }
    DSA_DeleteAllItems(hdsa);
  }
}
