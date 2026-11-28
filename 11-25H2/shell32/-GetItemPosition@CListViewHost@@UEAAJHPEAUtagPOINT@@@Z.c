/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180052350
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180051D90 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180052168 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x180472720 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  struct tagPOINT *v3; // r14
  int Item; // ebx
  __int64 v7; // rcx
  BOOL v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned int *v14; // rax
  unsigned int v15; // r14d
  unsigned int v16; // esi
  CViewGroup **ItemPtr; // r13
  unsigned int v18; // r12d
  struct IItem *v20; // [rsp+38h] [rbp-48h] BYREF
  struct tagPOINT *v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+68h] [rbp-18h]

  v3 = a3;
  v21 = a3;
  v20 = 0LL;
  Item = -2147467259;
  v7 = *((_QWORD *)this + 115);
  if ( v7 )
  {
    v8 = 0;
    v22 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v22);
    v10 = v22;
    if ( v9 >= 0 && v22 )
    {
      rguid1 = 0LL;
      v25 = 0;
      v23 = 0LL;
      v8 = (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v22 + 56LL))(
             v22,
             &rguid1,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v23) >= 0
        && (v25 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v10 = v22;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 )
    {
      v12 = *((_QWORD *)this + 138);
      if ( v12 )
      {
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 a2,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v20);
      }
      else
      {
        Item = 0;
        v13 = 0;
        v14 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v14 )
          v15 = *v14;
        else
          v15 = 0;
        v16 = 0;
        while ( !v20 )
        {
          if ( v16 >= v15 )
          {
            Item = -2147467259;
            break;
          }
          ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 20), v16);
          v18 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v13;
          if ( a2 < v18 )
            Item = CViewGroup::GetItem(*ItemPtr, a2 - v13, &v20);
          v13 = v18;
          ++v16;
          if ( Item < 0 )
          {
            v3 = v21;
            goto LABEL_14;
          }
        }
        v3 = v21;
      }
    }
    else
    {
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115)
                                                                                        + 56LL))(
               *((_QWORD *)this + 115),
               *((unsigned int *)this + 228),
               a2,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v20);
    }
  }
  if ( Item < 0 )
    goto LABEL_14;
  v21 = 0LL;
  Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct tagPOINT **))this + 115))(
           *((_QWORD *)this + 115),
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v21);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct tagPOINT *, struct IItem *, struct tagPOINT *))(*(_QWORD *)v21 + 48LL))(
             v21,
             v20,
             v3);
  if ( v21 )
    (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v21 + 16LL))(v21);
  if ( Item < 0 )
LABEL_14:
    *v3 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v20 + 16LL))(v20);
  return (unsigned int)Item;
}
