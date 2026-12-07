/*
 * XREFs of ImageList_CoCreateInstance
 * Callers:
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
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
    {
      ProcAddress = GetProcAddress(v8, "ImageList_CoCreateInstance");
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_180742A60 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    return ProcAddress(rclsid, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  }
  else
  {
    return -2147467259;
  }
}
