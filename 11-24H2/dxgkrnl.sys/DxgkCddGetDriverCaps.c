/*
 * XREFs of ?DxgkCddGetDriverCaps@@YAJQEAXPEAU_DXGK_DRIVERCAPS@@PEAPEAXPEA_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddGetDriverCaps(
        struct DXGADAPTER *this,
        struct _DXGK_DRIVERCAPS *a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct _DXGK_DRIVERCAPS *a5)
{
  struct _DXGK_DRIVERCAPS *v6; // rdi
  struct DXGADAPTER **v10; // rax
  int PairingAdapters; // eax
  __int64 v12; // r14
  struct DXGADAPTER **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGADAPTER *v22; // r9
  __int64 v23; // rdx
  struct _DXGK_DRIVERCAPS *v24; // rax
  __int64 v25; // r8
  _OWORD *v26; // rcx
  __int128 v27; // xmm1
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int128 v34; // xmm1
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  struct DXGADAPTER *v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v40; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  char v44; // [rsp+80h] [rbp-80h]
  _BYTE v45[144]; // [rsp+90h] [rbp-70h] BYREF

  v42 = -1;
  v6 = a5;
  v43 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 3005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3005);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 3005);
  memset(a2, 0, 0x250uLL);
  v38 = 0LL;
  v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v38);
  PairingAdapters = DxgkpGetPairingAdapters(this, 0, v10, &v39, 0LL, 0LL, 0);
  v12 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, PairingAdapters);
    WdLogGlobalForLineNumber = 3239;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddGetDriverCaps (ntStatus = 0x%I64x).",
      (__int64)this,
      v12,
      0LL,
      0LL,
      0LL);
    DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v42);
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( !v38 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3244;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef != NULL", 3244LL, 0LL, 0LL, 0LL, 0LL);
    }
    v40 = 0LL;
    v13 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v40);
    v14 = DxgkpGetPairingAdapters(this, 0, 0LL, 0LL, v13, &v41, 0);
    v17 = v14;
    if ( v14 < 0 )
    {
      v37 = WdLogNewEntry5_WdTrace(v16, v15);
      *(_QWORD *)(v37 + 24) = this;
      *(_QWORD *)(v37 + 32) = v17;
      WdLogGlobalForLineNumber = 3262;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v45, v38, v40);
    v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v45, 0LL);
    if ( v18 >= 0 )
    {
      v22 = v38;
      v23 = 4LL;
      v24 = a5;
      v25 = 4LL;
      v26 = (_OWORD *)((char *)v38 + 2448);
      do
      {
        *(_OWORD *)&v24->HighestAcceptableAddress.LowPart = *v26;
        *(_OWORD *)&v24->ApertureSegmentCommitLimit = v26[1];
        *(_OWORD *)&v24->PointerCaps.0 = v26[2];
        *(_OWORD *)&v24->GammaRampCaps.0 = v26[3];
        *(_OWORD *)&v24->SchedulingCaps.0 = v26[4];
        *(_OWORD *)v24->GpuEngineTopology.Reserved = v26[5];
        *(_OWORD *)&v24->GpuEngineTopology.Reserved[4] = v26[6];
        v24 = (struct _DXGK_DRIVERCAPS *)((char *)v24 + 128);
        v27 = v26[7];
        v26 += 8;
        *(_OWORD *)&v24[-1].SupportSurpriseRemoval = v27;
        --v25;
      }
      while ( v25 );
      *(_OWORD *)&v24->HighestAcceptableAddress.LowPart = *v26;
      *(_OWORD *)&v24->ApertureSegmentCommitLimit = v26[1];
      *(_OWORD *)&v24->PointerCaps.0 = v26[2];
      *(_OWORD *)&v24->GammaRampCaps.0 = v26[3];
      *(_OWORD *)&v24->SchedulingCaps.0 = v26[4];
      if ( v40 )
      {
        v28 = (_OWORD *)((char *)v40 + 2448);
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v28;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = v28[1];
          *(_OWORD *)&a2->PointerCaps.0 = v28[2];
          *(_OWORD *)&a2->GammaRampCaps.0 = v28[3];
          *(_OWORD *)&a2->SchedulingCaps.0 = v28[4];
          *(_OWORD *)a2->GpuEngineTopology.Reserved = v28[5];
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = v28[6];
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          v29 = v28[7];
          v28 += 8;
          *(_OWORD *)&a2[-1].SupportSurpriseRemoval = v29;
          --v23;
        }
        while ( v23 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v28;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = v28[1];
        *(_OWORD *)&a2->PointerCaps.0 = v28[2];
        *(_OWORD *)&a2->GammaRampCaps.0 = v28[3];
        v30 = v28[4];
      }
      else
      {
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v6->HighestAcceptableAddress.LowPart;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v6->ApertureSegmentCommitLimit;
          *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v6->PointerCaps.0;
          *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v6->GammaRampCaps.0;
          *(_OWORD *)&a2->SchedulingCaps.0 = *(_OWORD *)&v6->SchedulingCaps.0;
          *(_OWORD *)a2->GpuEngineTopology.Reserved = *(_OWORD *)v6->GpuEngineTopology.Reserved;
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = *(_OWORD *)&v6->GpuEngineTopology.Reserved[4];
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          v34 = *(_OWORD *)&v6->GpuEngineTopology.Reserved[8];
          v6 = (struct _DXGK_DRIVERCAPS *)((char *)v6 + 128);
          *(_OWORD *)&a2[-1].SupportSurpriseRemoval = v34;
          --v23;
        }
        while ( v23 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v6->HighestAcceptableAddress.LowPart;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v6->ApertureSegmentCommitLimit;
        *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v6->PointerCaps.0;
        *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v6->GammaRampCaps.0;
        v30 = *(_OWORD *)&v6->SchedulingCaps.0;
      }
      v31 = v39;
      *(_OWORD *)&a2->SchedulingCaps.0 = v30;
      *a3 = v22;
      *a4 = v31;
      v38 = 0LL;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
      if ( v40 )
      {
        DXGADAPTER::ReleaseReference(v40);
      }
      v40 = 0LL;
      if ( v38 )
      {
        DXGADAPTER::ReleaseReference(v38);
      }
      v38 = 0LL;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v42);
      }
      return 0LL;
    }
    else
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
      if ( v40 )
      {
        DXGADAPTER::ReleaseReference(v40);
      }
      v40 = 0LL;
      if ( v38 )
      {
        DXGADAPTER::ReleaseReference(v38);
      }
      v38 = 0LL;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
      if ( v44 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v42);
        }
      }
      return (unsigned int)v18;
    }
  }
}
