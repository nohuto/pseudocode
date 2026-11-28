/*
 * XREFs of ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x18036FF38
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180136284 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x18036FA08 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801376C0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ProperTreeHostInternal::AreNavPaneItemsEquivalent(
        ProperTreeHostInternal *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  int v3; // ebx
  int v6; // eax
  bool v7; // di
  int v9; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v3 = (int)a3;
  v9 = 0;
  v6 = (*(__int64 (__fastcall **)(ProperTreeHostInternal *, struct IShellItem *, __int64, int *))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         0x10000000LL,
         &v9);
  v7 = v6 == 0;
  if ( v3 )
  {
    if ( v6 )
    {
      v11 = 0;
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
              a2,
              0x10000LL,
              &v11) )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( (int)SHGetTargetItem(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
          v7 = (*(unsigned int (__fastcall **)(ProperTreeHostInternal *, void *, __int64, int *))(*(_QWORD *)this + 56LL))(
                 this,
                 v10,
                 0x10000000LL,
                 &v9) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  return v7;
}
