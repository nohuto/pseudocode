/*
 * XREFs of AnFwpBackgroundUpdateTimer
 * Callers:
 *     <none>
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwpDisableProgressTimer
 *     BgpClearScreen
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpGxDrawBitmapImage
 *     DbgPrintEx
 *     RtlULongLongMult
 *     xHalGetInterruptTranslator
 */

void __fastcall AnFwpBackgroundUpdateTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONGLONG v4; // rax
  ULONGLONG v5; // rbx
  ULONGLONG pullResult; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-10h] BYREF

  pullResult = 0LL;
  v7 = 0LL;
  v4 = off_140E00A50((__int64)&v7);
  if ( RtlULongLongMult(v4, 0x3E8uLL, &pullResult) >= 0 )
  {
    v5 = pullResult / v7;
    BgpFwAcquireLock();
    if ( v5 >= qword_140EF0690 )
    {
      if ( byte_140EF0070 )
      {
        AnFwpDisableProgressTimer();
        DbgPrintEx(0x65u, 0, "BGFX Secondary Logo Bitmap Display Time (ms): %d\n", v5);
        if ( qword_140EF0638 )
        {
          BgpClearScreen(HIDWORD(qword_140EF0770));
          if ( (int)BgpGxDrawBitmapImage((__int64)qword_140EF0638, (unsigned int *)&qword_140EF064C) < 0 )
          {
            BgpClearScreen(HIDWORD(qword_140EF0770));
          }
        }
      }
      AnFwDisableBackgroundUpdateTimer();
    }
    BgpFwReleaseLock();
  }
}
