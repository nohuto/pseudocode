/*
 * XREFs of ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x1803F3168
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1803F31E0 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180123900 (-Release@CMergedFolder@@UEAAKXZ.c)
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
