/*
 * XREFs of ?CompleteFStateTransitionCB@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     DxgkCompleteFStateTransitionCB
 * Callees:
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::CompleteFStateTransitionCB(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  ULONG v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx

  if ( *((_QWORD *)this + 410) )
  {
    v4 = (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1644);
    v5 = *((_QWORD *)this + 409) + 520LL * v4;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_CompleteFStateTransitionCB,
        a3,
        this,
        (unsigned __int16)a2 + *((unsigned __int16 *)this + ((unsigned __int64)a2 >> 16) + 1644));
    }
    *(_BYTE *)(v5 + 359) = 0;
    PoFxCompleteIdleState(*((POHANDLE *)this + 410), v4);
    v6 = *(_QWORD *)(v5 + 512);
    if ( v6 && !*(_DWORD *)(v5 + 344) )
    {
      DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v6 + 136));
    }
    if ( *(_DWORD *)(v5 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v5 + 4), *(_DWORD *)(v5 + 344), 0);
    }
    if ( *((_QWORD *)this + 510)
      && (v4 == 1 || v4 == 4)
      && _InterlockedExchangeAdd((volatile signed __int32 *)this + 1010, 0xFFFFFFFF) != 1 )
    {
      KeSetEvent((PRKEVENT)this + 166, 0, 0);
    }
  }
}
