/*
 * XREFs of ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 * Callers:
 *     DxgkOpenAdapterFromLuid
 *     DxgkOpenAdapterFromLuidInternal
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenAdapterFromLuidImpl(struct _D3DKMT_OPENADAPTERFROMLUID *a1, char a2, __int64 a3)
{
  struct _D3DKMT_OPENADAPTERFROMLUID *v5; // rdx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rdi
  __int64 v8; // rax
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  unsigned int v14; // edi
  volatile void *p_hAdapter; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-88h] BYREF
  __int64 v28; // [rsp+58h] [rbp-80h]
  char v29; // [rsp+60h] [rbp-78h]
  unsigned __int64 v30; // [rsp+68h] [rbp-70h] BYREF
  __int64 v31; // [rsp+70h] [rbp-68h]
  __int64 v32; // [rsp+78h] [rbp-60h]
  struct DXGADAPTER *v33; // [rsp+80h] [rbp-58h]
  char v34; // [rsp+88h] [rbp-50h]
  LUID Destination; // [rsp+90h] [rbp-48h] BYREF
  D3DKMT_HANDLE Source; // [rsp+98h] [rbp-40h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2082;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2082);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2082);
  Destination = 0LL;
  Source = 0;
  if ( a2 )
  {
    v5 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (struct _D3DKMT_OPENADAPTERFROMLUID *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v5, 0xCuLL);
  }
  else
  {
    Destination = a1->AdapterLuid;
    Source = a1->hAdapter;
  }
  Source = 0;
  Current = DXGPROCESS::GetCurrent();
  v7 = Current;
  if ( !Current )
  {
    v24 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 449;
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
LABEL_38:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
    }
    return v24;
  }
  if ( a2 )
  {
    v8 = *((_QWORD *)Current + 11);
    if ( v8 && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v8 + 240))(0LL, 0LL, 0LL) != 0 )
    {
      v23 = (*(__int64 (__fastcall **)(LUID))(*((_QWORD *)v7 + 11) + 464LL))(Destination);
      v24 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry1(3LL, v23);
        WdLogGlobalForLineNumber = 464;
        goto LABEL_38;
      }
    }
  }
  v30 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, Destination, &v30);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    v24 = -1073741811;
    WdLogSingleEntry3(3LL, Destination.LowPart, Destination.HighPart, -1073741811LL);
    WdLogGlobalForLineNumber = 482;
    goto LABEL_38;
  }
  if ( (*((_DWORD *)v11 + 756) & 4) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v11);
    WdLogGlobalForLineNumber = 492;
LABEL_32:
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
    }
    return 3221225506LL;
  }
  v33 = v11;
  _InterlockedIncrement64((volatile signed __int64 *)v11 + 3);
  v32 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
  v34 = 1;
  if ( *(_DWORD *)(v12 + 200) == 1 && !*(_BYTE *)(v12 + 3065) )
  {
    v13 = *(_QWORD **)(v12 + 3176);
    if ( v13 )
    {
      if ( !*(_BYTE *)(v13[2] + 209LL) )
      {
        v19 = v13[92];
        v31 = v13[93];
        v20 = *((_QWORD *)v7 + 8);
        if ( v20 )
        {
          v20 = *(_QWORD *)(v20 + 8LL * (unsigned int)(*(_DWORD *)v19 - 1) + 16);
        }
        if ( !v20 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1063;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1063LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v19 + 8) + 848LL))(v31, v20) )
        {
          WdLogSingleEntry2(4LL, v12, (__int64)v7);
          WdLogGlobalForLineNumber = 510;
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 152));
          ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
          KeLeaveCriticalRegion();
          goto LABEL_32;
        }
      }
    }
  }
  v14 = DXGADAPTER::CreateHandle((DXGADAPTER *)v12, v7, &Source);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
  if ( a2 )
  {
    p_hAdapter = &a1->hAdapter;
    if ( (unsigned __int64)&a1->hAdapter >= MmUserProbeAddress )
    {
      p_hAdapter = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(p_hAdapter, &Source, 4uLL);
  }
  else
  {
    a1->hAdapter = Source;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 152));
  ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v27);
    }
  }
  return v14;
}
