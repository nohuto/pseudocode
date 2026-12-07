/*
 * XREFs of ?_IsAutoPlayType@@YAJPEBG0PEAH@Z
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _IsAutoPlayType(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-28h] BYREF
  struct IShellFolder *v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = STORAGE_SHGetDesktopFolderWorker((__int64)&v11);
  *a3 = 0;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           0LL,
           a1,
           0LL,
           &v9,
           0LL);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, struct IShellFolder **))(*(_QWORD *)v11 + 40LL))(
             v11,
             v9,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v10);
      if ( v6 >= 0 )
      {
        pv = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))v10->lpVtbl->ParseDisplayName)(
               v10,
               0LL,
               0LL,
               a2,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)GetPerceivedType(v10, (const struct _ITEMID_CHILD *)pv) - 2 <= 2 )
          {
            *a3 = 1;
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v9);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return (unsigned int)v6;
}
