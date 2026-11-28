/*
 * XREFs of ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801DF268
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E0294 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsForegroundViewOwnedToView(BadgeWindowController *this, struct IUnknown *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, struct IUnknown **); // rdi
  struct IUnknown *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0LL;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  if ( v5(v4, &v10) >= 0 )
  {
    v6 = v10;
    if ( v10 )
    {
      v7 = *(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v10 + 360LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      if ( v7(v6, &v9) >= 0 )
        v3 = (unsigned int)SHIsSameObject(v9, a2) != 0;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v3;
}
