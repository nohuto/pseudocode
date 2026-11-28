/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180188530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180188770 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180225DC0 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v6; // r12
  int LocationItem; // edi
  int v12; // r15d
  bool v13; // di
  int MenuPosFromID; // eax
  UINT v15; // edx
  struct IShellItem2 *v16; // rcx
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem2 *v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v23[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a4;
  v19 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 3) + 48LL))(
         *((_QWORD *)this + 3),
         67584LL,
         &v19) >= 0
    && (v19 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v18 = 0LL;
  v17 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  LocationItem = COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)((char *)this - 16), 0, &v18, &v17);
  if ( LocationItem >= 0 )
  {
    v22 = 0;
    v12 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, int *))v18->lpVtbl->GetAttributes)(
            v18,
            0x20000000LL,
            &v22);
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 16), a6) )
    {
      v13 = v17;
      if ( !v17 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) >= 0 )
        {
          v23[0] = 0;
          v20 = 0;
          if ( (*(int (__fastcall **)(void *, _DWORD *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v23, &v20) >= 0 )
          {
            MenuPosFromID = GetMenuPosFromID(a2, v20 - 1);
            if ( MenuPosFromID != -1 )
              a3 = MenuPosFromID;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      LoadStringW(g_hinst, v12 != 0 ? 1033 : 1040, Buffer, 128);
      if ( !v13 )
      {
        v15 = a3++;
        InsertMenuW(a2, v15, 0xC00u, 0LL, 0LL);
      }
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    v16 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      ((void (__fastcall *)(struct IShellItem2 *))v16->lpVtbl->Release)(v16);
    }
    return 1LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return (unsigned int)LocationItem;
  }
}
