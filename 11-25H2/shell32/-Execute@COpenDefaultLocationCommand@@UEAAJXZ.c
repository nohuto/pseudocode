/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18034AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180168508 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x1801686F0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801D5614 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z @ 0x18034A578 (--$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@File.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1805A945C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805A94F8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  HRESULT NavTarget; // ebx
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int FileExplorerDefaultNavigationTarget; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v14; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v16[6]; // [rsp+F0h] [rbp-10h] BYREF

  psi[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, psi, v3, v4);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v13, psi[0]);
    v6 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    SafeRelease<IViewSettings>(v16);
    if ( v6 )
      (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, v16);
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v14 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget(v8, v7);
    v11 = *((_QWORD *)this + 17);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum Windows::Internal::Shell::FileExplorer::NavigationTarget>(
      &v11,
      &FileExplorerDefaultNavigationTarget);
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v13);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  return (unsigned int)NavTarget;
}
