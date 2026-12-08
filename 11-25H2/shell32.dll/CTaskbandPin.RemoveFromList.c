/*
 * XREFs of ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTaskbandPin::RemoveFromList(CTaskbandPin *this, IUnknown *a2)
{
  int v4; // ebx
  CPinnedList *v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v10; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR dwItem1; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v13[264]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, a2, &pv) >= 0 )
    {
      dwItem1.Ptr = 0LL;
      if ( CoCreateInstance(
             &CLSID_DestinationListBoth,
             0LL,
             1u,
             &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
             (LPVOID *)&dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(ULONGLONG, LPVOID))(*(_QWORD *)dwItem1.Ptr + 80LL))(dwItem1.Ptr, pv);
      }
      v12.Ptr = 0LL;
      if ( CoCreateInstance(
             &CLSID_AutomaticDestinationListBoth,
             0LL,
             1u,
             &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
             (LPVOID *)&v12) >= 0
        && (*(int (__fastcall **)(ULONGLONG, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v12.Ptr + 24LL))(v12.Ptr, pv, 0LL, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v12.Ptr + 104LL))(v12.Ptr, 1LL);
      }
      CoTaskMemFree(pv);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v12);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&dwItem1);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  ppidl = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST, __int64))(*((_QWORD *)this - 9) + 24LL))(
           (char *)this - 72,
           ppidl,
           25LL);
    if ( v4 == -2147023728 )
    {
      v4 = 1;
    }
    ILFree(ppidl);
  }
  v10 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(v10, 0LL, (char *)v13, 0x104u) )
    {
      v4 = CPinnedList::s_RemoveDarwinShortcut(
             (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(((unsigned __int64)this - 80) & -(__int64)(this != (CTaskbandPin *)104)),
             v13,
             0x19u);
      if ( v4 == -2147023728 )
      {
        v4 = 1;
      }
    }
    ((void (__fastcall *)(struct IShellLinkW *))v10->lpVtbl->Release)(v10);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v5) >= 0 )
  {
    dwItem1.Ptr = 917514LL;
    dwItem1.Size = 0;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
