/*
 * XREFs of ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017CFE8
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180031610 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Emplace@UViewSizeConstraintsPair@@@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@QEAU21@$$QEAUViewSizeConstraintsPair@@@Z @ 0x1801799A0 (--$_Emplace@UViewSizeConstraintsPair@@@-$list@UViewSizeConstraintsPair@@V-$allocator@UViewSizeCo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetViewSizeConstraints(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  const char *v7; // r9
  struct IUnknown *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+2Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (__int64 *)(a1 + 184);
  v6 = *(__int64 **)(a1 + 184);
  while ( 1 )
  {
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)*v5 )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
    {
      *((_DWORD *)v6 + 6) = a3;
      return 0LL;
    }
  }
  v9 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
  try
  {
    v10 = a3;
    v11 = 0;
    std::list<ViewSizeConstraintsPair>::_Emplace<ViewSizeConstraintsPair>((__int64)v5, *v5, &v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x158,
                           (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v7);
  }
  return 0LL;
}
