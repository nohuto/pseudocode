/*
 * XREFs of ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 *     ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ
 *     ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::OnPropertiesFetched(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+24h] [rbp-3Ch]
  _DWORD v8[5]; // [rsp+34h] [rbp-2Ch]
  CStatusBarModuleInner *v9; // [rsp+48h] [rbp-18h]
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF

  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  v9 = this;
  v10 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v10);
  CStatusBarModuleInner::_ClearProperties(this);
  CStatusBarModuleInner::_PopulateProperties(this, a2, a3);
  if ( v10 )
  {
    DirectUI::Element::EndDefer((__int64)v9, v10);
    v10 = 0;
  }
  if ( _ContainsLastSyncedProp((struct IPropertyStore *)a3) )
  {
    v6 = 40;
    v7 = 0LL;
    LODWORD(v7) = 1092616192;
    v8[0] = -1;
    *(_QWORD *)&v8[1] = CStatusBarModuleInner::s_HideLastSyncedProperty;
    *(_QWORD *)&v8[3] = this;
    *((_QWORD *)this + 42) = CreateAction((__int64)&v6);
  }
  if ( v10 )
  {
    DirectUI::Element::EndDefer((__int64)v9, v10);
  }
}
