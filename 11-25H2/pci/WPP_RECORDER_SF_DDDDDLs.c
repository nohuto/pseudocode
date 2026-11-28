/*
 * XREFs of WPP_RECORDER_SF_DDDDDLs @ 0x140027B40
 * Callers:
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_DDDDDLs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const char *v17; // rax
  int v19; // [rsp+28h] [rbp-79h]

  v12 = a12;
  v13 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a12 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a12[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a12;
    if ( !a12 )
      v17 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v17,
      v16,
      0LL);
  }
  if ( v12 )
  {
    do
      ++v13;
    while ( v12[v13] );
  }
  LOWORD(v19) = 41;
  return WppAutoLogTrace(a1, 4LL, 9LL, &WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids, v19, &a6, 4LL, &a7, 4LL, &a8);
}
