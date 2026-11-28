/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__oldLibusbDriverVersions__ @ 0x1802F3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073574 (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__oldLibusbDriverVersions__()
{
  void *v0; // rcx
  _QWORD *v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_18042DD38;
  if ( qword_18042DD38 )
  {
    Block = (void *)qword_18042DD38;
    v4 = (*((_QWORD *)&xmmword_18042DD40 + 1) - qword_18042DD38) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_18042DD38 = 0LL;
    xmmword_18042DD40 = 0LL;
  }
  v1 = qword_18042DD28;
  **((_QWORD **)qword_18042DD28 + 1) = 0LL;
  v2 = (_QWORD *)*v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v1,
        v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_18042DD28);
}
