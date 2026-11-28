/*
 * XREFs of ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x1802217F0
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1801C9D64 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18017C050 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x18019BD90 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_ResetImage(
        CThumbnailLookupTable *this,
        struct _tltnode *a2,
        unsigned int a3)
{
  int AggregatedImageList; // ebx
  __int64 v7; // rdi
  CThumbnailLookupTable *v8; // rcx
  struct IAggregateImageList *v10; // [rsp+20h] [rbp-38h] BYREF

  AggregatedImageList = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= *((_DWORD *)this + 8) )
      break;
    v10 = 0LL;
    AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                            this,
                            v7,
                            &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                            (void **)&v10);
    if ( AggregatedImageList >= 0 )
      AggregatedImageList = CThumbnailLookupTable::_ResetAggregateImageList(v8, v10, a3);
    *((_BYTE *)a2 + v7 + 96) = 0;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( AggregatedImageList >= 0 );
  return (unsigned int)AggregatedImageList;
}
