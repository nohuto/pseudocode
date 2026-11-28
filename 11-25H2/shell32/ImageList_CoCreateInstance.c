/*
 * XREFs of ImageList_CoCreateInstance @ 0x18000F7F8
 * Callers:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18000F668 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     TryApplyDragThumbnailAdorner @ 0x18028ED30 (TryApplyDragThumbnailAdorner.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1805DBB54 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1805DBFD0 (-CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  FARPROC ProcAddress; // rax
  HMODULE v8; // rcx

  ProcAddress = (FARPROC)qword_18075DB28;
  if ( qword_18075DB28 == -1 )
  {
    v8 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(0LL, punkOuter, riid), (v8 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v8, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_18075DB28 = (__int64)ProcAddress;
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
