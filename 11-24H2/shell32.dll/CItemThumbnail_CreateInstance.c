/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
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
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  void *v12; // rbx
  int v13; // edi

  *ppv = 0LL;
  v9 = operator new(0x80uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *v9 = &CItemThumbnail::`vftable';
    *((_DWORD *)v9 + 8) = 7;
    v9[9] = 0LL;
    v9[10] = 0LL;
    v9[14] = 0LL;
    v9[15] = 0LL;
    v9[2] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 7;
    *((_DWORD *)v9 + 11) = 9;
    v13 = CItemThumbnail::Initialize((CThumbnailLookupTable **)v9, a1, v10, v11, a4, a5);
    if ( v13 >= 0 )
    {
      v13 = QISearch(v12, &stru_18063EE90, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    }
    CItemThumbnail::Release((CItemThumbnail *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
