/*
 * XREFs of ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetPeakValue@CAudioStream@@QEAAJPEAM@Z
 *     WPP_SF_g
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetPeakValue(CAudioSession *this, float *a2)
{
  float v3; // xmm6_4
  unsigned int v5; // ebx
  _RTL_CRITICAL_SECTION *v6; // rsi
  CAudioStream **v7; // r14
  CAudioStream **i; // rdi
  CAudioStream *v10; // rcx
  float v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0.0;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids, 0LL);
  }
  if ( a2 )
  {
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v7 = (CAudioStream **)*((_QWORD *)this + 15);
    for ( i = (CAudioStream **)*((_QWORD *)this + 14); i != v7; ++i )
    {
      v10 = *i;
      v11 = 0.0;
      if ( (int)CAudioStream::GetPeakValue(v10, &v11) >= 0 )
      {
        v3 = fmaxf(v11, v3);
      }
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_g(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids, v3);
    }
    *a2 = v3;
  }
  else
  {
    v5 = -2147467261;
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetPeakValue", 1372, -2147467261);
  }
  return v5;
}
