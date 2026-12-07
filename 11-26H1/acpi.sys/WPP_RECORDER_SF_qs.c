/*
 * XREFs of WPP_RECORDER_SF_qs
 * Callers:
 *     ACPIBuildIssueNotifyInvalidateRelationsForDockDevice
 *     AcpiHandleInternalNotify
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEject
 *     OSNotifyDeviceEnum
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qs(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        GUID *MessageGuid,
        char a6,
        const char *a7)
{
  __int64 v7; // rdi
  const char *v8; // rbx
  unsigned __int64 v10; // rsi
  __int64 v11; // rbp
  ULONG v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  const char *v17; // rcx
  bool v18; // zf

  v7 = -1LL;
  v8 = a7;
  v10 = (unsigned __int64)a3 >> 16;
  v11 = 5LL;
  v14 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v14, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= a2 )
  {
    if ( a7 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a7[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a7;
    if ( !a7 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, &a6, 8LL, v17, v16, 0LL);
  }
  v18 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      ++v7;
    }
    while ( v8[v7] );
    v11 = v7 + 1;
    v18 = v8 == 0LL;
  }
  if ( v18 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, &a6, 8LL, v8, v11, 0LL);
}
