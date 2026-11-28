/*
 * XREFs of ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801A1D60
 * Callers:
 *     ??$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18024F654 (--$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInformation@U.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801943D4 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18019F134 (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801A198C (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1801EF1FC (--0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024FBD8 (--1_Reallocation_guard@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rax
  __int64 v14; // r14
  Microsoft::Diagnostics::MetricApiStorageEntry *v15; // rdi
  __int64 v16; // rdx
  Microsoft::Diagnostics::MetricApiStorageEntry *v17; // r8
  __int64 v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::Diagnostics::MetricApiStorageEntry *v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v4 = 0x249249249249249LL;
  v7 = (a2 - *a1) / 112;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x249249249249249LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x249249249249249LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<112>(v4);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v14 = v13 + 112 * v7;
  v20[2] = v4;
  v15 = (Microsoft::Diagnostics::MetricApiStorageEntry *)v13;
  v22 = v14 + 112;
  Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(v14, a3);
  v16 = a1[1];
  v17 = v15;
  v18 = *a1;
  v21 = (Microsoft::Diagnostics::MetricApiStorageEntry *)v14;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v18, a2, v15);
    v16 = a1[1];
    v17 = (Microsoft::Diagnostics::MetricApiStorageEntry *)(v14 + 112);
    v18 = a2;
    v21 = v15;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v18, v16, v17);
  v20[1] = 0LL;
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(
    (Microsoft::Diagnostics::MetricApiStorageEntry **)a1,
    v15,
    v9,
    v4);
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v14;
}
