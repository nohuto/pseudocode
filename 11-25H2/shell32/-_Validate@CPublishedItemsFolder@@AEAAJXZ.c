/*
 * XREFs of ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x180459488
 * Callers:
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180458B1C (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803AD184 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180457518 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_Validate(CPublishedItemsFolder *this, const struct _GUID *a2)
{
  int UserFilesDescription; // ebx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-18h] BYREF
  void *v6; // [rsp+50h] [rbp-10h] BYREF

  v6 = 0LL;
  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription(this, a2, &v6);
  if ( UserFilesDescription >= 0 )
  {
    pv = 0LL;
    lpString1 = 0LL;
    UserFilesDescription = (*(__int64 (__fastcall **)(void *, LPVOID *, _QWORD, _QWORD, _QWORD, LPCWCH *))(*(_QWORD *)v6 + 24LL))(
                             v6,
                             &pv,
                             0LL,
                             0LL,
                             0LL,
                             &lpString1);
    if ( UserFilesDescription >= 0 )
    {
      UserFilesDescription = IsValidUserAndMachine((const unsigned __int16 *)pv, lpString1);
      CoTaskMemFree(pv);
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UserFilesDescription;
}
