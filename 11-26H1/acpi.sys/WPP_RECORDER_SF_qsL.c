/*
 * XREFs of WPP_RECORDER_SF_qsL
 * Callers:
 *     ACPIDevicePowerProcessPhase3
 *     OSNotifyCreate
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qsL(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  __int64 v5; // rdi
  const char *v6; // rbx
  unsigned __int64 v9; // r11
  __int64 v10; // rsi
  ULONG v12; // ecx
  bool v13; // zf
  __int64 v15; // rax
  __int64 v16; // rdx
  const char *v17; // rcx
  __int64 v18; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  const char *v20; // [rsp+D0h] [rbp+38h]
  va_list va1; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const char *);
  v5 = -1LL;
  v6 = v20;
  v9 = (unsigned __int64)a3 >> 16;
  v10 = 5LL;
  v12 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= 4u )
  {
    if ( v20 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v20[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = v20;
    if ( !v20 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v9].Logger, 43LL, MessageGuid, a4, (__int64 *)va, 8LL, v17, v16, va1);
  }
  v13 = v6 == 0LL;
  if ( v6 )
  {
    do
    {
      ++v5;
    }
    while ( v6[v5] );
    v10 = v5 + 1;
    v13 = v6 == 0LL;
  }
  if ( v13 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 8LL, v6, v10, va1, 4LL, 0LL);
}
