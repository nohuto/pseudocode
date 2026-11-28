/*
 * XREFs of ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x18003A1B4
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800382D0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18013DF00 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x18014ED18 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IsIgnorable(WorkspaceData *this)
{
  bool result; // al

  if ( *((_QWORD *)this + 9) )
    return 0;
  result = 1;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    return 0;
  return result;
}
