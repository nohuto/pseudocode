/*
 * XREFs of ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180074874
 * Callers:
 *     GetPackagedDataForFile @ 0x180074D20 (GetPackagedDataForFile.c)
 * Callees:
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180074940 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Stop_(
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *this)
{
  const struct _tlgProvider_t *v1; // rax
  int v2; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-30h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+54h] [rbp-24h]
  void *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v1 = AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Provider();
  if ( *(_DWORD *)v1 > 5u )
  {
    UserData = (unsigned __int16 *)*((_QWORD *)v1 + 1);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 517;
    EventDescriptor.Keyword = 0LL;
    v2 = *UserData;
    v7 = &unk_18036C2B6;
    v5 = v2;
    v6 = 2;
    v8 = 26;
    v9 = 1;
    EventWriteTransfer(*((_QWORD *)v1 + 4), &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
