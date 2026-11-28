/*
 * XREFs of ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z @ 0x18034C4B8
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18034CB60 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800FA5E0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034C354 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034C718 (--$_Uninitialized_move@PEAVStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredM.c)
 */

char *__fastcall std::vector<StoredMessage>::_Emplace_reallocate<StoredMessage>(
        StoredMessage **a1,
        StoredMessage *a2,
        __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  StoredMessage *v13; // rax
  StoredMessage *v14; // rsi
  char *v15; // r15
  StoredMessage *v16; // rdx
  StoredMessage *v17; // r8
  StoredMessage *v18; // rcx
  char *result; // rax
  StoredMessage *v20; // [rsp+20h] [rbp-48h]
  StoredMessage *v21; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = (StoredMessage *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  v15 = (char *)v13 + 40 * v6;
  try
  {
    *(_QWORD *)v15 = *(_QWORD *)a3;
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)v15 + 1) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *((_QWORD *)v15 + 3) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *((_DWORD *)v15 + 8) = *(_DWORD *)(a3 + 32);
    v21 = (StoredMessage *)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<StoredMessage *>(v18, a2, v13);
      v21 = v14;
      v17 = (StoredMessage *)(v15 + 40);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<StoredMessage *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<StoredMessage>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v14;
    a1[1] = (StoredMessage *)((char *)v14 + 40 * v9);
    a1[2] = (StoredMessage *)((char *)v14 + 40 * v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<StoredMessage>>(v21, (StoredMessage *)(v15 + 40));
    std::_Deallocate<16,0>(v20, (struct std::nothrow_t *)(40 * v8));
    throw;
  }
  return result;
}
