/*
 * XREFs of ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180561244
 * Callers:
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180561580 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z @ 0x180561010 (-BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z.c)
 *     ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x180561378 (-_DoPreFade@CFadeTask@@AEAAXXZ.c)
 *     ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x1805614CC (-_StopFade@CFadeTask@@AEAAXH@Z.c)
 */

void __fastcall CFadeTask::_DoFade(HWND *this)
{
  unsigned int v2; // edx
  LONGLONG v3; // rax
  LARGE_INTEGER v4; // [rsp+40h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-18h] BYREF
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-10h] BYREF

  CFadeTask::_DoPreFade((CFadeTask *)this);
  v4.QuadPart = 0LL;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  while ( 1 )
  {
    QueryPerformanceCounter(&v4);
    v4.QuadPart -= PerformanceCount.QuadPart;
    v3 = 1000 * v4.QuadPart / Frequency.QuadPart;
    if ( (unsigned int)v3 >= 0x15E )
      break;
    v2 = (70000 - 200 * (int)v3) / 0x15Eu;
    if ( (unsigned __int8)v2 <= 1u || !BlendLayeredWindow(this[2], 0LL, 0LL, 0LL, 0LL, 0LL, v2) )
      break;
    Sleep(0xAu);
  }
  SetWindowPos(this[2], (HWND)1, 0, 0, 0, 0, 0x93u);
  CFadeTask::_StopFade((CFadeTask *)this, 1);
}
