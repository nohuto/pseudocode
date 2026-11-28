/*
 * XREFs of ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802D5D74
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1802D5030 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18004A0B4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802D5AF0 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_CategorizeItems(CCategoryEnum *this)
{
  _QWORD *v1; // rsi
  char *v2; // r14
  int v4; // ebx
  __int64 v5; // rcx
  HDPA v6; // rax
  unsigned int v7; // esi
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  struct ICategoryDescription *v10; // [rsp+48h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+50h] [rbp-10h] BYREF

  v1 = (_QWORD *)((char *)this + 144);
  v2 = (char *)this + 64;
  v4 = SHGetCategorizer(
         *((struct IShellFolder **)this + 17),
         (const struct _tagpropertykey *)((char *)this + 64),
         1,
         1,
         0LL,
         &GUID_b669937f_94c3_45d8_a950_38c43c9be7a8,
         (void **)this + 18);
  if ( v4 >= 0 )
  {
    v4 = IItemCategorizer_SetCategories(
           *v1,
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 7),
           (char *)this + 108,
           *((_DWORD *)this + 22) == 1,
           *((_QWORD *)this + 19),
           *((_QWORD *)this + 5),
           v2);
    if ( v4 >= 0 )
    {
      v5 = *v1;
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, 1LL, &v9);
      if ( v4 >= 0 )
      {
        cItemGrow = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &cItemGrow);
        if ( v4 >= 0 )
        {
          if ( cItemGrow )
          {
            v6 = DPA_Create(cItemGrow);
            *((_QWORD *)this + 20) = v6;
            if ( v6 )
            {
              v4 = CByteHashTable::Create((CCategoryEnum *)((char *)this + 176), cItemGrow, 4, 4u, 4u);
              if ( v4 >= 0 )
              {
                v7 = 0;
                do
                {
                  if ( v7 >= cItemGrow )
                    break;
                  v10 = 0LL;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ICategoryDescription **))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         v7,
                         &v10);
                  if ( v4 >= 0 )
                  {
                    v4 = CCategoryEnum::_AddCategoryEntry(this, v10);
                    (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                  ++v7;
                }
                while ( v4 >= 0 );
              }
            }
            else
            {
              v4 = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
