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
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r15
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r15
  __int64 v24; // r8
  int v25; // ecx
  unsigned int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // [rsp+30h] [rbp-40h] BYREF
  int v34; // [rsp+34h] [rbp-3Ch] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-38h] BYREF
  int v36; // [rsp+40h] [rbp-30h] BYREF
  __int64 v37; // [rsp+48h] [rbp-28h]
  char v38; // [rsp+50h] [rbp-20h]
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF

  v36 = -1;
  v5 = a3;
  v37 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2230;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2230);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2230);
  if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(v8) )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v36);
      }
    }
    return 2147500033LL;
  }
  if ( !a1 || !v5 && a4 )
  {
    goto LABEL_63;
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( !v12 || *(_DWORD *)(v12 + 16) != 1953656900 || *(_DWORD *)(v12 + 20) != 2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 54;
LABEL_63:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
    }
    return 3221225485LL;
  }
  if ( !*(_BYTE *)(v12 + 6520) )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v36);
    }
    return 3221225659LL;
  }
  v15 = 0;
  if ( v5 )
  {
    v15 = (a4 != 0) + 1;
  }
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v16 = DpiAcquireCoreSyncAccessSafe(a1, 1);
  if ( (v16 & 0xC0000000) == 0xC0000000 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v36);
    }
    return v16;
  }
  v19 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _KEVENT *))(v12 + 6496))(
          *(_QWORD *)(v12 + 6464),
          a2,
          v15,
          &Event);
  DpiReleaseCoreSyncAccessSafe(a1, 1, v20);
  if ( (v19 & 0xC0000000) == 0xC0000000 )
  {
    if ( !v15 && (_DWORD)v19 != -1071774920 )
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, v19);
      WdLogGlobalForLineNumber = 105;
    }
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v36);
    }
    return (unsigned int)v19;
  }
  Timeout.QuadPart = -20000000LL;
  if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, 258LL);
    WdLogGlobalForLineNumber = 121;
  }
  LODWORD(v19) = DpiAcquireCoreSyncAccessSafe(a1, 1);
  if ( (v19 & 0xC0000000) == 0xC0000000 )
  {
    goto LABEL_32;
  }
  v33 = 0;
  v34 = -1073741822;
  v23 = (*(int (__fastcall **)(_QWORD, _QWORD, int *, int *))(v12 + 6504))(*(_QWORD *)(v12 + 6464), a2, &v34, &v33);
  DpiReleaseCoreSyncAccessSafe(a1, 1, v24);
  if ( (v23 & 0xC0000000) == 0xC0000000 )
  {
    WdLogSingleEntry2(2LL, v23, v15);
    WdLogGlobalForLineNumber = 146;
    if ( !v15 && (_DWORD)v23 != -1071774920 )
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, v23);
      WdLogGlobalForLineNumber = 165;
    }
    goto LABEL_50;
  }
  v25 = v33;
  if ( !v15 && v33 )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, v34);
    v25 = v33;
    WdLogGlobalForLineNumber = 180;
  }
  v26 = v34;
  if ( (v34 & 0xC0000000) == 0xC0000000 && v25 && v34 != -1071774920 )
  {
    WdLogSingleEntry1(2LL, v34);
    WdLogGlobalForLineNumber = 189;
LABEL_50:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v36);
    }
    return 0LL;
  }
  if ( v34 >= 0 && v15 && !v25 )
  {
    WdLogSingleEntry1(2LL, v34);
    v26 = v34;
    WdLogGlobalForLineNumber = 202;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v36);
  }
  return v26;
}
