/*
 * XREFs of ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1803A96D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1803A9958 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::UpdateExistingContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        __int64 a2)
{
  int MruList; // ebx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  struct IMruDataList2 *v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a2;
  v6 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &v7);
  if ( MruList >= 0 )
    MruList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, __int64 *, __int64, int *))(*(_QWORD *)v7 + 32LL))(
                v7,
                &v5,
                8LL,
                &v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)MruList;
}
