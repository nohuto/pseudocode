/*
 * XREFs of ?DxgkpProcessStatusChangeWork@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkpProcessStatusChangeWork(DXGPROCESS *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+30h] [rbp-18h]

  v6 = -1;
  v7 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v8 = 1;
    v6 = 2211;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2211);
    }
  }
  else
  {
    v8 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v6, 2211);
  if ( !(unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() || (*((_DWORD *)this + 102) & 0x800) == 0 )
  {
    DXGPROCESS::ProcessStatusChange(this);
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 106);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v6);
  if ( v8 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v6);
    }
  }
}
