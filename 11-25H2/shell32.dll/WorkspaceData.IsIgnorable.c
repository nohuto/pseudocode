/*
 * XREFs of ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IsIgnorable(WorkspaceData *this)
{
  bool result; // al

  if ( *((_QWORD *)this + 9) )
  {
    return 0;
  }
  result = 1;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
  {
    return 0;
  }
  return result;
}
