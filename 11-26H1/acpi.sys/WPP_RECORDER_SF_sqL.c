/*
 * XREFs of WPP_RECORDER_SF_sqL
 * Callers:
 *     ACPIInternalNotifyAvailableDeviceObject
 *     ACPIIsPhase3ListEmptyOfUnblockedItems
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sqL(void *a1, UCHAR a2, ULONG a3, USHORT a4, GUID *MessageGuid, const char *a6, ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // rbp
  ULONG v13; // ecx
  bool v14; // zf
  __int64 v16; // rax
  __int64 v17; // rdx
  const char *v18; // rcx
  __int64 v20; // [rsp+E0h] [rbp+38h] BYREF
  va_list va; // [rsp+E0h] [rbp+38h]
  va_list va1; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v20 = va_arg(va1, _QWORD);
  v6 = -1LL;
  v7 = a6;
  v9 = (unsigned __int64)a3 >> 16;
  v10 = 5LL;
  v13 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= a2 )
  {
    if ( a6 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a6[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a6;
    if ( !a6 )
    {
      v18 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v9].Logger, 43LL, MessageGuid, a4, v18, v17, (__int64 *)va, 8LL, va1);
  }
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v10 = v6 + 1;
    v14 = a6 == 0LL;
  }
  if ( v14 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, v7, v10, va, 8LL, va1, 4LL, 0LL);
}
