/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801B5CD0
 * Callers:
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18021C74C (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18022F910 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801D2DE0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1801E08D8 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 *     ??0CItemThumbnail@@QEAA@XZ @ 0x1803A7CDC (--0CItemThumbnail@@QEAA@XZ.c)
 */

__int64 __fastcall CItemThumbnail_CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CItemThumbnail *v9; // rax
  CItemThumbnail *v10; // rax
  int v11; // r8d
  int v12; // r9d
  CItemThumbnail *v13; // rdi
  HRESULT v14; // ebx

  *ppv = 0LL;
  v9 = (CItemThumbnail *)operator new(0x70uLL);
  if ( v9 && (v10 = CItemThumbnail::CItemThumbnail(v9), (v13 = v10) != 0LL) )
  {
    v14 = CItemThumbnail::Initialize(v10, a1, v11, v12, a4, a5);
    if ( v14 >= 0 )
      v14 = QISearch(v13, &stru_1806562E0, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    CItemThumbnail::Release(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
