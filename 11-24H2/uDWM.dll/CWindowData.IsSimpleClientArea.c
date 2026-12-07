/*
 * XREFs of ?IsSimpleClientArea@CWindowData@@QEAA_NXZ
 * Callers:
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 */

char __fastcall CWindowData::IsSimpleClientArea(CWindowData *this)
{
  char v1; // di

  v1 = 0;
  if ( (*((_BYTE *)this + 737) & 0x10) == 0
    && (*((_BYTE *)this + 739) & 0x20) == 0
    && !*((_DWORD *)this + 140)
    && (!*((_QWORD *)this + 53)
     || *((_QWORD *)this + 5) == CWindowList::GetShellWindowForDesktop(
                                   *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                   *((_QWORD *)this + 17))) )
  {
    return 1;
  }
  return v1;
}
