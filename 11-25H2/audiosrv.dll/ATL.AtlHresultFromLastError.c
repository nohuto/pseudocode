/*
 * XREFs of ?AtlHresultFromLastError@ATL@@YAJXZ
 * Callers:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 *     ?AllocateAndInitializeSecurityDescriptor@CSecurityDesc@ATL@@IEAAXXZ
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?MakeAbsolute@CSecurityDesc@ATL@@QEAAXXZ
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     <none>
 */

signed int ATL::AtlHresultFromLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
