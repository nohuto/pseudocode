/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDiscretionaryShareUser_CreateInstance
 *     INamedPropertyStore_SetString
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int appended; // ebx
  unsigned __int16 *v5; // rcx
  void *v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+38h] [rbp-30h] BYREF

  appended = -2147024809;
  if ( *a2 )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)this + 6);
    v7 = 0LL;
    appended = CDiscretionaryShareUser_CreateInstance(v5, (__int64)a2, &v7);
    if ( appended >= 0 )
    {
      v8 = 0LL;
      appended = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, __int64 **))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v8);
      if ( appended >= 0 )
      {
        appended = INamedPropertyStore_SetString(v8, (__int64)L"s", (__int64)a2);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 11,
                       v7);
          if ( appended >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
          }
        }
        (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)appended;
}
