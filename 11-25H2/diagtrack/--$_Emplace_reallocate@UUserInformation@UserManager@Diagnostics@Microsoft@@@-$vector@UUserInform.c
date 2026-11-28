/*
 * XREFs of ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801F96A8
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801803C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801F9168 (--$_Allocate_at_least_helper@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagn.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F91C8 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9AA8 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FA140 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
        Microsoft::Diagnostics::MetricApiStorageEntry **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::MetricApiStorageEntry *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::MetricApiStorageEntry *v13; // rdi
  _QWORD *v14; // r14
  char *v15; // rdx
  Microsoft::Diagnostics::MetricApiStorageEntry *v16; // r8
  char *v17; // rcx
  _QWORD *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::MetricApiStorageEntry *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::MetricApiStorageEntry *v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - (char *)*a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v7 = 0x249249249249249LL;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (Microsoft::Diagnostics::MetricApiStorageEntry *)v7;
  v11 = (Microsoft::Diagnostics::MetricApiStorageEntry *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
                                                           v9,
                                                           (unsigned __int64 *)&v20);
  v13 = v11;
  v19 = (char *)v11;
  v14 = (_QWORD *)((char *)v11 + 112 * v5);
  v23 = (Microsoft::Diagnostics::MetricApiStorageEntry *)(v14 + 14);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v12,
      v14,
      v22);
    v20 = (Microsoft::Diagnostics::MetricApiStorageEntry *)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v17, a2, v13);
      v20 = v13;
      v16 = (Microsoft::Diagnostics::MetricApiStorageEntry *)(v14 + 14);
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(16 * ((a1[2] - *a1) >> 4)));
    }
    *a1 = v13;
    a1[1] = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v13 + 112 * v8);
    a1[2] = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v13 + 112 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(112 * v21));
    throw;
  }
  return result;
}
