/*
 * XREFs of _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_180433208;
  if ( qword_180433208 )
  {
    Block = (void *)qword_180433208;
    v4 = (*((_QWORD *)&xmmword_180433210 + 1) - qword_180433208) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_180433208 = 0LL;
    xmmword_180433210 = 0LL;
  }
  v1 = (_QWORD **)qword_1804331F8;
  **((_QWORD **)qword_1804331F8 + 1) = 0LL;
  v2 = *v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<std::pair<std::wstring const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)v1,
        (__int64)v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_1804331F8);
}
