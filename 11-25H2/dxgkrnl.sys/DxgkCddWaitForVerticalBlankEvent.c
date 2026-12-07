/*
 * XREFs of ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCddWaitForVerticalBlankEvent(
        DXGADAPTER *this,
        unsigned int a2,
        __int64 a3,
        struct _KEVENT **a4,
        char *a5)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r8
  DXGADAPTER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // r13
  char v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v22; // rcx
  signed __int32 v23; // edx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int32 v27; // edi
  __int64 v28; // r8
  __int64 v29; // rsi
  int v30; // r14d
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  int (__fastcall *v40)(__int64, __int64, __int64, _QWORD); // rax
  __int64 v41; // r8
  const wchar_t *v42; // r9
  int v43; // eax
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-E0h]
  KPROCESSOR_MODE WaitModea[8]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-D8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-D8h]
  int v48; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h]
  char v50; // [rsp+60h] [rbp-A0h]
  void *Src; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v53[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v54[16]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v55; // [rsp+98h] [rbp-68h]
  _BYTE v56[16]; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v57; // [rsp+D8h] [rbp-28h]
  char v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  PVOID Object[64]; // [rsp+110h] [rbp+10h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+310h] [rbp+210h] BYREF

  v48 = -1;
  Src = a4;
  v6 = (unsigned int)a3;
  v7 = a2;
  v49 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v50 = 1;
    v48 = 3015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3015);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v48, 3015);
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8821LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = *((_QWORD *)this + 396);
  if ( !v8 )
  {
    v19 = -1073741637LL;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
    v20 = v7;
LABEL_25:
    WdLogSingleEntry3(2LL, (__int64)this, v20, v19);
    WdLogGlobalForLineNumber = 2560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddWaitForVerticalBlankEven"
       "t (ntStatus = 0x%I64x).",
      (__int64)this,
      v20,
      v19,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v18 = v50 == 0;
LABEL_26:
    if ( !v18 )
    {
      v34 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_62;
    }
    return 3221226537LL;
  }
  if ( (unsigned int)v7 >= *(_DWORD *)(v8 + 96) )
  {
    v19 = -1073741811LL;
    v20 = v7;
    WdLogSingleEntry2(2LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 8834;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  if ( this )
  {
    _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v53, this, 0LL);
  DXGADAPTER::ReleaseReference(this);
  if ( v58 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v56, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v10 = v57;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v57 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, 72);
      }
      KeWaitForSingleObject((char *)v57 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v57, 0LL);
    v10 = v57;
  }
  v59 = 0LL;
  v58 = 1;
  if ( *((_DWORD *)v10 + 50) != 1 )
  {
    goto LABEL_67;
  }
  if ( v55 != v57 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v54, a5);
    if ( *((_DWORD *)v55 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v54);
LABEL_67:
      COREACCESS::Release((COREACCESS *)v56);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v53);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
      if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v48);
      }
      return 3221226166LL;
    }
  }
  v53[1] = 1;
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2579;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      2579LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = 0;
  v14 = 0;
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10652;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10652LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = *((_QWORD *)this + 396);
  if ( !v15 )
  {
    goto LABEL_23;
  }
  if ( (unsigned int)v7 >= *(_DWORD *)(v15 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6497;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6497LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v15 + 128) + 4032 * v7 + 760) )
  {
LABEL_23:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v53);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v18 = v50 == 0;
    goto LABEL_26;
  }
  if ( *((_QWORD *)this + 397) )
  {
    v22 = (*((_DWORD *)this + 756) & 0x10) != 0 ? (unsigned int)v7 : 0;
    if ( (unsigned int)v22 < 0x10 )
    {
      v23 = _InterlockedIncrement((volatile signed __int32 *)this + v22 + 800);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertable = v23;
        *(_DWORD *)WaitMode = v22;
        McTemplateK0pqq_EtwWriteTransfer(v22, &VSyncWaiterChange, v9, this, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
      }
    }
    v13 = 1;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 736LL)
                                                                       + 8LL)
                                                           + 552LL))(
           *(_QWORD *)(*((_QWORD *)this + 397) + 744LL),
           (unsigned int)v7) )
    {
      goto LABEL_37;
    }
    v37 = *((_QWORD *)this + 397);
    v38 = *(_QWORD *)(v37 + 744);
    v39 = *(_QWORD *)(*(_QWORD *)(v37 + 736) + 8LL);
    v40 = *(int (__fastcall **)(__int64, __int64, __int64, _QWORD))(v39 + 560);
    LOBYTE(v39) = 1;
    if ( v40(v38, 1LL, v39, (unsigned int)v7) >= 0 )
    {
      v14 = 1;
      goto LABEL_37;
    }
    DXGADAPTER::DecrementVSyncWaiter(this, v7, v41);
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2624;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCddWaitForVerticalBlankEvent failed to enable VSync",
      2624LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v53);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v50 )
    {
      v34 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_62:
      if ( !v34 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v48);
      }
      return 3221226537LL;
    }
    return 3221226537LL;
  }
  v33 = *(_QWORD *)(*((_QWORD *)this + 396) + 464LL);
  if ( v33 )
  {
    BLTQUEUE::EnableVSyncEventSignaling((BLTQUEUE *)(*(_QWORD *)(v33 + 8) + 3040 * v7));
  }
LABEL_37:
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v53);
  Timeout.QuadPart = -800000LL;
  v24 = *((_QWORD *)this + 396);
  v25 = *(_QWORD *)(v24 + 16);
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v25 + 184)
    || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v25 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7600;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsCoreResourceSharedOwner()", 7600LL, 0LL, 0LL, 0LL, 0LL);
  }
  memset(Object, 0, sizeof(Object));
  if ( !(_DWORD)v6 )
  {
    goto LABEL_40;
  }
  if ( Src )
  {
    if ( (unsigned int)v6 < 0x3F )
    {
      memmove(Object, Src, 8 * v6);
LABEL_40:
      Object[v6] = *(PVOID *)(*(_QWORD *)(v24 + 128) + 4032 * v7 + 904);
      if ( (unsigned int)(v6 + 1) > 0x40 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7630;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Count <= _countof(Objects)",
          7630LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v27 = KeWaitForMultipleObjects(v6 + 1, Object, WaitAny, Executive, 0, 0, &Timeout, &WaitBlockArray);
      goto LABEL_43;
    }
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v42 = L"Invalid number of wait objects in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x";
    WdLogGlobalForLineNumber = 7617;
  }
  else
  {
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v42 = L"Invalid object array in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x";
    WdLogGlobalForLineNumber = 7610;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v42, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_43:
  if ( v13 )
  {
    if ( !*((_QWORD *)this + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2660;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsRenderAdapter()",
        2660LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v29 = (*((_DWORD *)this + 756) & 0x10) != 0 ? (unsigned int)v7 : 0;
    if ( (unsigned int)v29 < 0x10 )
    {
      v30 = _InterlockedDecrement((volatile signed __int32 *)this + v29 + 800);
      if ( v30 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)this, *((unsigned int *)this + v29 + 800), 0LL);
        WdLogGlobalForLineNumber = 2775;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertablea = v30;
        *(_DWORD *)WaitModea = v29;
        McTemplateK0pqq_EtwWriteTransfer(
          v26,
          &VSyncWaiterChange,
          v28,
          this,
          *(_QWORD *)WaitModea,
          *(_QWORD *)Alertablea);
      }
    }
  }
  if ( v14 )
  {
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v53, 0LL) < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2687;
    }
    else
    {
      v43 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
              *(_QWORD *)(*((_QWORD *)this + 397) + 736LL),
              *(_QWORD *)(*((_QWORD *)this + 397) + 744LL),
              1LL,
              0,
              v7);
      if ( v43 < 0 )
      {
        WdLogSingleEntry1(3LL, v43);
        WdLogGlobalForLineNumber = 2682;
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v53);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v48);
  }
  return v27;
}
