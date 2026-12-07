/*
 * XREFs of ??$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_counted_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        __int64 *a1,
        void **a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // r13
  void **v8; // rdi
  __int64 result; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 size_of; // rax
  void **v12; // r14
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r14
  _BYTE *v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rdi
  _BYTE *v20; // rbx
  void **v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int64 *v24; // [rsp+70h] [rbp+8h]
  unsigned __int64 v25; // [rsp+70h] [rbp+8h]
  void **v27; // [rsp+78h] [rbp+10h]
  void **v30; // [rsp+88h] [rbp+20h]

  v24 = a1 + 1;
  v7 = *a1;
  v8 = (void **)a1[1];
  v21 = v8;
  result = (unsigned __int64)((unsigned __int128)((a1[2] - (__int64)v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( a4 )
  {
    if ( a4 <= (a1[2] - (__int64)v8) / 40 )
    {
      v15 = 40 * a4;
      v23 = 40 * a4;
      if ( a4 >= 0xCCCCCCCCCCCCCCCDuLL * (v8 - a2) )
      {
        try
        {
          v30 = &a2[(unsigned __int64)v15 / 8];
          a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(
                    (__int64)a2,
                    (__int64)v8,
                    (__int64)&a2[(unsigned __int64)v15 / 8]);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v8);
          result = (__int64)std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                              a3,
                              a4,
                              a2,
                              (__int64)a1);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>((__int64)v30, *v24, (__int64)a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v30, (void **)*v24);
          *v24 = (__int64)v8;
          throw;
        }
      }
      else
      {
        v16 = (__int64)&v8[v15 / 0xFFFFFFFFFFFFFFF8uLL];
        a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(
                  (__int64)&v8[v15 / 0xFFFFFFFFFFFFFFF8uLL],
                  (__int64)v8,
                  (__int64)v8);
        if ( &v8[v15 / 0xFFFFFFFFFFFFFFF8uLL] != a2 )
        {
          v17 = (char *)v8 + 36;
          do
          {
            v16 -= 40LL;
            v17 -= 40;
            std::wstring::operator=((__int64)(v17 - 36), v16);
            *((_DWORD *)v17 - 1) = *(_DWORD *)&v17[-4 - v15];
            *v17 = v17[-v15];
          }
          while ( (void **)v16 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
          a2,
          &a2[(unsigned __int64)v15 / 8]);
        try
        {
          result = (__int64)std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                              a3,
                              a4,
                              a2,
                              (__int64)a1);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(
            (__int64)&a2[5 * a4],
            (__int64)&a2[10 * a4],
            (__int64)a2);
          v18 = *v24;
          v19 = (__int64)&a2[10 * a4];
          if ( v19 != *v24 )
          {
            v20 = (_BYTE *)(v19 - v23 + 36);
            do
            {
              std::wstring::operator=((__int64)(v20 - 36), v19);
              *((_DWORD *)v20 - 1) = *(_DWORD *)&v20[v23 - 4];
              *v20 = v20[40 * a4];
              v19 += 40LL;
              v20 += 40;
            }
            while ( v19 != v18 );
          }
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v21, (void **)*v24);
          *v24 = (__int64)v21;
          throw;
        }
      }
    }
    else
    {
      v10 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v8 - v7) >> 3);
      if ( a4 > 0x666666666666666LL - v10 )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v22 = v10 + a4;
      v25 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<40>(v25);
      v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
          a3,
          a4,
          &v12[((__int64)a2 - v7) >> 3],
          (__int64)a1);
        v27 = &v12[((__int64)a2 - v7) >> 3];
        if ( a4 == 1 && a2 == v8 )
        {
          v13 = (__int64)v12;
          v14 = v7;
        }
        else
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v7, (__int64)a2, (__int64)v12);
          v27 = v12;
          v13 = (__int64)(&v12[5 * a4] + (((__int64)a2 - v7) >> 3));
          v14 = (__int64)a2;
        }
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v14, (__int64)v8, v13);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
          v27,
          &v12[5 * a4] + (((__int64)a2 - v7) >> 3));
        std::_Deallocate<16,0>(v12, 40 * v25);
        throw;
      }
      return std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array(
               (__int64)a1,
               (__int64)v12,
               v22,
               v25);
    }
  }
  return result;
}
