/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180038210
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x18006DBE0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3590 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1800EABC8 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18015D9E4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18046D1E4 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180038710 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18046860C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  unsigned int v6; // esi
  struct _DSA *v7; // rcx
  signed int v8; // r8d
  struct IItem **v9; // rax
  struct IItem **v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  unsigned int Item; // ebx
  __int64 v14; // rcx
  BOOL v15; // ebx
  int v16; // eax
  __int64 v17; // rcx
  int v19; // r15d
  int v20; // eax
  char *v21; // rdx
  __int64 v22; // rcx
  unsigned int *v23; // rax
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  unsigned int ItemCountCached; // eax
  int v27; // ecx
  unsigned int v28; // eax
  char *v29; // rdx
  __int64 v30; // rcx
  unsigned int *v31; // rax
  unsigned int v32; // r13d
  unsigned int v33; // r15d
  unsigned int v34; // r12d
  CViewGroup **ItemPtr; // [rsp+30h] [rbp-78h]
  __int64 v36; // [rsp+38h] [rbp-70h] BYREF
  CViewGroup **v37; // [rsp+40h] [rbp-68h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-60h] BYREF
  int v39; // [rsp+58h] [rbp-50h]

  v6 = 0;
  *a3 = 0LL;
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( !v7 || (v8 = *((_DWORD *)this + 42), (int)a2 > *(_DWORD *)v7 + v8 - 1) || !*(_DWORD *)v7 || (int)a2 < v8 )
  {
    v12 = *((_QWORD *)this + 137);
    if ( v12 && *((_DWORD *)this + 278) == a2 )
    {
      v29 = (char *)this + 96;
      if ( !this )
        v29 = 0LL;
      result = WrapSinkAndAdviseItem(v12, v29, *((_QWORD *)this + 108), (char *)this + 1104);
      Item = result;
      if ( (int)result < 0 )
        return result;
      *a3 = (struct IItem *)*((_QWORD *)this + 137);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 137) + 8LL))(*((_QWORD *)this + 137));
    }
    else
    {
      *a3 = 0LL;
      Item = -2147467259;
      v14 = *((_QWORD *)this + 117);
      if ( v14 )
      {
        v15 = 0;
        v36 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
                v14,
                &GUID_6bc63938_8254_4965_9680_565933185060,
                &v36);
        v17 = v36;
        if ( v16 >= 0 && v36 )
        {
          rguid1 = 0LL;
          v39 = 0;
          v37 = 0LL;
          v15 = (*(int (__fastcall **)(__int64, GUID *, GUID *, CViewGroup ***))(*(_QWORD *)v36 + 56LL))(
                  v36,
                  &rguid1,
                  &GUID_6bc63938_8254_4965_9680_565933185060,
                  &v37) >= 0
             && (v39 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
          if ( v37 )
            (*((void (__fastcall **)(CViewGroup **))*v37 + 2))(v37);
          v17 = v36;
        }
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        if ( v15 )
        {
          v30 = *((_QWORD *)this + 140);
          if ( !v30 )
          {
            Item = 0;
            v31 = (unsigned int *)*((_QWORD *)this + 22);
            if ( v31 )
              v32 = *v31;
            else
              v32 = 0;
            v33 = 0;
            while ( !*a3 )
            {
              if ( v33 >= v32 )
                return (unsigned int)-2147467259;
              ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v33);
              v34 = v6 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
              if ( a2 < v34 )
                Item = CViewGroup::GetItem(*ItemPtr, a2 - v6, a3);
              v6 = v34;
              ++v33;
              if ( (Item & 0x80000000) != 0 )
                return Item;
            }
            return Item;
          }
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v30 + 32LL))(
                                 v30,
                                 a2,
                                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                                 a3);
        }
        else
        {
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
                                 *((_QWORD *)this + 117),
                                 *((unsigned int *)this + 232),
                                 a2,
                                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                                 a3);
        }
      }
    }
    return Item;
  }
  v9 = (struct IItem **)DSA_GetItemPtr(v7, a2 - v8);
  v10 = v9;
  if ( *v9 )
  {
LABEL_6:
    if ( *v10 )
    {
      *a3 = *v10;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
    }
    return v6;
  }
  *v9 = 0LL;
  v19 = -2147467259;
  if ( !*((_QWORD *)this + 117) )
    goto LABEL_29;
  if ( !(unsigned int)CListViewHost::_IsCollectionGrouped(this) )
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
            *((_QWORD *)this + 117),
            *((unsigned int *)this + 232),
            a2,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v10);
LABEL_28:
    v19 = v20;
    goto LABEL_29;
  }
  v22 = *((_QWORD *)this + 140);
  if ( v22 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v22 + 32LL))(
            v22,
            a2,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v10);
    goto LABEL_28;
  }
  v19 = 0;
  LODWORD(v36) = 0;
  v23 = (unsigned int *)*((_QWORD *)this + 22);
  if ( v23 )
    v24 = *v23;
  else
    v24 = 0;
  v25 = 0;
  while ( !*v10 )
  {
    if ( v25 >= v24 )
    {
      v19 = -2147467259;
      break;
    }
    v37 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v25);
    ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v37 + 5));
    v27 = v36;
    v28 = v36 + ItemCountCached;
    LODWORD(v36) = v28;
    if ( a2 < v28 )
    {
      v19 = CViewGroup::GetItem(*v37, a2 - v27, v10);
      v28 = v36;
    }
    LODWORD(v36) = v28;
    ++v25;
    if ( v19 < 0 )
      return (unsigned int)v19;
  }
LABEL_29:
  if ( v19 < 0 )
    return (unsigned int)v19;
  v21 = (char *)this + 96;
  if ( !this )
    v21 = 0LL;
  result = WrapSinkAndAdviseItem(*v10, v21, *((_QWORD *)this + 108), v10 + 1);
  v6 = result;
  if ( (int)result >= 0 )
    goto LABEL_6;
  return result;
}
