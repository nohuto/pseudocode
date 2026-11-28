/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x180015A78
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014930 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbp
  __int64 Children; // rsi
  __int64 v7; // rbx
  int v8; // ecx
  __int64 v9; // rcx
  DirectUI::Element *v10; // rcx
  DirectUI::Value *v11; // rcx
  DirectUI::Value *v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  *((_QWORD *)this + 40) = 0LL;
  v12 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v12);
  v7 = 0LL;
  v8 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v8 & 0x10000000) != 0 )
        v9 = *(_QWORD *)(Children + 8);
      else
        v9 = Children + 8;
      v10 = *(DirectUI::Element **)(v9 + 8 * v7);
      if ( v10 != v5 )
        DirectUI::Element::Destroy(v10, 1);
      v7 = (unsigned int)(v7 + 1);
      v8 = *(_DWORD *)Children;
    }
    while ( (unsigned int)v7 < (*(_DWORD *)Children & 0xFFFFFFFu) );
  }
  v11 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    DirectUI::Value::Release(v11);
  }
}
