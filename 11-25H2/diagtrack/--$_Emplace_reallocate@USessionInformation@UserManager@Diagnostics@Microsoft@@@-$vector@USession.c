/*
 * XREFs of ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180159A4C
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801874D4 (--$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@US.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x180187518 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C67DC (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 *     ??$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FA10C (--$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  unsigned __int64 v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 5;
  v7 = 0x7FFFFFFFFFFFFFFLL;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = v7;
  v11 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(v9, &v20);
  v13 = v11;
  v19 = (char *)v11;
  v14 = v11 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
  v23 = v14 + 32;
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>::construct<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
      v12,
      v14,
      v22);
    v20 = v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(v17, a2, v13);
      v20 = v13;
      v16 = v14 + 32;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    *a1 = v13;
    a1[1] = v13 + 32 * v8;
    a1[2] = v13 + 32 * v7;
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(32 * v21));
    throw;
  }
  return result;
}
