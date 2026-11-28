/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x180182474
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x1801823B8 (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x180182594 (-GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z.c)
 *     ?IsTempSystemIcon@CThumbnailLookupTable@@QEAA_NH@Z @ 0x180182620 (-IsTempSystemIcon@CThumbnailLookupTable@@QEAA_NH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, CThumbnailLookupTable *a3)
{
  int SystemIcon; // ebx
  int v7; // esi
  HDSA v9; // rax
  int i; // edi
  __m128i *ItemPtr; // rax
  __m128i v12; // xmm0
  __m128i pitem; // [rsp+20h] [rbp-50h] BYREF
  __m128i v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+40h] [rbp-30h]
  bool IsTempSystemIcon; // [rsp+44h] [rbp-2Ch]
  int v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]

  SystemIcon = 0;
  if ( *a2 )
  {
    v7 = *(_DWORD *)*a2;
    if ( v7 > 0 )
    {
      v9 = DSA_Create(64, v7);
      *a1 = v9;
      if ( v9 )
      {
        for ( i = 0; i < v7; ++i )
        {
          ItemPtr = (__m128i *)DSA_GetItemPtr(*a2, i);
          pitem = *ItemPtr;
          v12 = ItemPtr[1];
          v15 = 0;
          v17 = -1;
          v14 = v12;
          v18 = 0LL;
          IsTempSystemIcon = 1;
          IsTempSystemIcon = CThumbnailLookupTable::IsTempSystemIcon(a3, _mm_cvtsi128_si32(pitem));
          SystemIcon = CThumbnailLookupTable::GetSystemIcon(a3, pitem.m128i_i32[0], &v17);
          if ( SystemIcon >= 0 )
          {
            SystemIcon = DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
            if ( SystemIcon >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem.m128i_i64[1] + 8LL))(pitem.m128i_i64[1]);
              if ( v14.m128i_i64[0] )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14.m128i_i64[0] + 8LL))(v14.m128i_i64[0]);
            }
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)SystemIcon;
}
