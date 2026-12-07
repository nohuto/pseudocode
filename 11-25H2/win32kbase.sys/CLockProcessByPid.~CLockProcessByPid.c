/*
 * XREFs of ??1CLockProcessByPid@@QEAA@XZ
 * Callers:
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     _RegisterLogonProcess
 *     DestroyProcessInfo
 *     NtMITSetInputDelegationMode
 *     NtUserCheckProcessSession
 *     NtUserSetProcessLaunchForegroundPolicy
 * Callees:
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall CLockProcessByPid::~CLockProcessByPid(CLockProcessByPid *this)
{
  if ( *((_QWORD *)this + 3) )
  {
    if ( (*((_DWORD *)this + 5) & 8) != 0 )
    {
      *((_QWORD *)PtiCurrent() + 48) = *((_QWORD *)this + 6);
    }
    CLockProcessByPid::_Cleanup((PVOID *)this);
  }
}
