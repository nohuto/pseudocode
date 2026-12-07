/*
 * XREFs of WPP_RECORDER_SF_sL
 * Callers:
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIDispatchAddDevice
 *     ACPIIsPowerNodeMissingDependencies
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIReserveDependencies
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sL(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        const char *a6,
        ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned __int64 v10; // r11
  __int64 v11; // rsi
  ULONG v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  const char *v16; // rcx
  bool v17; // zf
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = -1LL;
  v7 = a6;
  v10 = (unsigned __int64)a3 >> 16;
  v11 = 5LL;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, v16, v15, va, 4LL, 0LL);
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v11 = v6 + 1;
    v17 = a6 == 0LL;
  }
  if ( v17 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 2u, a3, MessageGuid, a4, v7, v11, va, 4LL, 0LL);
}
