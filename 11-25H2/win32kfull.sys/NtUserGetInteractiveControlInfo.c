/*
 * XREFs of NtUserGetInteractiveControlInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlInfo(unsigned int a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  InteractiveControlManager *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13[3]; // [rsp+38h] [rbp-50h] BYREF
  __int128 Source; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-20h]

  Source = 0LL;
  v15 = 0LL;
  v16 = 0;
  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v13, 1LL);
  if ( a1 && a2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v5);
    ProbeForWrite(a2, 0x1CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v9 = InteractiveControlManager::Instance(v8, v7);
    if ( (int)InteractiveControlManager::GetReportInfo(
                v9,
                (unsigned __int16)a1,
                HIWORD(a1),
                (struct tagINTERACTIVECTRL_INFO *)&Source) < 0 )
    {
      v4 = 0;
    }
    else
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a2, &Source, 0x1CuLL);
    }
  }
  else
  {
    v4 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
