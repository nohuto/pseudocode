/*
 * XREFs of ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180584180
 * Callers:
 *     ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x1805822B0 (-OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180583E40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1805699D0 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18058290C (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180585E18 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_FilterAndMergeDPA(CSFToolbar *this, struct _DPA *a2, HDPA hdpaSrc)
{
  int v3; // esi
  int v4; // edi
  __int64 v8; // r14
  LPITEMIDLIST *v9; // r12
  int v10; // edi
  HWND v11; // rcx
  int v12; // edi
  int v13; // edx
  __int64 v14; // rax
  void (*v15)(void *, const struct _ITEMID_CHILD *); // [rsp+20h] [rbp-88h]
  __int64 v16[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v17; // [rsp+40h] [rbp-68h]
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+60h] [rbp-48h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  if ( *(int *)a2 > 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(LPITEMIDLIST **)(v8 + *((_QWORD *)a2 + 1));
      if ( (*(unsigned int (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 344LL))(this, *v9) )
      {
        OrderItem_Free(v9, 1);
        DPA_DeletePtr(a2, v4);
        --v3;
      }
      else
      {
        ++v4;
        v8 += 8LL;
      }
    }
    while ( v4 < v3 );
  }
  v10 = *((_DWORD *)this + 65);
  v11 = (HWND)*((_QWORD *)this + 30);
  v19 = 0LL;
  *(_OWORD *)v16 = 0LL;
  v12 = v10 + 1;
  v17 = 0LL;
  v18 = 0LL;
  if ( v12 >= (int)SendMessageW(v11, 0x418u, 0LL, 0LL) )
    v12 = -1;
  v16[1] = *((_QWORD *)this + 27);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16[1] + 8LL))(v16[1]);
  v13 = *((_DWORD *)this + 92);
  if ( (v13 & 0x800) != 0 )
    LODWORD(v16[0]) = 1;
  else
    LODWORD(v16[0]) = (v13 & 0x10200) == 0 ? 2 : 0;
  v14 = v18;
  if ( (v13 & 0x2000000) != 0 )
    v14 = 0x10000000LL;
  *(_QWORD *)&v18 = v14;
  if ( hdpaSrc )
    CSFToolbar::_SortDPA(this, hdpaSrc);
  if ( (*((_DWORD *)this + 92) & 0x200) == 0 )
    v12 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
  OrderList_Merge(a2, hdpaSrc, v12, (LPARAM)v16, v15, this);
  SafeRelease<IViewSettings>(&v16[1]);
}
