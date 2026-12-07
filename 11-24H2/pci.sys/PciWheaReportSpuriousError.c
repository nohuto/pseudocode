/*
 * XREFs of PciWheaReportSpuriousError
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     PciRpRcecReportAerEventsToWhea
 * Callees:
 *     __security_check_cookie
 */

void __fastcall PciWheaReportSpuriousError(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+54h] [rbp-Ch]

  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  Entry.Header.Length = 56;
  Entry.Header.Id = WheaEventLogEntryIdPcieSpuriousErrSource;
  Entry.Header.OwnerTag = 541672272;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 24;
  v7 = a2;
  v8 = a1;
  v9 = a3;
  v10 = a5;
  v11 = a4;
  if ( a6 )
  {
    v12 = *a6;
  }
  else
  {
    v12 = -1;
  }
  WheaLogInternalEvent(&Entry);
}
