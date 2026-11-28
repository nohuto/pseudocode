/*
 * XREFs of ??$_Insert_counted_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180081D1C
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x1800822F0 (--$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@-$vector@UCInBoxATRegListItem@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18002994C (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180081CE4 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18008216C (--$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800821DC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ??1_Reallocation_guard@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800837F8 (--1_Reallocation_guard@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCIn.c)
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x180088D84 (-_Calculate_growth@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z @ 0x180088DCC (-_Change_array@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATReg.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_counted_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // r13
  __int64 v8; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rcx
  size_t size_of; // rax
  char *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r12
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  _BYTE *v17; // rsi
  __int64 *v18; // [rsp+20h] [rbp-68h]
  _QWORD *v19; // [rsp+28h] [rbp-60h] BYREF
  char *v20; // [rsp+30h] [rbp-58h]
  unsigned __int64 v21; // [rsp+38h] [rbp-50h]
  char *v22; // [rsp+40h] [rbp-48h]
  char *v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+90h] [rbp+8h]
  unsigned __int64 v25; // [rsp+90h] [rbp+8h]
  unsigned __int64 v27; // [rsp+98h] [rbp+10h]
  __int64 v30; // [rsp+A8h] [rbp+20h]

  v18 = a1 + 1;
  v7 = *a1;
  v8 = a1[1];
  v24 = v8;
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( a4 )
  {
    if ( a4 <= (a1[2] - v8) / 40 )
    {
      v14 = 40 * a4;
      v15 = 0xCCCCCCCCCCCCCCCDuLL * ((v8 - a2) >> 3);
      if ( a4 >= v15 )
      {
        try
        {
          v30 = v14 + a2;
          a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v8);
          result = std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, a1);
        }
        catch ( ... )
        {
          v20 = (char *)a2;
          v21 = v8;
          v22 = (char *)v30;
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v30);
          v19 = 0LL;
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v30, *v18);
          *v18 = v8;
          throw;
        }
      }
      else
      {
        v16 = v8 - v14;
        a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v8 - v14);
        if ( v8 - v14 != a2 )
        {
          v17 = (_BYTE *)(v8 + 36);
          do
          {
            v16 -= 40LL;
            v17 -= 40;
            std::wstring::operator=(v17 - 36, v16);
            *((_DWORD *)v17 - 1) = *(_DWORD *)(v16 + 32);
            *v17 = *(_BYTE *)(v16 + 36);
          }
          while ( v16 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v14 + a2);
        try
        {
          result = std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, a1);
        }
        catch ( ... )
        {
          v20 = (char *)a2;
          v21 = v24;
          v22 = (char *)(a2 + 40 * a4);
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v22);
          v19 = 0LL;
          std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
            a2 + 80 * a4,
            *v18,
            a2 + 40 * a4);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v24, *v18);
          *v18 = v24;
          throw;
        }
      }
    }
    else
    {
      v10 = 0xCCCCCCCCCCCCCCCDuLL * ((v8 - v7) >> 3);
      if ( a4 > 0x666666666666666LL - v10 )
        std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
      v25 = v10 + a4;
      v27 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<40>(v27);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v19 = a1;
      v20 = v12;
      v21 = v27;
      v23 = &v12[40 * a4 + 8 * ((a2 - v7) >> 3)];
      std::_Uninitialized_copy_n<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        a3,
        a4,
        &v12[8 * ((a2 - v7) >> 3)],
        a1);
      v22 = &v12[8 * ((a2 - v7) >> 3)];
      if ( a4 == 1 && a2 == v8 )
      {
        v13 = v7;
      }
      else
      {
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v7);
        v22 = v12;
        v13 = a2;
      }
      std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v13);
      v20 = 0LL;
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array(a1, v12, v25, v27);
      return std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reallocation_guard::~_Reallocation_guard(&v19);
    }
  }
  return result;
}
