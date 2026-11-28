/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DA4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DA554 (--$_Free_non_head@V-$allocator@U-$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@-$_List_.c)
 */

__int64 __fastcall CompactOverlayPositioner::UnsubscribeFromServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    v3,
    *((_QWORD *)this + 18));
  **((_QWORD **)this + 18) = *((_QWORD *)this + 18);
  *(_QWORD *)(*((_QWORD *)this + 18) + 8LL) = *((_QWORD *)this + 18);
  *((_QWORD *)this + 19) = 0LL;
  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    v4,
    *((_QWORD *)this + 20));
  **((_QWORD **)this + 20) = *((_QWORD *)this + 20);
  *(_QWORD *)(*((_QWORD *)this + 20) + 8LL) = *((_QWORD *)this + 20);
  *((_QWORD *)this + 21) = 0LL;
  return 0LL;
}
