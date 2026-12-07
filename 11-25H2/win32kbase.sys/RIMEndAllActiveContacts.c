/*
 * XREFs of RIMEndAllActiveContacts
 * Callers:
 *     RIMResetPointerDevices
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ?EndAllActiveContacts@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     rimEndAllActiveContactsWorker
 *     RIMUnlockExclusive
 */

void __fastcall RIMEndAllActiveContacts(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::RIM::EndAllActiveContacts(*(const struct RIMDEV **)(a2 + 16));
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v7, (struct RIMLOCK *)(a1 + 104));
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v6, (struct RIMLOCK *)(a1 + 760));
  rimEndAllActiveContactsWorker((struct RawInputManagerObject *)a1, a2, a3);
  if ( v6 )
  {
    RIMUnlockExclusive(v6);
  }
  if ( v7 )
  {
    RIMUnlockExclusive(v7);
  }
}
