/*
 * XREFs of ??1CAutoRefCountedBuffer@@QEAA@XZ
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAutoRefCountedBuffer::~CAutoRefCountedBuffer(CAutoRefCountedBuffer *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this && _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF) == 1 )
  {
    if ( *(_QWORD *)v1 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v1, (PVOID)v1);
    }
    else
    {
      ExFreePoolWithTag((PVOID)v1, 0);
    }
  }
}
