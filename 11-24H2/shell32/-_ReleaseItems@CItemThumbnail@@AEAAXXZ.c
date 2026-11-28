/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180225EE8
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1801509C0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x18039FA30 (--1CItemThumbnail@@AEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x1801BAD14 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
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
    CThumbnailLookupTable::FreeImageForItem(v5);
}
