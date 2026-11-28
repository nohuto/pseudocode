/*
 * XREFs of RssTraceBindingActivityStop @ 0x140129770
 * Callers:
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x140261E00 (RssControlDeleteInterface.c)
 * Callees:
 *     EtwEx_tidActivityInfo @ 0x140111B08 (EtwEx_tidActivityInfo.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall RssTraceBindingActivityStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_DWORD *)&v6.Data4[4] = 0;
    *(_QWORD *)&v6.Data1 = &RssStartedModules;
    *(_DWORD *)v6.Data4 = a1;
    LODWORD(v5) = 7;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, &v6, a4, v5);
  }
  return result;
}
