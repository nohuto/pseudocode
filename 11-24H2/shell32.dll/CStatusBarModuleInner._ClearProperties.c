/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rbx
  unsigned __int16 v4; // ax
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 Children; // rsi
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID((__int64)L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = StrToID((__int64)L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  *((_QWORD *)this + 40) = 0LL;
  v13 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, (__int64)&v13);
  v8 = 0LL;
  v9 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v9 & 0x10000000) != 0 )
      {
        v10 = *(_QWORD *)(Children + 8);
      }
      else
      {
        v10 = Children + 8;
      }
      v11 = *(_QWORD *)(v10 + 8 * v8);
      if ( v11 != v5 )
      {
        LOBYTE(v6) = 1;
        DirectUI::Element::Destroy(v11, v6);
      }
      v8 = (unsigned int)(v8 + 1);
      v9 = *(_DWORD *)Children;
    }
    while ( (unsigned int)v8 < (*(_DWORD *)Children & 0xFFFFFFFu) );
  }
  v12 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    DirectUI::Value::Release(v12);
  }
}
