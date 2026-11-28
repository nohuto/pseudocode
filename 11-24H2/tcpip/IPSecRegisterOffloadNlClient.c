/*
 * XREFs of IPSecRegisterOffloadNlClient @ 0x140270558
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x14026DBD8 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x140271908 (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecRegisterOffloadNlClient(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = 0LL;
  v5 = WfpRegisterNlClient(
         (int)&gIPSecNlTaskOffloadClientGuid,
         259,
         a3,
         a4,
         (__int64)IPSecNlClientTaskOffloadAddInterface,
         (__int64)IPSecNlClientTaskOffloadDeleteInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)IPSecNlClientTaskOffloadChangeIndication,
         0LL,
         0,
         &gIPSecNlTaskOffloadClientInfo);
  if ( v5 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpRegisterNlClient", v5);
    v4 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecRegisterOffloadNlClient", 812LL);
  }
  return v4;
}
