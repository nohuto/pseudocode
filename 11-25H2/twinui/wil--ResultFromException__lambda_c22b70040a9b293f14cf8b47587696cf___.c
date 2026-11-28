/*
 * XREFs of wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180178DFC
 * Callers:
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18017A4D0 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Emplace@UViewSizePair@@@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@QEAU21@$$QEAUViewSizePair@@@Z @ 0x180178F50 (--$_Emplace@UViewSizePair@@@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___(__int64 a1)
{
  __int64 *v2; // rax
  wil *v3; // rcx
  __int64 result; // rax
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = **(_QWORD **)(a1 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  v2 = *(__int64 **)(a1 + 16);
  v5[1] = *v2;
  try
  {
    std::list<ViewSizePair>::_Emplace<ViewSizePair>();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
