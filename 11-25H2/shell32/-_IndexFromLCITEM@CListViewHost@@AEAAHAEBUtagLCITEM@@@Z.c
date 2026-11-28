/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180093EE4
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180093DB0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180093E40 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180473AA0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180473BF0 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180475EE0 (-RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180067270 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007F278 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  CListViewHost *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  int v6; // eax
  __int64 v7; // r12
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // rcx
  int Item; // r15d
  unsigned int v13; // r13d
  unsigned int *v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  unsigned int v17; // ecx
  __int64 v18; // r9
  int v19; // r15d
  unsigned int *v20; // rax
  unsigned int v21; // r13d
  unsigned int v22; // esi
  CViewGroup **v23; // rax
  unsigned int ItemCountCached; // eax
  unsigned int v25; // r14d
  unsigned int v26; // r13d
  CViewGroup *v27; // [rsp+30h] [rbp-40h]
  int v29; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-2Ch] BYREF
  struct IUnknown *v31; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  struct IItem *v33; // [rsp+58h] [rbp-18h] BYREF
  CViewGroup **ItemPtr; // [rsp+60h] [rbp-10h] BYREF

  v3 = this;
  v4 = -1;
  if ( !*(_QWORD *)a2 )
    return v4;
  v5 = *((_DWORD *)a2 + 2);
  LODWORD(v32) = v5;
  v31 = 0LL;
  if ( *((_QWORD *)this + 117) )
  {
    if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
    {
      v11 = *((_QWORD *)v3 + 140);
      if ( !v11 )
      {
        Item = 0;
        v13 = 0;
        v14 = (unsigned int *)*((_QWORD *)v3 + 22);
        if ( v14 )
          v15 = *v14;
        else
          v15 = 0;
        v16 = 0;
        while ( !v31 )
        {
          if ( v16 < v15 )
          {
            ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v16);
            v17 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v13;
            v30 = v17;
            if ( (unsigned int)v32 < v17 )
            {
              Item = CViewGroup::GetItem(*ItemPtr, (unsigned int)v32 - v13, (struct IItem **)&v31);
              v17 = v30;
            }
            v13 = v17;
            ++v16;
            if ( Item >= 0 )
              continue;
          }
          if ( Item < 0 )
            goto LABEL_6;
          if ( !v31 )
          {
            v6 = -2147467259;
            goto LABEL_5;
          }
          break;
        }
LABEL_28:
        v29 = 0;
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)a2, v31)
          || ((int (__fastcall *)(struct IUnknown *, _QWORD, int *))v31->lpVtbl[2].QueryInterface)(
               v31,
               *(_QWORD *)a2,
               &v29) >= 0
          && !v29 )
        {
          v4 = *((_DWORD *)a2 + 2);
        }
        goto LABEL_6;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 32LL))(
             v11,
             v5,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v31);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)v3 + 117) + 56LL))(
             *((_QWORD *)v3 + 117),
             *((unsigned int *)v3 + 232),
             v5,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v31);
    }
LABEL_5:
    if ( v6 < 0 )
      goto LABEL_6;
    goto LABEL_28;
  }
LABEL_6:
  if ( *((_DWORD *)a2 + 2) == -1 )
  {
    v7 = *(_QWORD *)a2;
    v4 = -1;
    v29 = -1;
    v8 = *((_QWORD *)v3 + 117);
    if ( v8 )
    {
      if ( (*((_DWORD *)v3 + 222) & 0x200) != 0 )
      {
        v18 = *((_QWORD *)v3 + 140);
        if ( !v18 )
        {
          ItemPtr = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, CViewGroup ***))(*(_QWORD *)v8 + 80LL))(
                 v8,
                 0LL,
                 v7,
                 &ItemPtr) < 0 )
          {
            v19 = 0;
            v20 = (unsigned int *)*((_QWORD *)v3 + 22);
            if ( v20 )
              v21 = *v20;
            else
              v21 = 0;
            LODWORD(v32) = v21;
            v22 = 0;
            v4 = v29;
            while ( v4 == -1 && v22 < v21 )
            {
              v23 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v22);
              v27 = *v23;
              ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v23 + 5));
              v25 = 0;
              v4 = v29;
              if ( v29 == -1 )
              {
                v26 = ItemCountCached;
                do
                {
                  if ( v25 >= v26 )
                    break;
                  v33 = 0LL;
                  if ( (int)CViewGroup::GetItem(v27, v25, &v33) >= 0 )
                  {
                    v30 = 0;
                    if ( (*(int (__fastcall **)(struct IItem *, __int64, unsigned int *))(*(_QWORD *)v33 + 48LL))(
                           v33,
                           v7,
                           &v30) >= 0
                      && !v30 )
                    {
                      v29 = v19;
                    }
                  }
                  ++v19;
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
                  ++v25;
                  v4 = v29;
                }
                while ( v29 == -1 );
                v3 = this;
                v21 = v32;
              }
              ++v22;
            }
          }
          else
          {
            v4 = (unsigned int)ItemPtr;
          }
          goto LABEL_10;
        }
        (*(void (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v18 + 40LL))(*((_QWORD *)v3 + 140), v7, &v29);
      }
      else
      {
        v32 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, 0LL, v7, &v32);
        v4 = v32;
        if ( v9 >= 0 )
          goto LABEL_10;
      }
      v4 = v29;
    }
  }
LABEL_10:
  if ( v31 )
    ((void (__fastcall *)(struct IUnknown *))v31->lpVtbl->Release)(v31);
  return v4;
}
