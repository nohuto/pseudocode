/*
 * XREFs of WPP_RECORDER_SF_qDDDsLi
 * Callers:
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDeviceEndDStateTransition
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDDDsLi(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  const char *v8; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const char *v16; // rax
  __int64 v17; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  const char *v19; // [rsp+F8h] [rbp+50h]
  __int64 v20; // [rsp+100h] [rbp+58h] BYREF
  va_list va1; // [rsp+100h] [rbp+58h]
  va_list va2; // [rsp+108h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v8 = v19;
  v11 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v19 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v19[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = v19;
    if ( !v19 )
    {
      v16 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      (__int64 *)va,
      4LL,
      v16,
      v15,
      (__int64 *)va1,
      4LL,
      va2,
      8LL,
      0LL);
  }
  if ( v8 )
  {
    do
    {
      ++v11;
    }
    while ( v8[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           va,
           4LL,
           v8,
           v12,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
