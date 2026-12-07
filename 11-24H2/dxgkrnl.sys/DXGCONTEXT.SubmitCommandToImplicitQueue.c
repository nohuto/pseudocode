/*
 * XREFs of ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCONTEXT::SubmitCommandToImplicitQueue(DXGCONTEXT *this, struct VIDSCH_SUBMIT_DATA_BASE *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8

  v2 = *((_QWORD *)this + 2);
  if ( (*((_DWORD *)this + 98) & 0x10) == 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *, DXGCONTEXT *, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 736LL) + 8LL) + 432LL))(
             *((_QWORD *)this + 32),
             a2,
             this,
             a2);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 736LL) + 8LL);
  return (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *, __int64, struct VIDSCH_SUBMIT_DATA_BASE *))(v4 + 440))(
           *((_QWORD *)this + 36),
           a2,
           v4,
           a2);
}
