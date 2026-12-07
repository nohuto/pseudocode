/*
 * XREFs of ?VidSchCreateContext@VIDSCH_EXPORT@@QEAAPEAU_VIDSCH_CONTEXT@@PEAVDXGCONTEXT@@PEAU_VIDSCH_CONTEXT_DATA@@@Z
 * Callers:
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?UnpinDeviceAllocations@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

struct _VIDSCH_CONTEXT *__fastcall VIDSCH_EXPORT::VidSchCreateContext(
        VIDSCH_EXPORT *this,
        struct DXGCONTEXT *a2,
        struct _VIDSCH_CONTEXT_DATA *a3)
{
  return (struct _VIDSCH_CONTEXT *)(*(__int64 (__fastcall **)(struct DXGCONTEXT *, struct _VIDSCH_CONTEXT_DATA *))(*((_QWORD *)this + 1) + 216LL))(
                                     a2,
                                     a3);
}
