/*
 * XREFs of ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1801CFD14
 * Callers:
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1802233F0 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C7DC4 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180183AC0 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x1802249B0 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1805C4580 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_GetNextImageListIndex(CThumbnailLookupTable *this, struct _tltnode **a2)
{
  int v4; // edx
  __int64 v5; // rdi
  struct _tltnode *ItemPtr; // rax
  unsigned int inserted; // edi
  unsigned int v8; // esi
  int AggregatedImageList; // r14d
  void *v11; // [rsp+20h] [rbp-69h] BYREF
  void *v12; // [rsp+28h] [rbp-61h] BYREF
  _BYTE pitem[128]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 7);
  v5 = *((_QWORD *)this + 2);
  if ( v4 == -1 )
  {
    memset_0(pitem, 0, 0x78uLL);
    inserted = DSA_InsertItem(*(HDSA *)(v5 + 16), 0x7FFFFFFF, pitem);
    if ( inserted == -1 )
    {
LABEL_13:
      DestroyTLTItem(pitem, 0LL);
    }
    else
    {
      v8 = 0;
      while ( v8 < *((_DWORD *)this + 8) )
      {
        v12 = 0LL;
        AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                                this,
                                v8,
                                &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                &v12);
        if ( AggregatedImageList >= 0 )
        {
          AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, inserted + 1);
          if ( AggregatedImageList >= 0 )
          {
            v11 = 0LL;
            AggregatedImageList = CThumbnailLookupTable::GetThumbnailImageList(
                                    this,
                                    v8,
                                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                    &v11);
            if ( AggregatedImageList >= 0 )
              AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 152LL))(
                                      v11,
                                      inserted + 1);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
        ++v8;
        if ( AggregatedImageList < 0 )
          goto LABEL_12;
      }
      if ( (int)CThumbnailLookupTable::_ResetImage(this, (struct _tltnode *)pitem, inserted) < 0 )
      {
LABEL_12:
        DSA_DeleteItem(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
        inserted = -1;
        goto LABEL_13;
      }
      *a2 = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
    }
  }
  else
  {
    ItemPtr = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(v5 + 16), v4);
    *a2 = ItemPtr;
    inserted = *((_DWORD *)this + 7);
    *((_DWORD *)this + 7) = *((_DWORD *)ItemPtr + 2);
    CThumbnailLookupTable::_ResetImage(this, *a2, inserted);
  }
  return inserted;
}
