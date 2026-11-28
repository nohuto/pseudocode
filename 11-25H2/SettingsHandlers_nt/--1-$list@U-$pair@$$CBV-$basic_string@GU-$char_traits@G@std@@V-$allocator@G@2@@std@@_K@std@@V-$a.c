/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180056F44
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$21 @ 0x1802D1607 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$21.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180057990 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

void __fastcall std::list<std::pair<std::wstring const,unsigned __int64>>::~list<std::pair<std::wstring const,unsigned __int64>>(
        void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>,void *>>>();
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
