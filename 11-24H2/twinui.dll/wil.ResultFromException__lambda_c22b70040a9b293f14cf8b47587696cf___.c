/*
 * XREFs of wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___
 * Callers:
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z
 * Callees:
 *     ??$_Emplace@UViewSizePair@@@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@QEAU21@$$QEAUViewSizePair@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v6[0] = *(_QWORD *)a1[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  v3 = (__int64 *)a1[2];
  v6[1] = *v3;
  try
  {
    std::list<ViewSizePair>::_Emplace<ViewSizePair>(v2 + 152, *(_QWORD *)(v2 + 152), v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
