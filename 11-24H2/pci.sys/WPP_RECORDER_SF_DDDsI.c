/*
 * XREFs of WPP_RECORDER_SF_DDDsI
 * Callers:
 *     PciScanBus
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDsI(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rax
  __int64 v14; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v16; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  const char *v18; // [rsp+D0h] [rbp+48h]
  va_list va2; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, const char *);
  v6 = v18;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v18 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v18[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = v18;
    if ( !v18 )
    {
      v13 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      14LL,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      v13,
      v12,
      va2,
      8LL,
      0LL);
  }
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v9 = v7 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !v6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
           0xEu,
           &a6,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           v6,
           v9,
           va2,
           8LL,
           0LL);
}
