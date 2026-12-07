/*
 * XREFs of ??$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_counted_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // r13
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 size_of; // rax
  char *v11; // r12
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rdi
  _BYTE *v16; // rsi
  __int64 *v17; // [rsp+20h] [rbp-68h]
  __int64 *v18; // [rsp+28h] [rbp-60h] BYREF
  char *v19; // [rsp+30h] [rbp-58h]
  unsigned __int64 v20; // [rsp+38h] [rbp-50h]
  char *v21; // [rsp+40h] [rbp-48h]
  char *v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+90h] [rbp+8h]
  __int64 v24; // [rsp+90h] [rbp+8h]
  unsigned __int64 v26; // [rsp+98h] [rbp+10h]
  __int64 v29; // [rsp+A8h] [rbp+20h]

  v17 = a1 + 1;
  v7 = *a1;
  v8 = a1[1];
  v23 = v8;
  if ( a4 )
  {
    if ( a4 <= (a1[2] - v8) / 40 )
    {
      v14 = 40 * a4;
      if ( a4 >= 0xCCCCCCCCCCCCCCCDuLL * ((v8 - a2) >> 3) )
      {
        try
        {
          v29 = v14 + a2;
          a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2, v8, v14 + a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v8);
          std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, (__int64)a1);
        }
        catch ( ... )
        {
          v19 = (char *)a2;
          v20 = v8;
          v21 = (char *)v29;
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v29, *v17, a2);
          v18 = 0LL;
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v29, *v17);
          *v17 = v8;
          throw;
        }
      }
      else
      {
        v15 = v8 - v14;
        a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v8 - v14, v8, v8);
        if ( v8 - v14 != a2 )
        {
          v16 = (_BYTE *)(v8 + 36);
          do
          {
            v15 -= 40LL;
            v16 -= 40;
            std::wstring::operator=(v16 - 36, v15);
            *((_DWORD *)v16 - 1) = *(_DWORD *)(v15 + 32);
            *v16 = *(_BYTE *)(v15 + 36);
          }
          while ( v15 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v14 + a2);
        try
        {
          std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, (__int64)a1);
        }
        catch ( ... )
        {
          v19 = (char *)a2;
          v20 = v23;
          v21 = (char *)(a2 + 40 * a4);
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>((__int64)v21, a2 + 80 * a4, a2);
          v18 = 0LL;
          std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
            a2 + 80 * a4,
            *v17,
            a2 + 40 * a4);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v23, *v17);
          *v17 = v23;
          throw;
        }
      }
    }
    else
    {
      v9 = 0xCCCCCCCCCCCCCCCDuLL * ((v8 - v7) >> 3);
      if ( a4 > 0x666666666666666LL - v9 )
      {
        std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
      }
      v24 = v9 + a4;
      v26 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v9 + a4);
      size_of = std::_Get_size_of_n<40>(v26);
      v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v18 = a1;
      v19 = v11;
      v20 = v26;
      v22 = &v11[40 * a4 + 8 * ((a2 - v7) >> 3)];
      std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        a3,
        a4,
        (__int64)&v11[8 * ((a2 - v7) >> 3)],
        (__int64)a1);
      v21 = &v11[8 * ((a2 - v7) >> 3)];
      if ( a4 == 1 && a2 == v8 )
      {
        v12 = (__int64)v11;
        v13 = v7;
      }
      else
      {
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v7, a2, (__int64)v11);
        v21 = v11;
        v12 = (__int64)&v11[40 * a4 + 8 * ((a2 - v7) >> 3)];
        v13 = a2;
      }
      std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v13, v8, v12);
      v19 = 0LL;
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array((__int64)a1, (__int64)v11, v24, v26);
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reallocation_guard::~_Reallocation_guard((__int64)&v18);
    }
  }
}
