/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x180157364
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800170B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180064BBC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180066D70 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180067270 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081A90 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x180157538 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1801575AC (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180215F34 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_PrimeCollection(struct IItemCollection **this)
{
  unsigned int VisibleSlotCount; // esi
  int updated; // r14d
  unsigned int i; // edi
  void *v5; // rcx
  HRESULT (__fastcall ***v6)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v7)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v8; // rcx
  int v9; // eax
  int v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-2Ch] BYREF
  void *v13; // [rsp+48h] [rbp-28h] BYREF
  struct IItem *v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount((CListViewHost *)this, 0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)this) )
  {
    updated = CListViewHost::_PrimeGroupCollection((CListViewHost *)this, VisibleSlotCount);
  }
  else
  {
    updated = CListViewHost::_UpdateCachedItems((CListViewHost *)this, 0LL, VisibleSlotCount);
    if ( updated >= 0 )
    {
      for ( i = 0; i < VisibleSlotCount; ++i )
      {
        v14 = 0LL;
        if ( (int)CListViewHost::_GetVisibleItem((CListViewHost *)this, i, &v14) < 0 )
        {
          if ( v14 )
            (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v14 + 16LL))(v14);
          break;
        }
        (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v14 + 64LL))(v14, 1LL);
        if ( v14 )
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  v15 = 0;
  v11 = 0;
  v12 = 0;
  (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, int *, int *, unsigned int *))(*(_QWORD *)this[117]
                                                                                                  + 32LL))(
    this[117],
    1LL,
    0LL,
    &v15,
    &v11,
    &v12);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(this[117]) && v11 )
    CListViewHost::OnCollectionChanged((__int64)(this + 11), v12, 0);
  v5 = 0LL;
  v13 = 0LL;
  v6 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))this[19];
  if ( v6 )
  {
    v7 = **v6;
    v8 = this[19];
    v9 = v7 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v8, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v13)
       : v7(v8, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v13);
    v5 = v13;
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 216LL))(v13);
      v5 = v13;
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)updated;
}
