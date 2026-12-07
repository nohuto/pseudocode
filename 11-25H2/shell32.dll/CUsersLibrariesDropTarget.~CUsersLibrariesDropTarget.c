/*
 * XREFs of ??1CUsersLibrariesDropTarget@@EEAA@XZ
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??1CIDLDropTarget@@MEAA@XZ
 *     ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ
 */

void __fastcall CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(CUsersLibrariesDropTarget *this)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  CUsersLibrariesDropTarget::_Reset(this);
  CIDLDropTarget::~CIDLDropTarget(this);
}
