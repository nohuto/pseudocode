/*
 * XREFs of ?GetCommandString@OOPContextMenuWrapper@@UEAAJ_KIPEAIPEADI@Z @ 0x18026CA80
 * Callers:
 *     ?GetCommandString@OOPContextMenuWrapper@@W7EAAJ_KIPEAIPEADI@Z @ 0x18026CB50 (-GetCommandString@OOPContextMenuWrapper@@W7EAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@OOPContextMenuWrapper@@WBA@EAAJ_KIPEAIPEADI@Z @ 0x18026CB60 (-GetCommandString@OOPContextMenuWrapper@@WBA@EAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x180267424 (--$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIContextMenu@@@WRL@Mi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OOPContextMenuWrapper::GetCommandString(
        OOPContextMenuWrapper *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v9 = Microsoft::WRL::AgileRef::As<IContextMenu>((_QWORD *)this + 5, &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v13 + 40LL))(
            v13,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v11 >= 0 )
      v10 = 0;
    else
      v10 = v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v10;
}
