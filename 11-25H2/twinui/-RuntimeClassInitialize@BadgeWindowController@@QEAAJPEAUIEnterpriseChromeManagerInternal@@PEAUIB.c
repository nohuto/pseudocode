/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x1801E01D0
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x1801DDCEC (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E24CC (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::RuntimeClassInitialize(
        BadgeWindowController *this,
        struct IEnterpriseChromeManagerInternal *a2,
        struct IBadgeWindow *a3)
{
  const struct _GUID *v6; // rcx
  int Instance; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IBadgeWindow *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IBadgeWindow **)this + 3) != a3 )
  {
    v11 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    v11 = (struct IBadgeWindow *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  if ( *((struct IEnterpriseChromeManagerInternal **)this + 4) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEnterpriseChromeManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = (struct IBadgeWindow *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Instance = BadgeWindowPositionCache_CreateInstance(v6, (void **)this + 6);
  v8 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)Instance);
  return v8;
}
