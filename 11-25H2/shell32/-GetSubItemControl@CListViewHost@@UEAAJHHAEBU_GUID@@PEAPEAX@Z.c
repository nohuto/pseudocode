/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18009E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180066D70 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x18009E970 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800ABE20 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18054E1A8 (IUnknown_SetPropertyKeyAndValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // ebx
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  struct IItem *v13; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v14; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *a5 = 0LL;
  VisibleItem = -2147467259;
  if ( *((_QWORD *)this + 114) )
  {
    memset(&v14, 0, sizeof(v14));
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a3, &v14);
    if ( VisibleItem >= 0 )
    {
      v11 = 0LL;
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, __int64 *))(**((_QWORD **)this + 128) + 248LL))(
                      *((_QWORD *)this + 128),
                      &v14,
                      1LL,
                      &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      &v11);
      if ( VisibleItem >= 0 )
      {
        v13 = 0LL;
        VisibleItem = CListViewHost::_GetVisibleItem((CListViewHost *)((char *)this - 24), a2, &v13);
        if ( VisibleItem >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v12 = 0;
          VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, struct _tagpropertykey *, PROPVARIANT *, int *))(*(_QWORD *)v13 + 24LL))(
                          v13,
                          0LL,
                          &v14,
                          &pvar,
                          &v12);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(v11, &v14, &pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(
                                           (CListViewHost *)((char *)this - 24),
                                           &v14);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 112LL))(
                v11,
                (unsigned int)FormatDisplayFlagsForKey);
              VisibleItem = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
