/*
 * XREFs of ?VidSchSubmitCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSubmitCommand(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_CONTEXT *a2,
        struct VIDSCH_SUBMIT_DATA_BASE *a3)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_CONTEXT *, struct VIDSCH_SUBMIT_DATA_BASE *))(*((_QWORD *)this + 1)
                                                                                               + 432LL))(
           a2,
           a3);
}
