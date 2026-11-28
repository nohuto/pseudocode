/*
 * XREFs of ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18026B530
 * Callers:
 *     ?QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z @ 0x18026B640 (-QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z @ 0x18026B650 (-QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x180263D44 (--$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIContextMenu@@@WRL@Mi.c)
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z @ 0x18026CEE4 (-StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OOPContextMenuWrapper::QueryContextMenu(
        OOPContextMenuWrapper *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edi
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  v10 = Microsoft::WRL::AgileRef::As<IContextMenu>((_QWORD *)this + 5, &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 531LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v16 + 24LL))(
          v16,
          a2,
          a3,
          a4,
          a5,
          a6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 535LL;
    goto LABEL_5;
  }
  v13 = OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls(this, a2, a4, a5);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x218,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v13);
    v11 = v14;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v11;
}
