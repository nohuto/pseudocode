/*
 * XREFs of ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801375C4
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180137494 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801376C0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsLinkToFolder(struct IShellItem *a1, struct IShellItem **a2)
{
  unsigned int v4; // edi
  void *v6; // rcx
  void *v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+2Ch] [rbp-14h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  v8 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 67584LL, &v8) >= 0
    && (v8 & 0x10800) == 0x10800 )
  {
    return 0LL;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0
    && (v9 = 0, (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 0x20000000LL, &v9) >= 0)
    && (v9 & 0x20000000) != 0
    && (v4 = 1, a2) )
  {
    v6 = 0LL;
    *a2 = (struct IShellItem *)v7;
  }
  else
  {
    v6 = v7;
  }
  if ( v6 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
