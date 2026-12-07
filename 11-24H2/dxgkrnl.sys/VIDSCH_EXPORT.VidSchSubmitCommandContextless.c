/*
 * XREFs of ?VidSchSubmitCommandContextless@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callers:
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSubmitCommandContextless(
        VIDSCH_EXPORT *this,
        struct VIDSCH_SUBMIT_DATA_BASE *a2,
        struct _VIDSCH_DEVICE *a3,
        struct _VIDSCH_SYNC_OBJECT *a4)
{
  return (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, struct _VIDSCH_DEVICE *, struct _VIDSCH_SYNC_OBJECT *))(*((_QWORD *)this + 1) + 1048LL))(
           a2,
           a3,
           a4);
}
