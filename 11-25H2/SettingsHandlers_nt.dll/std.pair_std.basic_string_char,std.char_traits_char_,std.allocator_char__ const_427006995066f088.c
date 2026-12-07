/*
 * XREFs of ??_G?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

__int64 __fastcall std::pair<std::string const,std::string>::`scalar deleting destructor'(__int64 a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+40h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 > 0xF )
  {
    v3 = *(void **)(a1 + 32);
    v7 = v1 + 1;
    Block = v3;
    if ( v1 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v3 = Block;
    }
    operator delete(v3);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 15LL;
  *(_BYTE *)(a1 + 32) = 0;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 > 0xF )
  {
    v5 = *(void **)a1;
    v7 = v4 + 1;
    Block = v5;
    if ( v4 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v5 = Block;
    }
    operator delete(v5);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  return result;
}
