/*
 * XREFs of AnFwpProgressIndicatorTimer
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpTxtDisplayCharacter
 */

void __fastcall AnFwpProgressIndicatorTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 v5; // r9
  LARGE_INTEGER v6; // rbx
  __int16 v7; // r10
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // rax
  LARGE_INTEGER v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v11[0].QuadPart = 0LL;
  BgpFwAcquireLock();
  if ( byte_140EF0071 )
  {
    PerformanceCounter = BgpFwQueryPerformanceCounter(v11);
    v5 = word_140E0EFB8;
    v6 = PerformanceCounter;
    v7 = word_140E0EF1C;
    if ( word_140E0EFB8 != word_140E0EF1C
      && (qword_140EF0068 + 10 * (v11[0].QuadPart / 33) / 100 - PerformanceCounter.QuadPart) / (v11[0].QuadPart / 33) >= 2 )
    {
      v5 = ++word_140E0EFB8;
    }
    v8 = word_140E0EFC0;
    if ( v5 >= (unsigned __int16)word_140E0EFC0 )
    {
      if ( v5 > (unsigned __int16)word_140E0EF1C )
      {
        goto LABEL_5;
      }
      qword_140EF00D8 = BgpFwQueryPerformanceCounter(v11).QuadPart;
      qword_140E651C0[0] = qword_140EF00D8;
      BgpTxtDisplayCharacter(qword_140EF06B0, word_140E0EFB8, 0, 0LL, 0LL);
      qword_140EF00D8 = BgpFwQueryPerformanceCounter(v11).QuadPart;
      v10 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E651C0[0];
      qword_140EF0130 = v10;
      if ( v10 < qword_140E0F178 )
      {
        qword_140E0F178 = v10;
      }
      if ( v10 > qword_140EF00A8 )
      {
        qword_140EF00A8 = v10;
      }
      qword_140EF00E0 += v10;
      ++dword_140EF00FC;
      qword_140EF00D0 += v10;
      v8 = word_140E0EFC0;
      v5 = word_140E0EFB8;
      v7 = word_140E0EF1C;
    }
    if ( v5 == v7 )
    {
      v9 = v8 - word_140E0EFBC;
      goto LABEL_6;
    }
LABEL_5:
    v9 = v5 + 1;
LABEL_6:
    word_140E0EFB8 = v9;
    qword_140EF0068 = v6.QuadPart;
  }
  BgpFwReleaseLock();
}
