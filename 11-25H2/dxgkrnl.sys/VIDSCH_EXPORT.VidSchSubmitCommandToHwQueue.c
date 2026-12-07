/*
 * XREFs of ?VidSchSubmitCommandToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSubmitCommandToHwQueue(
        VIDSCH_EXPORT *this,
        struct VIDSCH_HW_QUEUE *a2,
        struct VIDSCH_SUBMIT_DATA2 *a3)
{
  return (*(__int64 (__fastcall **)(struct VIDSCH_HW_QUEUE *, struct VIDSCH_SUBMIT_DATA2 *))(*((_QWORD *)this + 1)
                                                                                           + 440LL))(
           a2,
           a3);
}
