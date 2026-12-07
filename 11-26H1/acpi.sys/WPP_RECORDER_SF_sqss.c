/*
 * XREFs of WPP_RECORDER_SF_sqss
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildProcessSynchronizationList
 *     ACPIBuildWakeEventDeviceContext
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sqss(
        void *a1,
        UCHAR a2,
        ULONG a3,
        USHORT MessageNumber,
        __int64 a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbx
  const char *v10; // rsi
  const char *v11; // r15
  __int64 v12; // rdi
  unsigned __int64 v13; // r14
  ULONG v15; // ecx
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  unsigned __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // r14
  const char *v26; // r9
  __int64 v27; // rax
  __int64 v28; // r11
  const char *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  const char *v32; // rcx
  ULONG v34; // [rsp+C0h] [rbp+18h]
  USHORT v35; // [rsp+C8h] [rbp+20h]

  v35 = MessageNumber;
  v34 = a3;
  v9 = a9;
  v10 = a8;
  v11 = a6;
  v12 = -1LL;
  v13 = (unsigned __int64)a3 >> 16;
  v15 = WPP_GLOBAL_Control[v13].Flags[((a3 - 1) >> 5) & 0x7FF];
  v16 = 5LL;
  if ( _bittest((const int *)&v15, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v23 = v13;
    if ( WPP_GLOBAL_Control[v13].Level >= a2 )
    {
      if ( a9 )
      {
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( a9[v24] );
        v25 = v24 + 1;
      }
      else
      {
        v25 = 5LL;
      }
      v26 = a9;
      if ( !a9 )
      {
        v26 = "NULL";
      }
      if ( a8 )
      {
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( a8[v27] );
        v28 = v27 + 1;
      }
      else
      {
        v28 = 5LL;
      }
      v29 = a8;
      if ( !a8 )
      {
        v29 = "NULL";
      }
      if ( a6 )
      {
        v30 = -1LL;
        do
        {
          ++v30;
        }
        while ( a6[v30] );
        v31 = v30 + 1;
      }
      else
      {
        v31 = 5LL;
      }
      v32 = a6;
      if ( !a6 )
      {
        v32 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        WPP_GLOBAL_Control[v23].Logger,
        43LL,
        &WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        v35,
        v32,
        v31,
        &a7,
        8LL,
        v29,
        v28,
        v26,
        v25,
        0LL);
      a3 = v34;
      MessageNumber = v35;
    }
  }
  if ( v9 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v9[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  if ( v10 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v10[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v21 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v12;
    }
    while ( a6[v12] );
    v16 = v12 + 1;
    v21 = a6 == 0LL;
  }
  if ( v21 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           a1,
           a2,
           a3,
           (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
           MessageNumber,
           v11,
           v16,
           &a7,
           8LL,
           v10,
           v20,
           v9,
           v18,
           0LL);
}
