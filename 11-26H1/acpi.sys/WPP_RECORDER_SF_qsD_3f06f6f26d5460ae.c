/*
 * XREFs of WPP_RECORDER_SF_qsD
 * Callers:
 *     ExternalRequestBiosNameDeviceAssociation
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qsD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  const char *v11; // rcx
  bool v12; // zf
  __int64 v14; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  const char *v16; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const char *);
  v5 = v16;
  v6 = -1LL;
  v8 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v16 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v16[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v16;
    if ( !v16 )
    {
      v11 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
      13LL,
      (__int64 *)va,
      8LL,
      v11,
      v10,
      va1);
  }
  v12 = v5 == 0LL;
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v8 = v6 + 1;
    v12 = v5 == 0LL;
  }
  if ( v12 )
  {
    v5 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
           0xDu,
           va,
           8LL,
           v5,
           v8,
           va1,
           4LL,
           0LL);
}
