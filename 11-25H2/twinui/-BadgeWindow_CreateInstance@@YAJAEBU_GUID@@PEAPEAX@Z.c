/*
 * XREFs of ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DBD5C
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801DB5B0 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x1801DB97C (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindow_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BadgeWindow *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 754LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  v3 = (**(__int64 (__fastcall ***)(BadgeWindow *, GUID *, void **))v8)(
         v8,
         &GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2,
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 755LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v4;
}
