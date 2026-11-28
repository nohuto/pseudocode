/*
 * XREFs of ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18020DFB8
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802DC16C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180204B5C (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall InvokeContextMenuWithTipTest(
        __int64 **a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  __int64 *v10; // rdi
  int (__fastcall *v11)(__int64 *, GUID *, __int64 **); // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int128 v18; // [rsp+40h] [rbp-39h] BYREF
  __int128 v19; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&v18 = a6;
  v21 = 0LL;
  v10 = *a1;
  v11 = *(int (__fastcall **)(__int64 *, GUID *, __int64 **))**a1;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v21);
  if ( v11(v10, &GUID_5a8e3042_b975_46b6_b839_50baafe40541, &v21) < 0 )
  {
    v15 = *a1;
    v16 = **a1;
    v19 = *a4;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *))(v16 + 40))(v15, a2, a3, &v19);
    v17 = (__int64)v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return 0;
  }
  else
  {
    v12 = *v21;
    v18 = *(_OWORD *)v18;
    v20 = *a5;
    v19 = *a4;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *, __int128 *, __int128 *))(v12 + 24))(
      v21,
      a2,
      a3,
      &v19,
      &v20,
      &v18);
    v13 = (__int64)v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 1;
  }
}
