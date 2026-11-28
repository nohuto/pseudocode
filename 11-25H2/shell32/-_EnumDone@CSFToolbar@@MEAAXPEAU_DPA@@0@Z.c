/*
 * XREFs of ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180583A70
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18057B970 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x18011A424 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHIsTempDisplayMode @ 0x1804CF6A8 (SHIsTempDisplayMode.c)
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x1805697C0 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18057A874 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180585D08 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180585F8C (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_EnumDone(CSFToolbar *this, HDPA hdpa, HDPA a3)
{
  __int64 v3; // r12
  CSFToolbar *v6; // rbx
  HDPA v7; // r13
  struct _DPA *v8; // rax
  HDPA v9; // rbp
  LPARAM v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // esi
  int v14; // edi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r12
  __int64 v18; // rsi
  int v19; // r15d
  int v20; // esi
  __int64 v21; // rdi
  int v22; // edi
  __int64 v23; // rsi
  const struct ORDERITEM *p; // [rsp+38h] [rbp-90h]
  const struct ORDERITEM *v25; // [rsp+40h] [rbp-88h]
  LPARAM lParam[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v28; // [rsp+60h] [rbp-68h]
  __int128 v29; // [rsp+70h] [rbp-58h]
  __int64 v30; // [rsp+80h] [rbp-48h]

  v3 = 0LL;
  v6 = this;
  if ( hdpa )
  {
    v7 = DPA_Create(4);
    if ( v7 )
    {
      v8 = DPA_Create(4);
      v9 = v8;
      if ( v8 )
      {
        if ( *((_QWORD *)v6 + 35) )
        {
          if ( !*(_DWORD *)a3 )
            OrderList_Append(a3, 0LL, 0);
          v10 = *((_QWORD *)v6 + 27);
          lParam[0] = 0LL;
          v30 = 0LL;
          v28 = 0LL;
          lParam[1] = v10;
          v29 = 0LL;
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v10 + 8LL))(v10);
          v11 = 0LL;
          if ( (*((_DWORD *)v6 + 92) & 0x2000000) != 0 )
            v11 = 0x10000000LL;
          *(_QWORD *)&v29 = v11;
          DPA_Sort(a3, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
          DPA_Sort(hdpa, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
          v12 = *(_DWORD *)a3;
          v13 = 0;
          v14 = 0;
          if ( *(int *)a3 > 0 )
          {
            v15 = 0LL;
            while ( 1 )
            {
              if ( v14 >= *(_DWORD *)hdpa )
              {
LABEL_16:
                v6 = this;
                break;
              }
              v25 = *(const struct ORDERITEM **)(*((_QWORD *)a3 + 1) + 8 * v3);
              p = *(const struct ORDERITEM **)(v15 + *((_QWORD *)hdpa + 1));
              v16 = OrderItem_Compare(v25, p, (LPARAM)lParam);
              if ( v16 <= 0 )
              {
                ++v13;
                ++v3;
                if ( v16 < 0 )
                {
                  DPA_InsertPtr(v7, 0x7FFFFFFF, v25);
                  goto LABEL_15;
                }
              }
              else
              {
                DPA_InsertPtr(v9, 0x7FFFFFFF, p);
              }
              ++v14;
              v15 += 8LL;
LABEL_15:
              v12 = *(_DWORD *)a3;
              if ( v13 >= *(_DWORD *)a3 )
                goto LABEL_16;
            }
          }
          if ( v13 < v12 )
          {
            v17 = 8LL * v13;
            do
            {
              DPA_InsertPtr(v7, 0x7FFFFFFF, *(void **)(*((_QWORD *)a3 + 1) + v17));
              ++v13;
              v17 += 8LL;
            }
            while ( v13 < *(_DWORD *)a3 );
          }
          if ( v14 < *(_DWORD *)hdpa )
          {
            v18 = 8LL * v14;
            do
            {
              DPA_InsertPtr(v9, 0x7FFFFFFF, *(void **)(v18 + *((_QWORD *)hdpa + 1)));
              ++v14;
              v18 += 8LL;
            }
            while ( v14 < *(_DWORD *)hdpa );
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 27) + 16LL))(*((_QWORD *)v6 + 27));
          v19 = 1;
        }
        else
        {
          DPA_Destroy(v8);
          v9 = hdpa;
          v19 = 0;
          *((_QWORD *)v6 + 35) = DPA_Create(*(_DWORD *)hdpa);
        }
        SendMessageW(*((HWND *)v6 + 30), 0xBu, 0LL, 0LL);
        if ( *((_QWORD *)v6 + 35) )
        {
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)v6 + 248LL))(v6, 1LL);
          v20 = 0;
          if ( *(int *)v7 > 0 )
          {
            v21 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)v6 + 224LL))(
                v6,
                **(_QWORD **)(v21 + *((_QWORD *)v7 + 1)),
                1LL);
              ++v20;
              v21 += 8LL;
            }
            while ( v20 < *(_DWORD *)v7 );
          }
          v22 = 0;
          if ( *(int *)v9 > 0 )
          {
            v23 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 216LL))(
                v6,
                **(_QWORD **)(v23 + *((_QWORD *)v9 + 1)),
                1LL,
                *(unsigned int *)(*(_QWORD *)(v23 + *((_QWORD *)v9 + 1)) + 8LL));
              ++v22;
              v23 += 8LL;
            }
            while ( v22 < *(_DWORD *)v9 );
          }
          (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v6 + 248LL))(v6, 0LL);
        }
        if ( v19 )
          DPA_Destroy(v9);
      }
      DPA_Destroy(v7);
    }
  }
  SendMessageW(*((HWND *)v6 + 30), 0xBu, 1uLL, 0LL);
  OrderList_Destroy((struct _DPA **)v6 + 36);
  CSFToolbar::_RememberOrder(v6);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v6 + 136LL))(v6);
  CSFToolbar::_UpdateButtons(v6);
  (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v6 + 320LL))(v6, 0LL);
  if ( !(unsigned int)SHIsTempDisplayMode() )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v6 + 360LL))(v6);
  *((_DWORD *)v6 + 92) &= ~8u;
}
