/*
 * XREFs of NtDxgkCheckEngineAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgpCheckEngineAccessImpl
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkCheckEngineAccess(volatile void *Destination)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]
  char v12; // [rsp+60h] [rbp-28h]
  __int64 Destinationa; // [rsp+68h] [rbp-20h] BYREF
  int v14; // [rsp+70h] [rbp-18h]

  if ( !(unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v10 = -1;
  v11 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v12 = 1;
    v10 = 2234;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2234);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v10, 2234);
  Destinationa = 0LL;
  v14 = 0;
  RtlCopyFromUser(&Destinationa, Destination, 0xCuLL);
  v5 = DxgpCheckEngineAccessImpl((unsigned int *)&Destinationa);
  if ( v5 < 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
    if ( v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v10);
    }
    return (unsigned int)v5;
  }
  else
  {
    RtlCopyToUser(Destination, &Destinationa, 0xCuLL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
    if ( v12 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v10);
      }
    }
    return 0LL;
  }
}
