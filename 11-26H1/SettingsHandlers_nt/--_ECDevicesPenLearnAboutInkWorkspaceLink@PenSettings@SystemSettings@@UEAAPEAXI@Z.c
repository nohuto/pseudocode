/*
 * XREFs of ??_ECDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801C6CD0 (--1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *__fastcall SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::`vector deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::~CDevicesPenLearnAboutInkWorkspaceLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
