/*
 * XREFs of ?VidSchSetVidPnSourceAddress@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 * Callers:
 *     ?PresentQualcommPanelRefreshWorkaround@@YAXPEAVDXGCONTEXT@@PEAVDXGADAPTER@@I@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSetVidPnSourceAddress(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_GLOBAL *a2,
        const struct _DXGKARG_SETVIDPNSOURCEADDRESS *a3)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_GLOBAL *, const struct _DXGKARG_SETVIDPNSOURCEADDRESS *))(*((_QWORD *)this + 1) + 824LL))(
           a2,
           a3);
}
