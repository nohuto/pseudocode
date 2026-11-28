/*
 * XREFs of ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18009A1F0
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800C8398 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1801C9CA0 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5004 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        bool a5,
        const struct _GUID *a6,
        void **a7)
{
  __int64 v7; // rax
  int v9; // r8d
  int v11; // edx
  int v12; // ecx
  int *v13; // r10

  v7 = *((_QWORD *)this + 2);
  v9 = *((_DWORD *)this + 15);
  v11 = *((_DWORD *)this + 16);
  v12 = 0;
  v13 = *(int **)(v7 + 16);
  if ( v13 )
    v12 = *v13;
  return CreateImageList(a2, a3, a4, 0, v12, v9, v11, a6, a7);
}
