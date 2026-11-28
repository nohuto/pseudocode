/*
 * XREFs of ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803CBEB8
 * Callers:
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC1D8 (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1803CC2E0 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x1803CC528 (-_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::_GetAppPidl(
        CTasksFolder *this,
        const struct _GUID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v7[92]; // [rsp+44h] [rbp-74h] BYREF

  *a3 = 0LL;
  v6 = 3801146;
  result = SHStringFromGUIDW(a2, v7, 39LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
               *((_QWORD *)this + 12),
               0LL,
               0LL,
               &v6,
               0LL,
               a3,
               0LL);
    if ( (int)result < 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
               *((_QWORD *)this + 12),
               0LL,
               0LL,
               v7,
               0LL,
               a3,
               0LL);
  }
  return result;
}
