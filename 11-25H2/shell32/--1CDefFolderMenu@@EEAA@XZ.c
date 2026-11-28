/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254
 * Callers:
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18004BE00 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004D200 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     HDXA_Destroy @ 0x18004E2C8 (HDXA_Destroy.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18004E45C (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  __int64 i; // rdi
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    CSafeServiceSite::Release(*((CSafeServiceSite **)this + 32));
  }
  v3 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
      *((_QWORD *)this + 15),
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 20),
      0LL,
      4,
      *((unsigned int *)this + 44),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 16LL))(*((_QWORD *)this + 15));
  }
  HDXA_Destroy(*((HDSA *)this + 25));
  DSA_Destroy(*((HDSA *)this + 26));
  DSA_Destroy(*((HDSA *)this + 27));
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  SafeRelease<IViewSettings>((__int64 *)this + 16);
  SafeRelease<IViewSettings>((__int64 *)this + 17);
  SafeRelease<IViewSettings>((__int64 *)this + 31);
  SafeRelease<IViewSettings>((__int64 *)this + 170);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 66); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 34));
  FreeIDListArrayChild(*((_QWORD *)this + 29), *((unsigned int *)this + 60));
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 29) = 0LL;
  v5 = (void *)*((_QWORD *)this + 165);
  if ( v5 )
    DeleteObject(v5);
  v6 = (void *)*((_QWORD *)this + 166);
  if ( v6 )
    DeleteObject(v6);
  ILFree(*((LPITEMIDLIST *)this + 28));
  CCoArrayOfStrings::~CCoArrayOfStrings((CDefFolderMenu *)((char *)this + 1368));
  `eh vector destructor iterator'(
    (char *)this + 784,
    8uLL,
    0x40uLL,
    (void (*)(void *))wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
