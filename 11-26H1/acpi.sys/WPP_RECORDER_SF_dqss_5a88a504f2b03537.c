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
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  __int64 v9; // rbx
  const char *v10; // rdi
  __int64 v11; // rbp
  const char *v12; // rsi
  unsigned __int64 v14; // r14
  ULONG v16; // ecx
  __int64 v17; // rax
  __int64 v18; // r9
  const char *v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  const char *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  USHORT v28; // [rsp+C8h] [rbp+20h]

  v28 = MessageNumber;
  v9 = -1LL;
  v10 = a9;
  v11 = 5LL;
  v12 = a8;
  v14 = (unsigned __int64)a3 >> 16;
  v16 = WPP_GLOBAL_Control[v14].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v16, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v14].Level >= a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        v25 = a9[++v17] == 0;
      }
      while ( !v25 );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a9;
    if ( !a9 )
    {
      v19 = "NULL";
    }
    if ( a8 )
    {
      v20 = -1LL;
      do
      {
        v25 = a8[++v20] == 0;
      }
      while ( !v25 );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a8;
    if ( !a8 )
    {
      v22 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v14].Logger,
      43LL,
      MessageGuid,
      v28,
      &a6,
      4LL,
      &a7,
      8LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
    MessageNumber = v28;
  }
  if ( v10 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v10[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v25 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      v25 = v12[++v9] == 0;
    }
    while ( !v25 );
    v11 = v9 + 1;
    v25 = v12 == 0LL;
  }
  if ( v25 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, MessageNumber, &a6, 4LL, &a7, 8LL, v12, v11, v10, v24, 0LL);
}
