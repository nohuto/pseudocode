/*
 * XREFs of ??$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x1800DF890
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x1800DFD94 (--$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@-$vector@UCInBoxATRegListItem@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800434B0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800DF858 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800DFC64 (--$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800DFCD4 (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x1800E6848 (-_Calculate_growth@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z @ 0x1800E6890 (-_Change_array@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATReg.c)
 */

unsigned __int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_counted_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        void ***a1,
        void **a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void **v7; // r13
  void **v8; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rcx
  size_t size_of; // rax
  void **v12; // r14
  void **v13; // rcx
  __int64 v14; // r15
  __int64 v15; // r14
  _BYTE *v16; // rdi
  void **v17; // r15
  __int64 v18; // rdi
  _BYTE *v19; // rbx
  void **v20; // [rsp+20h] [rbp-48h]
  unsigned __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+20h] [rbp-48h]
  void **v23; // [rsp+20h] [rbp-48h]
  void **v24; // [rsp+20h] [rbp-48h]
  void *v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  void ***v28; // [rsp+70h] [rbp+8h]
  unsigned __int64 v29; // [rsp+70h] [rbp+8h]
  void **v31; // [rsp+78h] [rbp+10h]
  void **v34; // [rsp+88h] [rbp+20h]

  v28 = a1 + 1;
  v7 = *a1;
  v8 = a1[1];
  v20 = v8;
  result = (unsigned __int64)((unsigned __int128)(((char *)a1[2] - (char *)v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( a4 )
  {
    if ( a4 <= ((char *)a1[2] - (char *)v8) / 40 )
    {
      v14 = 40 * a4;
      v26 = 40 * a4;
      if ( a4 >= 0xCCCCCCCCCCCCCCCDuLL * (v8 - a2) )
      {
        try
        {
          v34 = &a2[(unsigned __int64)v14 / 8];
          a1[1] = (void **)std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v8);
          result = std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                     a3,
                     a4,
                     a2,
                     a1,
                     v8,
                     v26);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v34);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v34, *v28);
          *v28 = v24;
          throw;
        }
      }
      else
      {
        v15 = (__int64)&v8[v14 / 0xFFFFFFFFFFFFFFF8uLL];
        a1[1] = (void **)std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(&v8[v14 / 0xFFFFFFFFFFFFFFF8uLL]);
        if ( &v8[v14 / 0xFFFFFFFFFFFFFFF8uLL] != a2 )
        {
          v16 = (char *)v8 + 36;
          do
          {
            v15 -= 40LL;
            v16 -= 40;
            std::wstring::operator=((__int64)(v16 - 36), v15);
            *((_DWORD *)v16 - 1) = *(_DWORD *)&v16[-4 - v14];
            *v16 = v16[-v14];
          }
          while ( (void **)v15 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
          a2,
          &a2[(unsigned __int64)v14 / 8]);
        try
        {
          result = std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                     a3,
                     a4,
                     a2,
                     a1,
                     v20,
                     v26);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(&a2[5 * a4]);
          v17 = *v28;
          v18 = (__int64)&a2[10 * a4];
          if ( (void **)v18 != *v28 )
          {
            v19 = (_BYTE *)(v18 - v27 + 36);
            do
            {
              std::wstring::operator=((__int64)(v19 - 36), v18);
              *((_DWORD *)v19 - 1) = *(_DWORD *)&v19[v27 - 4];
              *v19 = v19[40 * a4];
              v18 += 40LL;
              v19 += 40;
            }
            while ( (void **)v18 != v17 );
          }
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v23, *v28);
          *v28 = v23;
          throw;
        }
      }
    }
    else
    {
      v10 = 0xCCCCCCCCCCCCCCCDuLL * (v8 - v7);
      if ( a4 > 0x666666666666666LL - v10 )
        std::_Xlength_error("vector too long");
      v21 = v10 + a4;
      v29 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<40>(v29);
      v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
          a3,
          a4,
          &v12[a2 - v7],
          a1,
          v21,
          v12);
        v31 = &v12[a2 - v7];
        if ( a4 == 1 && a2 == v8 )
        {
          v13 = v7;
        }
        else
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v7);
          v31 = v12;
          v13 = a2;
        }
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v13);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v31, &v12[5 * a4] + a2 - v7);
        std::_Deallocate<16,0>(v25, 40 * v29);
        throw;
      }
      return std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array(a1, v12, v22, v29);
    }
  }
  return result;
}
