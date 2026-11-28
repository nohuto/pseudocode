/*
 * XREFs of ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18017CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Emplace@UViewSizePair@@@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@QEAU21@$$QEAUViewSizePair@@@Z @ 0x1801798E0 (--$_Emplace@UViewSizePair@@@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetSizePreference(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE a3)
{
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  const char *v7; // r9
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (__int64 *)((char *)this + 80);
  v6 = (__int64 *)*((_QWORD *)this + 10);
  while ( 1 )
  {
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)*v5 )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
    {
      v6[3] = (__int64)a3;
      return 0LL;
    }
  }
  v9[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
  try
  {
    v9[1] = (__int64)a3;
    std::list<ViewSizePair>::_Emplace<ViewSizePair>((__int64)v5, *v5, v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v7);
  }
  return 0LL;
}
