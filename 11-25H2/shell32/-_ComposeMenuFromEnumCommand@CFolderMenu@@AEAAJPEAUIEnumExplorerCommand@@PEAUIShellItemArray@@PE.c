/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180454B70
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180453F00 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804550B8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019763C (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x180454364 (-ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804550B8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  struct IShellItemArray *v9; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HKEY *, unsigned __int16 **); // rdi
  HKEY v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-B1h]
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-61h] BYREF
  int v22; // [rsp+78h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+7Ch] [rbp-55h] BYREF
  int v24; // [rsp+80h] [rbp-51h] BYREF
  __int64 v25; // [rsp+88h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-41h] BYREF
  int v27; // [rsp+98h] [rbp-39h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int16 *v29; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-21h]
  __int64 v31; // [rsp+B8h] [rbp-19h]

  v9 = a3;
  v23 = a7;
  v27 = 0;
  v21 = 0LL;
  v22 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, _QWORD))a2->lpVtbl->Next)(a2, 1LL, &v21);
    v13 = v23;
    if ( v12 || v23 > a6 )
      break;
    v22 &= 3u;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v24 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v24) >= 0 && (v24 & 0x4000) != 0 )
      {
        v25 = 0LL;
        v14 = **v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        if ( v14(v21, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v25) >= 0 )
        {
          hKey = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          v15 = v25;
          v16 = *(int (__fastcall **)(__int64, HKEY *, unsigned __int16 **))(*(_QWORD *)v25 + 32LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
          v30 = -1LL;
          v31 = -1LL;
          if ( v16(v15, &hKey, &v29) >= 0 && ShouldDisableAppHostedViewSubCommand((char *)v29) )
            v22 |= 8u;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
          v17 = hKey;
          hKey = 0LL;
          if ( v17 )
            RegCloseKey(v17);
          v9 = a3;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
    }
    LODWORD(v19) = a5;
    CFolderMenu::_InsertCommandToMenu(this, v21, v9, a4, v19, a6, v23, &v27, &v22, 1, &v23);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v21)[2])(v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v22 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4);
    v13 = v23;
  }
  *a8 = v13;
  return 0LL;
}
