/*
 * XREFs of ImageList_CoCreateInstance @ 0x18009A3F8
 * Callers:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803A0278 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1805C5174 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1805C558C (-CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  FARPROC ProcAddress; // rax
  HMODULE v8; // rcx

  ProcAddress = (FARPROC)qword_180742A60;
  if ( qword_180742A60 == -1 )
  {
    v8 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v8 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v8, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_180742A60 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(const IID *const, _QWORD, GUID *, void **))ProcAddress)(
             rclsid,
             0LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             ppv);
  else
    return -2147467259;
}
