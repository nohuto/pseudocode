/*
 * XREFs of ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z
 */

__int64 __fastcall GetTargetImageList(
        __int64 a1,
        unsigned int a2,
        struct IGangImageList *a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  __int64 v8; // rax
  bool v10; // [rsp+20h] [rbp-18h]

  v7 = a1;
  v8 = Global_WindowsStorage_Untyped_rgshil(a1);
  return CThumbnailLookupTable::s_GetTargetImageList(v7, a2, a3, *(_DWORD *)(v8 + 80), v10, a5);
}
