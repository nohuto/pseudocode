/*
 * XREFs of AnFwDisplayBackgroundUpdate
 * Callers:
 *     BgDisplayBackgroundUpdate
 *     BgpFwLibraryDisable
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     BgpClearScreen
 *     BgpGxDrawBitmapImage
 *     DbgPrintEx
 *     KeCancelTimer
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 *     RtlULongLongMult
 *     xHalGetInterruptTranslator
 */

int __fastcall AnFwDisplayBackgroundUpdate(char a1)
{
  int result; // eax
  ULONGLONG v2; // rax
  ULONGLONG v3; // rdi
  __int64 v4; // rsi
  ULONGLONG pullResult; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  pullResult = 0LL;
  v6 = 0LL;
  if ( (dword_140EF0630 & 0x4000000) == 0 )
  {
    return 0;
  }
  if ( !a1 )
  {
    AnFwDisableBackgroundUpdateTimer();
    return 0;
  }
  if ( byte_140EF00C8 )
  {
    return -1073741823;
  }
  v2 = off_140E00A50((__int64)&v6);
  result = RtlULongLongMult(v2, 0x3E8uLL, &pullResult);
  if ( result >= 0 )
  {
    v3 = pullResult / v6;
    if ( qword_140EF06D0 + v3 < v3 )
    {
      return -1073741675;
    }
    v4 = v3 + qword_140EF06D0;
    DbgPrintEx(0x65u, 0, "BGFX Display Ready Time (ms): %d\n", v3);
    DbgPrintEx(0x65u, 0, "BGFX Secondary Logo Bitmap Display Time GOAL (ms): %d\n", v4);
    if ( (unsigned __int64)qword_140EF06D0 < 0x64 )
    {
      BgpClearScreen(HIDWORD(qword_140EF07B0));
      DbgPrintEx(0x65u, 0, "BGFX Secondary Logo Bitmap Display Time (ms): %d\n", v3);
      result = BgpGxDrawBitmapImage((__int64)qword_140EF0678, (unsigned int *)&qword_140EF068C);
      if ( result >= 0 )
      {
        return result;
      }
      return BgpClearScreen(HIDWORD(qword_140EF07B0));
    }
    qword_140EF06D0 = v4;
    KeInitializeTimer(&stru_140E651A0);
    KeInitializeDpc(&stru_140E65260, AnFwpBackgroundUpdateTimer, 0LL);
    if ( KeSetCoalescableTimer(&stru_140E651A0, 0LL, 0x64u, 0, &stru_140E65260) )
    {
      KeCancelTimer(&stru_140E651A0);
      byte_140EF00C8 = 0;
      return BgpClearScreen(HIDWORD(qword_140EF07B0));
    }
    byte_140EF00C8 = 1;
    return 0;
  }
  return result;
}
