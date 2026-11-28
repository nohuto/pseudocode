/*
 * XREFs of ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800455DC
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800454D0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C31E0 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C3300 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT.c)
 *     ?CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompositionVisual@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C33D0 (-CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompo.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C34B0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAUHWND__@@IPEAPEAU2@@Z @ 0x1801C35C0 (-CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@.c)
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAU2@@Z @ 0x1801C3690 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::_GetParentVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnailParent **a3)
{
  __int64 v5; // rcx

  if ( a2 )
    return (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *))a2)(
             a2,
             &GUID_38a79386_a248_440a_a519_4ce1ec3f327c);
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
    (*(void (__fastcall **)(__int64, _QWORD, struct IDCompThumbnailParent **, _QWORD))(*(_QWORD *)v5 + 8LL))(
      v5,
      0LL,
      a3,
      0LL);
  *a3 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
  return 0LL;
}
