/*
 * XREFs of ViErrorFinishReport
 * Callers:
 *     VerifierNtCreateFile
 *     VerifierNtReadFile
 *     VerifierNtWriteFile
 *     VfErrorReport7
 *     VfErrorReport8
 *     VfIoDeleteDevice
 *     VfIoDetachDevice
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyNewIrp
 * Callees:
 *     CarReportRuleViolationFromNt
 *     DbgPrompt
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 *     ViErrorIsBreakDisabled
 */

__int64 __fastcall ViErrorFinishReport(int a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rdi
  __int64 result; // rax
  unsigned int v9; // ebx
  int v10; // eax
  CHAR Response[2]; // [rsp+40h] [rbp-18h] BYREF

  v4 = a1;
  VfUtilDbgPrint((int)"************************************************************\n\n");
  result = ViErrorIsBreakDisabled(v4);
  v9 = 0;
  if ( !(_DWORD)result )
  {
    if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
    {
      v10 = VfErrorStoreTriageInformation(201LL, v4, a2, a3, a4);
      __debugbreak();
      if ( v10 )
      {
        _InterlockedExchange(&VfErrorBugcheckDataReady, 0);
      }
      while ( 1 )
      {
        DbgPrompt("How would you like to proceed: Resume execution, Disable break, or Bugcheck (rdb)? ", Response, 2u);
        result = *(unsigned __int16 *)Response;
        if ( Response[0] == 66 )
        {
          break;
        }
        switch ( Response[0] )
        {
          case 'D':
            goto LABEL_13;
          case 'R':
            return result;
          case 'b':
            goto LABEL_17;
          case 'd':
LABEL_13:
            while ( v9 < 0x3F )
            {
              result = 2LL * v9;
              if ( *((_DWORD *)&ViErrorDescriptions + 4 * v9) == (_DWORD)v4 )
              {
                _InterlockedOr((volatile signed __int32 *)&ViErrorDescriptions + 4 * v9 + 1, 1u);
                return result;
              }
              ++v9;
            }
            return result;
          case 'r':
            return result;
        }
      }
    }
LABEL_17:
    result = (unsigned int)MmVerifierData;
    if ( (MmVerifierData & 0x10) != 0 )
    {
      return CarReportRuleViolationFromNt(0xC9u, v4, a2, a3, a4, 4, a2);
    }
  }
  return result;
}
