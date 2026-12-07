/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CItemThumbnail@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z
 *     ?Release@CItemThumbnail@@UEAAKXZ
 */

__int64 __fastcall CItemThumbnail_CreateInstance(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CItemThumbnail *v9; // rax
  CThumbnailLookupTable **v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  CThumbnailLookupTable **v13; // rdi
  int v14; // ebx

  *ppv = 0LL;
  v9 = (CItemThumbnail *)operator new(0x70uLL);
  if ( v9 && (v10 = (CThumbnailLookupTable **)CItemThumbnail::CItemThumbnail(v9), (v13 = v10) != 0LL) )
  {
    v14 = CItemThumbnail::Initialize(v10, a1, v11, v12, a4, a5);
    if ( v14 >= 0 )
    {
      v14 = QISearch(v13, &stru_1806562E0, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    }
    CItemThumbnail::Release((CItemThumbnail *)v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
