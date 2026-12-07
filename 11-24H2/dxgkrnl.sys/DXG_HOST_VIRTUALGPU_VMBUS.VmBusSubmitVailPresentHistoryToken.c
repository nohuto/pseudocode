/*
 * XREFs of ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@@@YAPEAUDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AllocateRefCountedBuffer@CRefCountedBuffer@@SAPEAV1@IIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?QuerySwapChainBindingStatusFromVm@DXGVIRTUALMACHINE@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAK@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitVailPresentHistoryToken(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  __int64 v5; // rax
  __int64 v6; // rdi
  struct DXGPROCESS *Current; // rsi
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // r13d
  void *v12; // rsi
  struct _KTHREAD **v13; // r12
  unsigned int v14; // ecx
  char *RefCountedBuffer; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-49h]
  int v19; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v20; // [rsp+6Ch] [rbp-5h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v22; // [rsp+88h] [rbp+17h] BYREF
  int v23; // [rsp+90h] [rbp+1Fh]

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 155) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6294;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Presentation is disabled", 6294LL, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v21, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6298;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      6298LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_6:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
    return 0;
  }
  v19 = -1073741637;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x18u )
  {
    goto LABEL_34;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>((__int64)a1);
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_6;
  }
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 1160 < *(unsigned int *)(v5 + 1152) )
  {
    v19 = -1073741811;
  }
  if ( *(_DWORD *)(v5 + 72) != 9 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( v19 != -1073741637 )
    {
LABEL_34:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v19, 4u);
      v2 = 1;
      goto LABEL_35;
    }
    if ( !DXGVAILOBJECT::IsIFlipFeatureEnabled() )
    {
      goto LABEL_32;
    }
    if ( !CIFlipPresentHistoryToken::IsIFlipSupported((const struct _D3DKMT_PRESENTHISTORYTOKEN *)(v6 + 72)) )
    {
      goto LABEL_32;
    }
    v9 = *((_DWORD *)Current + 102);
    if ( (v9 & 0x100) == 0 || (v9 & 4) == 0 || !*(_DWORD *)(v6 + 68) || !*(_QWORD *)(v6 + 96) )
    {
      goto LABEL_32;
    }
    v10 = *((_QWORD *)a1 + 12);
    v11 = *(_DWORD *)(v6 + 96);
    v12 = 0LL;
    v20 = 0;
    v13 = *(struct _KTHREAD ***)(v10 + 592);
    *(_DWORD *)(v6 + 132) &= ~0x2000000u;
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_QWORD *)(v6 + 136) = 0LL;
    *(_QWORD *)(v6 + 120) = 0LL;
    *(_QWORD *)(v6 + 144) = 0LL;
    *(_DWORD *)(v6 + 884) = 0;
    *(_OWORD *)(v6 + 168) = 0LL;
    v14 = *(_DWORD *)(v6 + 1152);
    if ( v14 )
    {
      RefCountedBuffer = (char *)CRefCountedBuffer::AllocateRefCountedBuffer(v14, v8, POOL_FLAG_NON_PAGED);
      v12 = RefCountedBuffer;
      if ( RefCountedBuffer )
      {
        *((_DWORD *)RefCountedBuffer + 2) = *(_DWORD *)(v6 + 1152);
        *(_QWORD *)RefCountedBuffer = 0LL;
        *((_DWORD *)RefCountedBuffer + 3) = 1;
        memmove(RefCountedBuffer + 16, (const void *)(v6 + 1160), *(unsigned int *)(v6 + 1152));
      }
    }
    if ( *(_DWORD *)(v6 + 1152) && !v12 )
    {
LABEL_32:
      if ( v19 == -1073741637 )
      {
        v19 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
                *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
                *(_DWORD *)(v6 + 24),
                *(_QWORD *)(v6 + 56),
                *(_QWORD *)(v6 + 32),
                *(_QWORD *)(v6 + 40),
                0LL,
                *(_QWORD *)(v6 + 48),
                *(_DWORD *)(v6 + 64),
                0,
                0LL,
                0xFFFFFFFF);
      }
      goto LABEL_34;
    }
    v16 = DXGVIRTUALMACHINE::QuerySwapChainBindingStatusFromVm(
            v13,
            v11,
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v6 + 72),
            &v20);
    v19 = v16;
    if ( v16 >= 0 )
    {
      v17 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
              *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
              *(_DWORD *)(v6 + 24),
              *(_QWORD *)(v6 + 56),
              *(_QWORD *)(v6 + 32),
              *(_QWORD *)(v6 + 40),
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v6 + 72),
              *(_QWORD *)(v6 + 48),
              *(_DWORD *)(v6 + 64),
              *(_DWORD *)(v6 + 68),
              v12,
              v20);
      v19 = v17;
      if ( v17 >= 0 )
      {
        goto LABEL_30;
      }
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 6377;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SubmitPresentHistoryTokenFromVm failed",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      DxgkCancelSwapChainBinding((struct _D3DKMT_PRESENTHISTORYTOKEN *)(v6 + 72));
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 80), v16);
      v18 = *(_QWORD *)(v6 + 80);
      WdLogGlobalForLineNumber = 6359;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QuerySwapChainBindingStatusFromVm failed. BindId = 0x%I64x, Status = 0x%I64x",
        v18,
        v19,
        0LL,
        0LL,
        0LL);
    }
    v19 = -1073741637;
LABEL_30:
    if ( v12 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v12);
    }
    goto LABEL_32;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 6313;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Token of type D3DKMT_PM_FLIPMANAGER is unsupported for VAIL",
    6313LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v22 = 55580588LL;
  v23 = 0;
  RtlLogUnexpectedCodepath((__int64)&v22);
LABEL_35:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  return v2;
}
