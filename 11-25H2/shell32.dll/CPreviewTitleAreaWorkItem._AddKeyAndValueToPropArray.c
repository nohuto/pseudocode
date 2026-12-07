/*
 * XREFs of ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z
 * Callers:
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(
        CPreviewTitleAreaWorkItem *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        __int64 a4)
{
  int v7; // ebx

  v7 = -2147467259;
  if ( a3->vt || (a4 & 0x20) == 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 12) + 40LL))(
           *((_QWORD *)this + 12),
           a2,
           a3,
           a4);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 10) + 88LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             3LL);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 12) + 64LL))(
          *((_QWORD *)this + 12),
          a2);
      }
    }
  }
  return (unsigned int)v7;
}
