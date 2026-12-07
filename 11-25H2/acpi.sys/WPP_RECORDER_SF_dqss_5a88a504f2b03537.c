/*
 * XREFs of WPP_RECORDER_SF_dqss
 * Callers:
 *     ACPICMButtonNotify
 *     ACPICMExperienceButtonHandleEvent
 *     ACPIFanFSTCallback
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanValidateImpactZoneSupport
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIWakeEnableDisableAsync
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dqss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        GUID *MessageGuid,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  unsigned __int64 v13; // r14
  ULONG v16; // eax
  WPP_TRACE_CONTROL_BLOCK *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // r8
  const char *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx

  v9 = a8;
  v10 = -1LL;
  v11 = a9;
  v13 = (unsigned __int64)a3 >> 16;
  v16 = WPP_GLOBAL_Control[v13].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v16, (a3 - 1) & 0x1F) )
  {
    v17 = &WPP_GLOBAL_Control[v13];
    if ( v17->Level >= a2 )
    {
      if ( a9 )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( a9[v18] );
      }
      if ( a8 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( a8[v19] );
      }
      v20 = a8;
      if ( !a8 )
      {
        v20 = "NULL";
      }
      pfnWppTraceMessage(v17->Logger, 43LL, MessageGuid, a4, &a6, 4LL, &a7, 8LL, v20);
    }
  }
  if ( v11 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v11[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v23 = v10 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, &a6, 4LL, &a7, 8LL, v9, v23, v11, v22, 0LL);
}
