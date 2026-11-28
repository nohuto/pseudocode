/*
 * XREFs of ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@Z @ 0x1803A8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1803A9958 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::AddNewContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 *a4)
{
  int MruList; // ebx
  char v8; // di
  unsigned __int64 v9; // rax
  int v11; // [rsp+30h] [rbp-20h] BYREF
  struct IMruDataList2 *v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF
  int v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  v16 = 0;
  v15 = 0;
  v13 = 0LL;
  v12 = 0LL;
  *a3 = 0;
  *a4 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &v12);
  if ( MruList >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, __int64, int *, int *))(*(_QWORD *)v12 + 64LL))(
           v12,
           99LL,
           &v16,
           &v15) < 0 )
    {
      v8 = 0;
    }
    else
    {
      MruList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, __int64, unsigned __int64 *, __int64))(*(_QWORD *)v12 + 56LL))(
                  v12,
                  99LL,
                  &v13,
                  8LL);
      v8 = 1;
      if ( MruList < 0 )
        goto LABEL_9;
    }
    v11 = 0;
    MruList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, __int64 *, __int64, int *))(*(_QWORD *)v12 + 32LL))(
                v12,
                &v14,
                8LL,
                &v11);
    if ( MruList >= 0 && v8 )
    {
      v9 = v13;
      *a3 = 1;
      *a4 = v9;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)MruList;
}
