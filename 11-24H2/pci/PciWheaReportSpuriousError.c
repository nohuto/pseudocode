/*
 * XREFs of PciWheaReportSpuriousError @ 0x14001D494
 * Callers:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciWheaReportSpuriousError(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  _DWORD v7[13]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+54h] [rbp-Ch]

  v7[3] = 0;
  v7[0] = 1733060695;
  v7[1] = 1;
  v7[2] = 56;
  v7[5] = -2147483576;
  v7[4] = 541672272;
  v7[6] = 2;
  v7[7] = 24;
  v7[8] = a2;
  v7[9] = a1;
  v7[10] = a3;
  v7[11] = a5;
  v7[12] = a4;
  if ( a6 )
    v8 = *a6;
  else
    v8 = -1;
  return WheaLogInternalEvent(v7);
}
