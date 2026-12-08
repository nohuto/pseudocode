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
  __int64 v7; // r8
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h]
  char v21; // [rsp+30h] [rbp-10h]

  v19 = -1;
  v3 = a3;
  v20 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2231;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2231);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2231);
  if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v19);
      }
    }
    return 2147500033LL;
  }
  v9 = -1073741811;
  if ( a1 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( v10 && *(_DWORD *)(v10 + 16) == 1953656900 && *(_DWORD *)(v10 + 20) == 2 )
    {
      if ( !*(_BYTE *)(v10 + 6520) )
      {
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
        if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v19);
        }
        return 3221225659LL;
      }
      v9 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
      if ( (v9 & 0xC0000000) != 0xC0000000 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 6512))(*(_QWORD *)(v10 + 6464), a2, v3);
        DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v14);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
        if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
        }
        return v13;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 239;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
  }
  return v9;
}
