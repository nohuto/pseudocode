/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DestroyCallback
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CThumbnailLookupTable *v5; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    v3 = *((_QWORD *)this + 14);
    if ( v3 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v4 = *((_QWORD *)this + 15);
    if ( v4 )
    {
      *((_QWORD *)this + 15) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  ILFree(*((LPITEMIDLIST *)this + 8));
  v5 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v5 )
  {
    CThumbnailLookupTable::FreeImageForItem(v5);
  }
}
