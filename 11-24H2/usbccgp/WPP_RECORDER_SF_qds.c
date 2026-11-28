/*
 * XREFs of WPP_RECORDER_SF_qds @ 0x14001422C
 * Callers:
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     WaitForSignal @ 0x1400287C4 (WaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  int v16; // [rsp+20h] [rbp-48h]

  v8 = (__int64)a8;
  v9 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a8;
    if ( !a8 )
      v14 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v8 )
  {
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  LOWORD(v16) = a4;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids, v16, &a6, 8LL, &a7);
}
