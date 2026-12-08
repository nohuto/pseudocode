/*
 * XREFs of BgpFwDisplayBugCheckProgressUpdate
 * Callers:
 *     BgpFwDisplayBugCheckProgressUpdate
 *     KiBugCheckProgress
 * Callees:
 *     BcpConvertProgressToString
 *     BcpDisplayProgress
 *     BcpDisplayProgressModernized
 *     BcpGetDisplayType
 *     BcpSetCursorPosition
 *     BgpFwDisplayBugCheckProgressUpdate
 *     KeQueryPerformanceCounter
 *     KeStallExecutionProcessor
 */

__int64 __fastcall BgpFwDisplayBugCheckProgressUpdate(unsigned int a1, UNICODE_STRING **a2, char a3)
{
  unsigned int v3; // ebp
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rbx
  LONGLONG v9; // rcx
  LONGLONG v10; // rax
  LARGE_INTEGER v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // r11d
  LARGE_INTEGER v15; // rax
  UNICODE_STRING *v16; // rax
  UNICODE_STRING *v17; // rax
  UNICODE_STRING *v18; // rax
  _DWORD v20[14]; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER v21; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v21.QuadPart = 0LL;
  if ( (dword_140EF0630 & 0x400000) != 0 || (dword_140EF0630 & 0x10) == 0 )
  {
    return 0LL;
  }
  v7 = KeQueryPerformanceCounter(&v21);
  v8 = v21;
  v9 = v7.QuadPart - BcpLastProgressUpdateTicks;
  v10 = v7.QuadPart - BcpStartTicks;
  v11.QuadPart = 2 * v21.QuadPart;
  if ( a3 && v10 < v11.QuadPart )
  {
    v12 = 100 * v10 / v11.QuadPart;
  }
  else
  {
    LODWORD(v12) = 100;
  }
  if ( a1 <= (unsigned int)v12 )
  {
    LODWORD(v12) = a1;
  }
  if ( v9 < v11.QuadPart || (unsigned int)v12 < BcpLastProgressDisplayed )
  {
    LODWORD(v12) = BcpLastProgressDisplayed;
  }
  else
  {
    v20[0] = DWORD2(BgInternal);
    v20[1] = DWORD1(BgInternal);
    v20[2] = HIDWORD(BgInternal);
    BcpGetDisplayType(v20);
    BcpSetCursorPosition(BcpProgressOffset, dword_140EF0554, (int *)&unk_140EF0558);
    if ( FeatureEnabledBsodRejuvenation )
    {
      BcpDisplayProgressModernized(v12, v14);
    }
    else
    {
      BcpDisplayProgress(v12, v14, v13);
    }
    BcpLastProgressUpdateTicks = KeQueryPerformanceCounter(0LL).QuadPart;
    BcpLastProgressDisplayed = v12;
  }
  if ( a1 != 100 || (_DWORD)v12 == 100 )
  {
    v16 = &stru_140E3EC20;
    if ( !a3 )
    {
      v16 = &stru_140E3EC30;
    }
    *a2 = v16;
    BcpConvertProgressToString(v12, (UNICODE_STRING *)(a2 + 3));
    v17 = &stru_140E3EC60;
    if ( a1 != 1 )
    {
      v17 = &stru_140E3EC80;
    }
    a2[1] = v17;
    v18 = &stru_140E3EC70;
    if ( a1 != 1 )
    {
      v18 = &stru_140E3EC90;
    }
    a2[2] = v18;
  }
  else
  {
    v15.QuadPart = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - BcpLastProgressUpdateTicks;
    if ( v15.QuadPart < v11.QuadPart )
    {
      KeStallExecutionProcessor(1000000 * (v11.QuadPart - v15.QuadPart) / v8.QuadPart);
    }
    return (unsigned int)BgpFwDisplayBugCheckProgressUpdate(0x64u, a2, a3);
  }
  return v3;
}
