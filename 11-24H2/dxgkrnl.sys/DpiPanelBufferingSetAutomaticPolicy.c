/*
 * XREFs of DpiPanelBufferingSetAutomaticPolicy
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DpiPanelBufferingSetAutomaticPolicy(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  char v22; // [rsp+30h] [rbp-10h]

  v20 = -1;
  v3 = a3;
  v21 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2231;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2231);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2231);
  if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(v6) )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v20);
      }
    }
    return 2147500033LL;
  }
  v10 = -1073741811;
  if ( a1 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( v11 && *(_DWORD *)(v11 + 16) == 1953656900 && *(_DWORD *)(v11 + 20) == 2 )
    {
      if ( !*(_BYTE *)(v11 + 6520) )
      {
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v20);
        }
        return 3221225659LL;
      }
      v10 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( (v10 & 0xC0000000) != 0xC0000000 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 6512))(*(_QWORD *)(v11 + 6464), a2, v3);
        DpiReleaseCoreSyncAccessSafe(a1, 1, v15);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
        }
        return v14;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 239;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
  }
  return v10;
}
