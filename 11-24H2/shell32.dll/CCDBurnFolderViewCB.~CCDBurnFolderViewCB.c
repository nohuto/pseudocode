/*
 * XREFs of ??1CCDBurnFolderViewCB@@EEAA@XZ
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z
 * Callees:
 *     ??1CMergedFolderViewCB@@MEAA@XZ
 *     ?Release@CMergedFolder@@UEAAKXZ
 */

void __fastcall CCDBurnFolderViewCB::~CCDBurnFolderViewCB(CCDBurnFolderViewCB *this)
{
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  CMergedFolder::Release(*((CMergedFolder **)this + 12));
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
}
