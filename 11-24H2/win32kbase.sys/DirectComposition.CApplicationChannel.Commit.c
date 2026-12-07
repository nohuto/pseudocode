/*
 * XREFs of ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 * Callers:
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?DesktopCaptureBits@CSystemChannel@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReleaseSystemResource@CSystemChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     DCompositionEnableHwProtectionTeardown
 *     NtDCompositionCommitChannel
 * Callees:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 *     ?CollectEffectHashes@CApplicationChannel@DirectComposition@@IEAAPEA_KPEAI@Z
 *     ?NotifyCommitMustBeLastForFrame@CApplicationChannel@DirectComposition@@QEAAX_N@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?StartNextFrameNow@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Commit(
        DirectComposition::CApplicationChannel *this,
        bool *a2,
        __int64 a3,
        char a4,
        const struct DirectComposition::SynchronizationObject *a5,
        LARGE_INTEGER *a6,
        unsigned int *a7,
        unsigned int a8)
{
  int v8; // r13d
  unsigned int v11; // r13d
  int v12; // eax
  LARGE_INTEGER *v13; // rcx
  int v14; // r12d
  char v15; // si
  _QWORD *v16; // rbx
  unsigned int v17; // r14d
  const struct DirectComposition::SynchronizationObject *v18; // rsi
  char v19; // r15
  unsigned int *v20; // r12
  char v21; // bl
  unsigned __int64 *v23; // rax
  __int64 v24; // r15
  unsigned __int64 *v25; // rbx
  int v26; // r12d
  bool v27; // r14
  __int64 v28; // rcx
  int v29; // eax
  char v30; // al
  _QWORD *v31; // rbx
  char v32; // al
  int v33; // [rsp+48h] [rbp-59h]
  struct DirectComposition::CBatch *v34; // [rsp+50h] [rbp-51h] BYREF
  struct DirectComposition::CBatch *v35[2]; // [rsp+58h] [rbp-49h] BYREF
  DirectComposition::CApplicationChannel *v36; // [rsp+68h] [rbp-39h] BYREF
  LARGE_INTEGER *v37; // [rsp+70h] [rbp-31h]
  LARGE_INTEGER *v38; // [rsp+78h] [rbp-29h]
  LONG HighPart; // [rsp+80h] [rbp-21h]
  LARGE_INTEGER *v40; // [rsp+88h] [rbp-19h]
  ULONG LowPart; // [rsp+90h] [rbp-11h]
  __int64 v42; // [rsp+98h] [rbp-9h]
  int v43; // [rsp+A0h] [rbp-1h]
  struct DirectComposition::CBatch *v44; // [rsp+E8h] [rbp+47h] BYREF
  bool *v45; // [rsp+F0h] [rbp+4Fh]
  bool v46; // [rsp+F8h] [rbp+57h]

  v46 = a3;
  v45 = a2;
  v8 = *((_DWORD *)this + 106);
  v38 = 0LL;
  HighPart = 0;
  v40 = 0LL;
  LowPart = 0;
  v42 = 0LL;
  v43 = 0;
  LODWORD(v34) = v8;
  v11 = v8 + 1;
  *((_DWORD *)this + 106) = v11;
  LOBYTE(v44) = 0;
  v12 = 0;
  v36 = this;
  v13 = a6;
  v37 = a6;
  if ( __PAIR128__((unsigned __int64)a7, (unsigned __int64)a6) != 0 )
  {
    if ( (*((_BYTE *)this + 265) & 4) != 0 )
    {
      v12 = DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateHandles((DirectComposition::CApplicationChannel::CMilCommandBatchParser *)&v36);
      v13 = v37;
    }
    else
    {
      v12 = -1073741790;
    }
  }
  v14 = 0;
  if ( v12 < 0 )
  {
    v14 = v12;
  }
  v33 = v14;
  if ( v14 >= 0 )
  {
    LODWORD(a6) = 0;
    v15 = 0;
    if ( a4 )
    {
      DirectComposition::CApplicationChannel::NotifyCommitMustBeLastForFrame(this, 1);
      v13 = v37;
    }
    if ( v13 )
    {
      v38 = v13;
      HighPart = v13[2].HighPart;
      v40 = v13 + 3;
      LowPart = v13[3].LowPart;
    }
    v16 = (_QWORD *)*((_QWORD *)this + 60);
    if ( v16 )
    {
      do
      {
        if ( v15 )
        {
          break;
        }
        v30 = (*(__int64 (__fastcall **)(_QWORD *))(*v16 + 40LL))(v16);
        v16 = (_QWORD *)v16[1];
        v15 = v30;
      }
      while ( v16 );
    }
    else if ( !*((_QWORD *)this + 61) )
    {
LABEL_11:
      v17 = a8;
      v18 = a5;
      v19 = (char)v44;
      v20 = a7;
      do
      {
        a6 = 0LL;
        v44 = 0LL;
        v21 = DirectComposition::CApplicationChannel::BuildBatch(
                this,
                (struct DirectComposition::CBatch **)&a6,
                &v44,
                v11,
                v46,
                (struct DirectComposition::CApplicationChannel::CMilCommandBatchParser *)&v36,
                v20,
                v17);
        if ( a6 )
        {
          DirectComposition::CApplicationChannel::SubmitBatch(this, a6, v44, *((_BYTE *)this + 48) & 1, v18);
          v19 = 1;
        }
      }
      while ( !v21 );
      if ( v19 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
        *((_BYTE *)this + 416) = 1;
        *((_DWORD *)this + 107) = v11;
        DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)this + 408));
      }
      else
      {
        v35[0] = (struct DirectComposition::CBatch *)v11;
        v35[1] = 0LL;
        *(_OWORD *)((char *)this + 16 * (v11 & 0x7F) + 600) = v11;
      }
      v14 = v33;
      if ( v45 )
      {
        *v45 = *((_DWORD *)this + 147) != 0;
      }
      return (unsigned int)v14;
    }
    v31 = (_QWORD *)*((_QWORD *)this + 61);
    while ( v31 )
    {
      if ( v15 )
      {
        goto LABEL_25;
      }
      v32 = (*(__int64 (__fastcall **)(_QWORD *))(*v31 + 40LL))(v31);
      v31 = (_QWORD *)v31[1];
      v15 = v32;
    }
    if ( !v15 )
    {
      goto LABEL_11;
    }
LABEL_25:
    v23 = DirectComposition::CApplicationChannel::CollectEffectHashes(this, (unsigned int *)&a6, a3, a4);
    v24 = *((_QWORD *)this + 22);
    v25 = v23;
    *((_QWORD *)this + 22) = 0LL;
    v26 = (int)v34;
    do
    {
      v34 = 0LL;
      v35[0] = 0LL;
      v27 = DirectComposition::CApplicationChannel::BuildNinjaBatch(this, &v34, v35, v26);
      if ( v34 )
      {
        DirectComposition::CApplicationChannel::SubmitBatch(
          this,
          (LARGE_INTEGER *)v34,
          v35[0],
          *((_BYTE *)this + 48) & 1,
          0LL);
        LOBYTE(v44) = 1;
      }
    }
    while ( !v27 );
    *((_QWORD *)this + 22) = v24;
    DirectComposition::CApplicationChannel::StartNextFrameNow(this);
    if ( v25 )
    {
      DirectComposition::CApplicationChannel::PreallocateNextBatch(this, v11);
      v28 = *((_QWORD *)this + 22);
      v29 = (int)a6;
      *(_QWORD *)(v28 + 104) = v25;
      *(_DWORD *)(v28 + 112) = v29;
    }
    goto LABEL_11;
  }
  return (unsigned int)v14;
}
