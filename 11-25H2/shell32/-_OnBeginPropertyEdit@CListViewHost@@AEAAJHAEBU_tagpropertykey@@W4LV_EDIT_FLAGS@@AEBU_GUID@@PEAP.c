/*
 * XREFs of ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180479224
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E700 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180066D70 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800ABE20 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18054E1A8 (IUnknown_SetPropertyKeyAndValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_OnBeginPropertyEdit(
        CListViewHost *a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int VisibleItem; // ebx
  unsigned int FormatDisplayFlagsForKey; // eax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-38h] BYREF
  struct IItem *v14; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v12 = 0LL;
  VisibleItem = (*(__int64 (__fastcall **)(_QWORD *, const struct _tagpropertykey *, GUID *, __int64 *))(**((_QWORD **)a1 + 131) + 240LL))(
                  *((_QWORD **)a1 + 131),
                  a3,
                  &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                  &v12);
  if ( VisibleItem >= 0 )
  {
    v14 = 0LL;
    VisibleItem = CListViewHost::_GetVisibleItem(a1, a2, &v14);
    if ( VisibleItem >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v13 = 0;
      VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const struct _tagpropertykey *, PROPVARIANT *, int *))(*(_QWORD *)v14 + 24LL))(
                      v14,
                      0LL,
                      a3,
                      &pvar,
                      &v13);
      if ( VisibleItem >= 0 )
      {
        VisibleItem = IUnknown_SetPropertyKeyAndValue(v12, a3, &pvar);
        if ( VisibleItem >= 0 )
        {
          FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(a1, a3);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, FormatDisplayFlagsForKey);
          VisibleItem = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a5, a6);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return (unsigned int)VisibleItem;
}
