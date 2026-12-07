/*
 * XREFs of ?_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_700097f5babab61679a571f07398d633___
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 *v5; // r15
  __int64 (__fastcall *v10)(__int64 *, __int64 **); // rbx
  int ItemsFromConnectedServiceAccounts; // ebx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  a5 = 0LL;
  *(_DWORD *)v5 = 0;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 **))(*a2 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  ItemsFromConnectedServiceAccounts = v10(a2, &a5);
  if ( ItemsFromConnectedServiceAccounts >= 0 )
  {
    v13[0] = a1;
    v13[1] = a3;
    ItemsFromConnectedServiceAccounts = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_700097f5babab61679a571f07398d633___(
                                          a5,
                                          (__int64)v13);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            a1,
                                            a2,
                                            1,
                                            a3,
                                            a4);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
      {
        ItemsFromConnectedServiceAccounts = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 96) + 56LL))(
                                              *(_QWORD *)(a1 + 96),
                                              v5);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)ItemsFromConnectedServiceAccounts;
}
