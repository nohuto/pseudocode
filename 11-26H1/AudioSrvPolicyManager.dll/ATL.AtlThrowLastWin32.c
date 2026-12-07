/*
 * XREFs of ?AtlThrowLastWin32@ATL@@YAXXZ
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?GetLength@CAcl@ATL@@QEBAIXZ
 *     ?MakeAbsolute@CSecurityDesc@ATL@@QEAAXXZ
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __noreturn ATL::AtlThrowLastWin32(void)
{
  signed __int32 LastError; // eax

  LastError = GetLastError();
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  ATL::AtlThrowImpl(LastError);
}
