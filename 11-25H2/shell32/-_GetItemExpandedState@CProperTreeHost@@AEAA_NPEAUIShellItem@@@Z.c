/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180139CE8
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800C5880 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180139BA0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x18036FE40 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800C6A20 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v4; // rbx
  char v5; // r14
  unsigned int i; // r12d
  __int64 v7; // rsi
  int (__fastcall *v8)(__int64, _QWORD, GUID *, IShellItem **); // rdi
  IShellItem *v9; // rcx
  bool v10; // zf
  struct IShellItem *v12; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+44h] [rbp-2Ch] BYREF
  int v16; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT ppropvar; // [rsp+50h] [rbp-20h] BYREF

  v4 = a2;
  v12 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  v5 = 0;
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 62) + 24LL))(*((_QWORD *)this + 62), &v14) >= 0 )
  {
    for ( i = 0; v4 && i < v14; ++i )
    {
      psi = 0LL;
      v7 = *((_QWORD *)this + 62);
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
      if ( v8(v7, i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0 )
      {
        v15 = 0;
        if ( !((unsigned int (__fastcall *)(IShellItem *, struct IShellItem *, __int64, int *))psi->lpVtbl->Compare)(
                psi,
                a2,
                0x10000000LL,
                &v15) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          ppropvar.vt = 0;
          if ( SHGetTemporaryPropertyForItem(psi, &propkey, &ppropvar) < 0
            || ppropvar.vt != 11
            || (v5 = 1, ppropvar.iVal != -1) )
          {
            v5 = 0;
          }
          PropVariantClear(&ppropvar);
          v4 = v12;
        }
      }
      v9 = psi;
      if ( psi )
      {
        psi = 0LL;
        ((void (__fastcall *)(IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  v16 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, int *))(**((_QWORD **)this + 65) + 56LL))(
          *((_QWORD *)this + 65),
          a2,
          0x10000000LL,
          &v16) )
  {
    if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() || (v10 = v5 == 0, v5 = 1, v10) )
      v5 = 0;
  }
  if ( v4 )
  {
    ppropvar.vt = 11;
    ppropvar.iVal = 0;
    SHSetTemporaryPropertyForItem(v4, &propkey, &ppropvar);
    (*(void (__fastcall **)(_QWORD, IShellItem *))(**((_QWORD **)this + 62) + 40LL))(*((_QWORD *)this + 62), v4);
    ((void (__fastcall *)(IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v5;
}
