/*
 * XREFs of DpiPanelBufferingSetOverrideState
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

__int64 __fastcall DpiPanelBufferingSetOverrideState(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  int v5; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // r8
  int v24; // ecx
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+30h] [rbp-40h] BYREF
  int v33; // [rsp+34h] [rbp-3Ch] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-38h] BYREF
  int v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h]
  char v37; // [rsp+50h] [rbp-20h]
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF

  v35 = -1;
  v5 = a3;
  v36 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2230;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2230);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2230);
  if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v35);
      }
    }
    return 2147500033LL;
  }
  if ( !a1 || !v5 && a4 )
  {
    goto LABEL_63;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( !v11 || *(_DWORD *)(v11 + 16) != 1953656900 || *(_DWORD *)(v11 + 20) != 2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 54;
LABEL_63:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v35);
    }
    return 3221225485LL;
  }
  if ( !*(_BYTE *)(v11 + 6520) )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v35);
    }
    return 3221225659LL;
  }
  v14 = 0;
  if ( v5 )
  {
    v14 = (a4 != 0) + 1;
  }
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v15 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
  if ( (v15 & 0xC0000000) == 0xC0000000 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v35);
    }
    return v15;
  }
  v18 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _KEVENT *))(v11 + 6496))(
          *(_QWORD *)(v11 + 6464),
          a2,
          v14,
          &Event);
  DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v19);
  if ( (v18 & 0xC0000000) == 0xC0000000 )
  {
    if ( !v14 && (_DWORD)v18 != -1071774920 )
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, v18);
      WdLogGlobalForLineNumber = 105;
    }
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v35);
    }
    return (unsigned int)v18;
  }
  Timeout.QuadPart = -20000000LL;
  if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, 258LL);
    WdLogGlobalForLineNumber = 121;
  }
  LODWORD(v18) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
  if ( (v18 & 0xC0000000) == 0xC0000000 )
  {
    goto LABEL_32;
  }
  v32 = 0;
  v33 = -1073741822;
  v22 = (*(int (__fastcall **)(_QWORD, _QWORD, int *, int *))(v11 + 6504))(*(_QWORD *)(v11 + 6464), a2, &v33, &v32);
  DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v23);
  if ( (v22 & 0xC0000000) == 0xC0000000 )
  {
    WdLogSingleEntry2(2LL, v22, v14);
    WdLogGlobalForLineNumber = 146;
    if ( !v14 && (_DWORD)v22 != -1071774920 )
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, v22);
      WdLogGlobalForLineNumber = 165;
    }
    goto LABEL_50;
  }
  v24 = v32;
  if ( !v14 && v32 )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, v33);
    v24 = v32;
    WdLogGlobalForLineNumber = 180;
  }
  v25 = v33;
  if ( (v33 & 0xC0000000) == 0xC0000000 && v24 && v33 != -1071774920 )
  {
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 189;
LABEL_50:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v35);
    }
    return 0LL;
  }
  if ( v33 >= 0 && v14 && !v24 )
  {
    WdLogSingleEntry1(2LL, v33);
    v25 = v33;
    WdLogGlobalForLineNumber = 202;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v35);
  }
  return v25;
}
