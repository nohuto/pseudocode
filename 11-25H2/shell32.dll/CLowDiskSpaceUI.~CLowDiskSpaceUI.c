/*
 * XREFs of ??1CLowDiskSpaceUI@@AEAA@XZ
 * Callers:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CLowDiskSpaceUI::~CLowDiskSpaceUI(CLowDiskSpaceUI *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    CloseHandle(v1);
  }
}
