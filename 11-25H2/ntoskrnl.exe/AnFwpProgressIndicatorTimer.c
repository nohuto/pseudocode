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
  __int64 v4; // rdx
  LONGLONG v5; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 v7; // r9
  LARGE_INTEGER v8; // rbx
  __int16 v9; // r10
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rax
  LARGE_INTEGER v13[3]; // [rsp+40h] [rbp-18h] BYREF

  v13[0].QuadPart = 0LL;
  BgpFwAcquireLock();
  if ( byte_140EF00C9 )
  {
    PerformanceCounter = BgpFwQueryPerformanceCounter(v13);
    v7 = word_140E0F058;
    v8 = PerformanceCounter;
    v9 = word_140E0F064;
    v4 = (unsigned __int128)(v13[0].QuadPart * (__int128)0xF83E0F83E0F83E1LL) >> 64;
    v5 = v13[0].QuadPart / 33;
    if ( word_140E0F058 != word_140E0F064 )
    {
      v4 = (qword_140EF00C0 + 10 * v5 / 100 - PerformanceCounter.QuadPart) % v5;
      if ( (qword_140EF00C0 + 10 * v5 / 100 - PerformanceCounter.QuadPart) / v5 >= 2 )
      {
        v7 = ++word_140E0F058;
      }
    }
    v10 = word_140E0F060;
    if ( v7 >= (unsigned __int16)word_140E0F060 )
    {
      if ( v7 > (unsigned __int16)word_140E0F064 )
      {
        goto LABEL_5;
      }
      qword_140EF0180 = BgpFwQueryPerformanceCounter(v13).QuadPart;
      qword_140E652C0[0] = qword_140EF0180;
      BgpTxtDisplayCharacter(qword_140EF06F0, word_140E0F058, 0, 0LL, 0LL);
      qword_140EF0180 = BgpFwQueryPerformanceCounter(v13).QuadPart;
      v12 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E652C0[0];
      qword_140EF0138 = v12;
      if ( v12 < qword_140E0F220 )
      {
        qword_140E0F220 = v12;
      }
      if ( v12 > qword_140EF0158 )
      {
        qword_140EF0158 = v12;
      }
      qword_140EF0190 += v12;
      ++dword_140EF0110;
      qword_140EF0188 += v12;
      v10 = word_140E0F060;
      v7 = word_140E0F058;
      v9 = word_140E0F064;
    }
    if ( v7 == v9 )
    {
      v11 = v10 - word_140E0F05C;
      goto LABEL_6;
    }
LABEL_5:
    v11 = v7 + 1;
LABEL_6:
    word_140E0F058 = v11;
    qword_140EF00C0 = v8.QuadPart;
  }
  BgpFwReleaseLock(v5, v4);
}
