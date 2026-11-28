/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18002CB54
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18002B370 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18002DC18 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180039B70 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int a3)
{
  bool v6; // r8
  _QWORD *ItemPtr; // rax
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  IUnknown *v13; // rcx
  IUnknown *v15; // rcx
  int IsValuePresent; // eax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v18)(_QWORD, GUID *, IUnknown **); // rbx
  int v19; // eax
  IUnknown *v20; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v22; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v22 = 0LL;
  if ( *(_OWORD *)((char *)this + 104) != 0LL
    || (IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"CurrentFolderAsSelection"),
        v6 = 1,
        !IsValuePresent) )
  {
    v6 = 0;
  }
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v22, v6);
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v8 = (struct _DSA *)*((_QWORD *)this + 18);
  punk = 0LL;
  if ( ItemPtr[1] )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v11 = v10(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( !*((_QWORD *)this + 11) )
        IUnknown_SetSite(punk, (IUnknown *)this + 3);
      v12 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
              punk,
              a2,
              v22);
      if ( !*((_QWORD *)this + 11) )
        IUnknown_SetSite(punk, 0LL);
      v13 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      }
LABEL_11:
      if ( v22 )
        ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
      return v12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v11,
      (int)punk);
    v15 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
    }
    if ( v22 )
      ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
  }
  else
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v18 = **v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v19 = v18(v17, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v12 = v19;
    if ( v19 >= 0 )
    {
      if ( !*((_QWORD *)this + 11) )
        IUnknown_SetSite(punk, (IUnknown *)this + 3);
      v12 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
              punk,
              v22,
              0LL);
      if ( !*((_QWORD *)this + 11) )
        IUnknown_SetSite(punk, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AD,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v19,
      (int)punk);
    v20 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
    }
    if ( v22 )
      ((void (__fastcall *)(struct IShellItemArray *))v22->lpVtbl->Release)(v22);
  }
  return v12;
}
