/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180473CF0
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180473CE0 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x180112704 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  struct IItem *v9; // rcx
  int Item; // eax
  _DWORD *v11; // rax
  int v12; // esi
  int i; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v15; // rax
  int v17; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+44h] [rbp-3Ch] BYREF
  struct IItem *v19; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-28h]

  *(_QWORD *)a3 = 0LL;
  v6 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v7 = *((_QWORD *)this + 108);
  if ( v7 )
  {
    v17 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v7 + 88LL))(
           v7,
           0LL,
           a2,
           &v20,
           4,
           &v17);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = 0LL;
    v19 = 0LL;
    if ( v17 == 1 )
    {
      Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v20, &v19);
      v6 = v20;
    }
    else
    {
      if ( v17 != 2 )
      {
        v18 = 0;
        goto LABEL_20;
      }
      v11 = (_DWORD *)*((_QWORD *)this + 13);
      if ( v11 )
        LODWORD(v11) = *v11;
      if ( (int)v20 >= (int)v11 )
      {
        v8 = -2147467259;
        goto LABEL_15;
      }
      v12 = 0;
      for ( i = 0; i < (int)v20; ++i )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 13), i);
        v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      }
      v15 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 13), i);
      Item = CViewGroup::GetItem(*v15, v21, &v19);
      v6 = v21 + v12;
    }
    v8 = Item;
    v9 = v19;
LABEL_15:
    v18 = 0;
    if ( v8 >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v18) >= 0
      && !v18 )
    {
      SetLCITEM(a2, v6, a3);
LABEL_21:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
      return (unsigned int)v8;
    }
LABEL_20:
    v8 = -2147023728;
    goto LABEL_21;
  }
  return (unsigned int)-2147467259;
}
