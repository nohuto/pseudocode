/*
 * XREFs of WheapPfaLogPageMonitorRemoval
 * Callers:
 *     WheapPfaMemoryCheck
 *     WheapPfaRetireExpiredMemoryEntries
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall WheapPfaLogPageMonitorRemoval(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v3; // r8
  int v4; // eax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-20h]
  int v7; // [rsp+44h] [rbp-1Ch]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]

  v3 = a3 - *(_QWORD *)(a1 + 24);
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  v6 = a2;
  v8 = *(unsigned __int16 *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 40);
  v7 = v3 / 0x989680;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  Entry.Header.Length = 48;
  Entry.Header.Id = WheaEventLogEntryIdPFAMemoryRemoveMonitor;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 16;
  v9 = v4;
  WheaLogInternalEvent(&Entry);
}
