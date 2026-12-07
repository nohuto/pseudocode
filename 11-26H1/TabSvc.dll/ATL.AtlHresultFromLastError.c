/*
 * XREFs of ?AtlHresultFromLastError@ATL@@YAJXZ
 * Callers:
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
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
