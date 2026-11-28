/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801BAAEC
 * Callers:
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18021F4EC (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180232D70 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801D8A20 (-Release@CItemThumbnail@@UEAAKXZ.c)
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1801E5E28 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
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
  _QWORD *v9; // rax
  int v10; // r8d
  int v11; // r9d
  void *v12; // rbx
  HRESULT v13; // edi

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
    v13 = CItemThumbnail::Initialize((CItemThumbnail *)v9, a1, v10, v11, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_18063EE90, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    CItemThumbnail::Release((CItemThumbnail *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
