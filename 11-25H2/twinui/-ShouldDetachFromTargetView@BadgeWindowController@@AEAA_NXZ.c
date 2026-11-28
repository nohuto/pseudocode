/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E0430
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DF3B0 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801DFF80 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801E0038 (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E1140 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801DF320 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  _QWORD *v2; // r12
  _RTL_CRITICAL_SECTION *v3; // rsi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, struct IApplicationView **); // rbx
  char v6; // r14
  struct IApplicationView *v7; // rdi
  int (__fastcall *v8)(struct IApplicationView *, struct IApplicationView **); // rbx
  char v9; // bl
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+90h] [rbp+40h] BYREF
  struct IApplicationView *v17; // [rsp+98h] [rbp+48h] BYREF
  struct IApplicationView *v18; // [rsp+A0h] [rbp+50h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0;
  v2 = (_QWORD *)((char *)this + 400);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  if ( *((_BYTE *)this + 40)
    || !*v2
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3))
    || (v4 = *((_QWORD *)this + 4),
        v5 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v4 + 24LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17),
        v5(v4, &v17) < 0) )
  {
    if ( v3 )
      LeaveCriticalSection(v3);
    v6 = 0;
  }
  else
  {
    v6 = 1;
    if ( v17 )
    {
      if ( BadgeWindowController::IsTargetView(this, (struct IUnknown *)v17)
        || ((v7 = v17,
             v18 = 0LL,
             v8 = *(int (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)v17 + 360LL),
             Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18),
             v8(v7, &v18) < 0)
         || !BadgeWindowController::IsTargetView(this, (struct IUnknown *)v18)
          ? (v9 = 0)
          : (v9 = 1),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18),
            v9) )
      {
        v10 = *v2;
        v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 376LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        if ( v11(v10, &v13) >= 0
          && v13
          && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 384LL))(*v2, &v16) >= 0
          && v16 )
        {
          v6 = 0;
        }
      }
    }
    if ( v3 )
      LeaveCriticalSection(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v6;
}
