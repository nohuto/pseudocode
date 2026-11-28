/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1805325E4
 * Callers:
 *     SHGetTargetFolderIDList @ 0x1800ADE4C (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  bool v2; // di
  int v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5[2]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, v5, 0LL) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5[0] + 24LL))(v5[0], &v4) >= 0 )
      v2 = (v4 & 1) != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  return v2;
}
