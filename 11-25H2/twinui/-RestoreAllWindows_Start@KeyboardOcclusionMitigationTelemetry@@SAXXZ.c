/*
 * XREFs of ?RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ @ 0x1800AD1DC
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1800AD17C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AD2A8 (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Start(void)
{
  const struct _tlgProvider_t *v0; // rax
  int v1; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-30h] BYREF
  int v4; // [rsp+50h] [rbp-28h]
  int v5; // [rsp+54h] [rbp-24h]
  void *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v0 = KeyboardOcclusionMitigationLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = (unsigned __int16 *)*((_QWORD *)v0 + 1);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v1 = *UserData;
    v6 = &unk_18046ECFC;
    v4 = v1;
    v5 = 2;
    v7 = 27;
    v8 = 1;
    EventWriteTransfer(*((_QWORD *)v0 + 4), &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
