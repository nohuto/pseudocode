/*
 * XREFs of WPP_RECORDER_SF_sDss @ 0x140022200
 * Callers:
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sDss(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbp
  __int64 v10; // rbx
  const char *v11; // rsi
  __int64 v13; // rdi
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9
  const char *v19; // r11
  __int64 v20; // r8
  const char *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rcx
  const char *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  int v29; // [rsp+20h] [rbp-78h]

  v9 = a6;
  v10 = -1LL;
  v11 = a8;
  v13 = (__int64)a9;
  v14 = a2;
  v15 = a4;
  v16 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a9[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a9;
    if ( !a9 )
      v19 = "NULL";
    if ( a8 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a8[v20] );
      v16 = v20 + 1;
    }
    v21 = a8;
    if ( !a8 )
      v21 = "NULL";
    if ( a6 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( a6[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a6;
    if ( !a6 )
      v24 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_3c1be7ccd93d32d0394a7b4718256630_Traceguids,
      v15,
      v24,
      v23,
      &a7,
      4LL,
      v21,
      v16,
      v19,
      v18,
      0LL);
  }
  if ( v13 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( *(_BYTE *)(v13 + v25) );
  }
  if ( v11 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v11[v26] );
  }
  if ( !v11 )
    v11 = "NULL";
  if ( a6 )
  {
    do
      ++v10;
    while ( a6[v10] );
    v27 = v10 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  if ( !a6 )
    v9 = "NULL";
  LOWORD(v29) = v15;
  return WppAutoLogTrace(a1, v14, 8LL, &WPP_3c1be7ccd93d32d0394a7b4718256630_Traceguids, v29, v9, v27, &a7, 4LL, v11);
}
