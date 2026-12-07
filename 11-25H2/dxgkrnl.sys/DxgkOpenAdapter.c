/*
 * XREFs of ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 * Callers:
 *     DxgkOpenAdapterFromDeviceName
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapterSafe
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenAdapter(struct _D3DKMT_OPENADAPTER *a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rdi
  _DEVICE_OBJECT *v5; // rcx
  int DxgAdapterSafe; // ebx
  DXGADAPTER *v7; // rbx
  DXGADAPTER *v8; // rbx
  DXGADAPTER *v9; // rbx
  _QWORD *v10; // rcx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rsi
  DXGADAPTER *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  char v28; // [rsp+60h] [rbp-20h]
  _QWORD v29[2]; // [rsp+68h] [rbp-18h] BYREF
  char v30; // [rsp+78h] [rbp-8h]
  unsigned int v31; // [rsp+C8h] [rbp+48h] BYREF
  DXGADAPTER *v32; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+58h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2001);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2001);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v5 = *(_DEVICE_OBJECT **)a1;
    v32 = 0LL;
    v33 = 0LL;
    DxgAdapterSafe = DpiGetDxgAdapterSafe(v5, &v32, &v33);
    if ( DxgAdapterSafe >= 0 )
    {
      v7 = v32;
      if ( (*((_DWORD *)v32 + 756) & 4) != 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)v32);
        v19 = v7;
        WdLogGlobalForLineNumber = 338;
LABEL_19:
        DXGADAPTER::ReleaseReference(v19);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v26);
        }
        return 3221225506LL;
      }
      v29[1] = v32;
      _InterlockedIncrement64((volatile signed __int64 *)v32 + 3);
      v29[0] = -1LL;
      v8 = v32;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v8 + 17, 0);
      _InterlockedIncrement((volatile signed __int32 *)v8 + 38);
      v30 = 1;
      v9 = v32;
      if ( *((_DWORD *)v32 + 50) != 1 )
      {
        goto LABEL_11;
      }
      if ( *((_BYTE *)v32 + 3065) )
      {
        goto LABEL_11;
      }
      v10 = (_QWORD *)*((_QWORD *)v32 + 397);
      if ( !v10 || *(_BYTE *)(v10[2] + 209LL) )
      {
        goto LABEL_11;
      }
      v15 = v10[92];
      v16 = v10[93];
      v17 = *((_QWORD *)Current + 8);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 8LL * (unsigned int)(*(_DWORD *)v15 - 1) + 16);
        if ( v18 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        v18 = 0LL;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1063;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1063LL, 0LL, 0LL, 0LL, 0LL);
LABEL_17:
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v15 + 8) + 848LL))(v16, v18) )
      {
        WdLogSingleEntry2(4LL, (__int64)v9, (__int64)Current);
        WdLogGlobalForLineNumber = 356;
        DXGADAPTER::ReleaseReference(v9);
        _InterlockedDecrement((volatile signed __int32 *)v9 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
        KeLeaveCriticalRegion();
        v19 = v32;
        goto LABEL_19;
      }
LABEL_11:
      v31 = 0;
      v11 = DXGADAPTER::CreateHandle(v9, Current, &v31);
      DXGADAPTER::ReleaseReference(v9);
      if ( v11 < 0 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
        }
        return (unsigned int)v11;
      }
      else
      {
        *((_DWORD *)a1 + 2) = v31;
        *(_QWORD *)((char *)a1 + 12) = *(_QWORD *)((char *)v9 + 412);
        _InterlockedDecrement((volatile signed __int32 *)v9 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v32);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v26);
          }
        }
        return 0LL;
      }
    }
  }
  else
  {
    DxgAdapterSafe = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 313;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
  }
  return (unsigned int)DxgAdapterSafe;
}
