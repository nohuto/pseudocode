/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?Release@CShellUrl@@UEAAKXZ
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  ITEMIDLIST *v2; // rcx
  ITEMIDLIST *v3; // rcx
  CShellUrl *v4; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IViewSettings>((IUnknown *)this + 8);
  SafeRelease<IViewSettings>((IUnknown *)this + 9);
  v2 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 10, 0LL);
  if ( v2 )
  {
    ILFree(v2);
  }
  v3 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 11, 0LL);
  if ( v3 )
  {
    ILFree(v3);
  }
  v4 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v4 )
  {
    CShellUrl::Release(v4);
  }
  SafeRelease<IViewSettings>((IUnknown *)this + 81);
}
