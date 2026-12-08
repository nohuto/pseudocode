/*
 * XREFs of ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTaskbandPin::_ProcessDestinationFolder(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        IUnknown **a5,
        unsigned __int16 **a6)
{
  int v8; // edi
  IUnknown *v9; // rcx
  int v10; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF

  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ppv = 0LL;
  v8 = SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    v8 = DetermineFolderDestinationParentAppID((__int64)a2, (__int64)ppv, (__int64)a5, (__int64)a6, 0LL);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToTaskbar) )
      {
        v9 = *a5;
        ppidl = 0LL;
        v8 = SHGetIDListFromObject(v9, &ppidl);
        if ( v8 < 0
          || (v10 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST))(*((_QWORD *)this + 2) + 72LL))(
                      (char *)this + 16,
                      ppidl),
              ILFree(ppidl),
              v10) )
        {
          if ( a5 )
          {
            SafeRelease<IViewSettings>((IUnknown *)a5);
          }
          if ( a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          v8 = -2147024891;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
