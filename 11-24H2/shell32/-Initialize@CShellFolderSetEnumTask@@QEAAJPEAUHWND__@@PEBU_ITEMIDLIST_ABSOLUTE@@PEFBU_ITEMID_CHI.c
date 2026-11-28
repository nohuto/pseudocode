/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800C2AC0
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800C28A8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1340 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800C2C80 (-CanUseViewItemStore@@YAHPEAUIUnknown@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042D08C (-CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 result; // rax
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  ppvOut = 0LL;
  if ( (unsigned int)CanUseViewItemStore(a9)
    && IUnknown_QueryService(a9, (const GUID *const)&SID_SNavBar, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_QueryObject(
      (struct IUnknown *)ppvOut,
      &IID_IItemStore,
      &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
      (void **)this + 15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v15 = 0LL;
  if ( a8
    && !*((_QWORD *)this + 15)
    && (unsigned int)CanUseViewItemCollection(a3)
    && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v15) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(
                v15,
                &OID_ItemCollection,
                &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                (void **)this + 16) >= 0 )
    {
      v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
      v16 = 0LL;
      if ( (**v12)(v12, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v16) >= 0 )
      {
        SafeRelease<IViewSettings>((__int64 *)this + 16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  }
  result = SHILClone((const ITEMIDLIST *)a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
  }
  return result;
}
